# Office-Management-System-C++
The project includes modules for admin authentication, employee record management, attendance tracking (check-in/check-out), leave management, and payroll calculation, with methods for duplicate ID validation, attendance percentage calculation, and salary deduction based on leaves and short leaves.
Office Management System (C++)

## Basic Introduction

Office Management System is a console-based C++ project developed to manage employee attendance, leave records, short leaves, and payroll calculation in a simple office environment. The system allows an administrator to manage employee records through a menu-driven interface and automatically calculates attendance percentage and final salary based on employee activity.

This project demonstrates the practical use of structures, arrays, functions, loops, conditional statements, and time handling in C++.

--------------------------------------------------
## Features Overview

* Admin login system for secure access
* Add new employee records
* Duplicate employee ID detection
* Employee check-in with current system time
* Employee check-out with current system time
* Leave management
* Short leave tracking
* Attendance percentage calculation
* Salary deduction based on leaves
* Employee record display

--------------------------------------------------
## User Roles and Permissions

### Admin

The system currently supports one administrator role.

Admin can:

* Login using system credentials
* Add employees
* Record employee attendance
* Mark leaves and short leaves
* View employee salary and attendance details

There is no separate employee login in the current version.

--------------------------------------------------
## Modules Explained

### 1. Admin Login Module

This module verifies username and password before allowing access to the system.

--------------------------------------------------
### 2. Employee Management Module

Stores employee data including:

* Employee ID
* Name
* Basic salary
* Present days
* Leaves
* Short leaves

--------------------------------------------------
### 3. Attendance Module

Handles:

* Check-in time
* Check-out time
* Daily attendance recording

--------------------------------------------------
### 4. Leave Management Module

Tracks:

* Full leaves
* Short leaves

--------------------------------------------------
### 5. Payroll Module

Calculates:

* Attendance percentage
* Salary deductions
* Final salary

--------------------------------------------------
## Data Persistence

Currently, this project does **not use file handling**.

All employee data is stored temporarily in memory using an array of structures, which means data is lost when the program closes.

Future improvement:

* File handling can be added to save employee records permanently.

--------------------------------------------------
## Logging System

A separate logging system is not implemented.

However, attendance activity is partially recorded through:

* Check-in time
* Check-out time

These values are shown during employee record display.

--------------------------------------------------
## Authentication System

Authentication is implemented using fixed admin credentials.

--------------------------------------------------
### Default Credentials

* Username: admin
* Password: office123

Only authenticated users can access the system menu.

--------------------------------------------------
## Technologies Used

* C++
* Standard Input / Output Library
* Time Library (`ctime`)

--------------------------------------------------
## Important Project Aspects

* Structure-based employee record management
* Array-based data storage
* Function modularization
* Duplicate ID validation
* Time-based attendance recording
* Salary deduction logic
* Menu-driven console interface
* Real-world office workflow simulation

--------------------------------------------------
## Salary Calculation Logic

Salary is calculated using:

* Full leave = 1 day deduction
* Short leave = 0.5 day deduction

Formula:
Final Salary = Basic Salary - ((Leaves + 0.5 × Short Leaves) × Per Day Salary)

--------------------------------------------------
## Attendance Calculation

Attendance percentage is calculated on a 30-day monthly basis.

Formula:
Attendance % = (Present Days × 100) / 30

--------------------------------------------------
## How to Run

1. Open the project in any C++ compiler
2. Compile the source file
3. Run the program
4. Login using admin credentials
5. Use menu options to manage employees

--------------------------------------------------
Example compilers:

* CodeBlocks
* Dev-C++
* Visual Studio
* g++ compiler

--------------------------------------------------
## Learning Outcome

This project helped in understanding:

* Structures in C++
* Arrays of structures
* Function design
* Input validation
* Basic authentication
* Time handling
* Payroll logic implementation
* Attendance management logic
* Console-based project design

--------------------------------------------------
## Future Improvements

* File handling for permanent data storage
* Multiple admin accounts
* Employee login system
* Monthly report generation
* Database integration
* GUI version
--------------------------------------------------
Author

Abdul Mateen

University Project C++ Programming

--------------------------------------------------
