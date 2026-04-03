#include <iostream>
#include <ctime>
using namespace std;
// ================= STRUCT =================
struct Employee
{
    int id;
    string name;
    float basicSalary;
    int presentDays;
    int leaves;
    int shortLeaves;
    bool checkedIn;
    string checkInTime;
    string checkOutTime;
};
// ================= GLOBAL DATA =================
const int MAX = 50;
Employee emp[MAX];
int empCount = 0;
// ================= FUNCTION PROTOTYPES =================
void adminLogin();
bool isDuplicateID(int);
void addEmployee();
void checkIn();
void checkOut();
void markLeave();
void markShortLeave();
void displayEmployee();
string getCurrentTime();
float attendancePercent(Employee);
float calculateSalary(Employee);
// ================= MAIN =================
int main()
{
    adminLogin();
    int choice;
    do
    {
        cout << "\n============================================\n";
        cout << "   OFFICE MANAGEMENT & PAYROLL SYSTEM\n";
        cout << "============================================\n";
        cout << "1. Add Employee\n";
        cout << "2. Check In\n";
        cout << "3. Check Out\n";
        cout << "4. Mark Leave\n";
        cout << "5. Mark Short Leave\n";
        cout << "6. Display Employee Record\n";
        cout << "7. Exit\n";
        cout << "--------------------------------------------\n";
        cout << "Enter Choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1: addEmployee(); break;
        case 2: checkIn(); break;
        case 3: checkOut(); break;
        case 4: markLeave(); break;
        case 5: markShortLeave(); break;
        case 6: displayEmployee(); break;
        case 7: cout << "System Closed Successfully.\n"; break;
        default: cout << "Invalid Option!\n";
        }
    } while (choice != 7);
    return 0;
}
// ================= ADMIN LOGIN =================
void adminLogin()
{
    string user, pass;
    cout << "Admin Login\n";
    cout << "Username: ";
    cin >> user;
    cout << "Password: ";
    cin >> pass;

    if (user != "admin" || pass != "office123")
    {
        cout << "Access Denied!\n";
        exit(0);
    }
}
// ================= DUPLICATE ID CHECK =================
bool isDuplicateID(int id)
{
    for (int i = 0; i < empCount; i++)
    {
        if (emp[i].id == id)
            return true;
    }
    return false;
}
// ================= ADD EMPLOYEE =================
void addEmployee()
{
    if (empCount >= MAX)
    {
        cout << "Employee limit reached!\n";
        return;
    }
    int newID;
    cout << "Enter Employee ID: ";
    cin >> newID;
    if (isDuplicateID(newID))
    {
        cout << "Error: Employee with this ID already exists!\n";
        return;
    }
    Employee &e = emp[empCount];
    e.id = newID;
    cout << "Enter Name: ";
    cin >> e.name;
    cout << "Enter Basic Salary: ";
    cin >> e.basicSalary;
    e.presentDays = 0;
    e.leaves = 0;
    e.shortLeaves = 0;
    e.checkedIn = false;
    empCount++;
    cout << "Employee Added Successfully.\n";
}
// ================= CHECK IN =================
void checkIn()
{
    int id;
    cout << "Enter Employee ID: ";
    cin >> id;
    for (int i = 0; i < empCount; i++)
    {
        if (emp[i].id == id)
        {
            if (emp[i].checkedIn)
            {
                cout << "Employee already checked in.\n";
                return;
            }
            emp[i].checkInTime = getCurrentTime();
            emp[i].checkedIn = true;
            cout << "Checked In at: " << emp[i].checkInTime << endl;
            return;
        }
    }
    cout << "Employee not found!\n";
}
// ================= CHECK OUT =================
void checkOut()
{
    int id;
    cout << "Enter Employee ID: ";
    cin >> id;
    for (int i = 0; i < empCount; i++)
    {
        if (emp[i].id == id)
        {
            if (!emp[i].checkedIn)
            {
                cout << "Employee has not checked in yet.\n";
                return;
            }
            emp[i].checkOutTime = getCurrentTime();
            emp[i].checkedIn = false;
            emp[i].presentDays++;

            cout << "Checked Out at: " << emp[i].checkOutTime << endl;
            return;
        }
    }
    cout << "Employee not found!\n";
}

// ================= MARK LEAVE =================
void markLeave()
{
    int id;
    cout << "Enter Employee ID: ";
    cin >> id;

    for (int i = 0; i < empCount; i++)
    {
        if (emp[i].id == id)
        {
            emp[i].leaves++;
            cout << "Leave Recorded.\n";
            return;
        }
    }
    cout << "Employee not found!\n";
}

// ================= MARK SHORT LEAVE =================
void markShortLeave()
{
    int id;
    cout << "Enter Employee ID: ";
    cin >> id;

    for (int i = 0; i < empCount; i++)
    {
        if (emp[i].id == id)
        {
            emp[i].shortLeaves++;
            cout << "Short Leave Recorded.\n";
            return;
        }
    }
    cout << "Employee not found!\n";
}

// ================= DISPLAY EMPLOYEE =================
void displayEmployee()
{
    int id;
    cout << "Enter Employee ID: ";
    cin >> id;

    for (int i = 0; i < empCount; i++)
    {
        if (emp[i].id == id)
        {
            cout << "\n---------- EMPLOYEE DETAILS ----------\n";
            cout << "Name: " << emp[i].name << endl;
            cout << "Present Days: " << emp[i].presentDays << endl;
            cout << "Leaves: " << emp[i].leaves << endl;
            cout << "Short Leaves: " << emp[i].shortLeaves << endl;
            cout << "Attendance: " << attendancePercent(emp[i]) << "%\n";
            cout << "Final Salary: " << calculateSalary(emp[i]) << endl;
            cout << "--------------------------------------\n";
            return;
        }
    }
    cout << "Employee not found!\n";
}
// ================= ATTENDANCE % =================
float attendancePercent(Employee e)
{
    return (e.presentDays * 100.0) / 30;
}
// ================= SALARY CALCULATION =================
float calculateSalary(Employee e)
{
    float perDay = e.basicSalary / 30;
    float deduction = (e.leaves + (e.shortLeaves * 0.5)) * perDay;
    float finalSalary = e.basicSalary - deduction;

    if (finalSalary < 0)
        finalSalary = 0;

    return finalSalary;
}

// ================= SYSTEM TIME =================
string getCurrentTime()
{
    time_t now = time(0);
    tm *ltm = localtime(&now);

    char buffer[20];
    strftime(buffer, sizeof(buffer), "%H:%M:%S", ltm);
    return buffer;
}
