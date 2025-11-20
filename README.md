# Budget-Expense-Tracking
1. Abstract

This project implements a simple Budget and Expense Tracking System using the C programming language. The system allows users to input a monthly budget and record multiple expenses with categories and amounts. It provides key functionalities such as viewing all expenses, calculating total spending, and determining the remaining budget. The program stores expenses in structures and performs operations through loops and conditional logic. It aims to help users manage their finances effectively by providing real-time budget status and alerts when spending exceeds the predefined budget. The project demonstrates fundamental concepts of C programming including arrays, structures, user input handling, and procedural design.

⭐ 2. Features of the Expense Tracker
✅ Core Features

Add Expense

Users can enter an expense category and amount.

Store Multiple Expenses

Supports storing up to 100 expense records.

View All Expenses

Displays all recorded expenses with category and amount.

Calculate Total Spending

Automatically sums all expenses to show total money spent.

Show Remaining Budget

Compares the monthly budget with total expenses.

Budget Exceed Warning

Alerts users when their spending goes beyond the set budget.

✅ Input Handling

Safe reading of strings (categories)

Filters newline characters to avoid input issues

✅ User Interface

Simple text-based menu

Repeated execution inside a loop until user chooses to exit

⭐ 3. Technical Requirements
✔ Software Requirements

Operating System:

Windows / Linux / macOS (any OS that supports C compiler)

Compiler:

GCC (recommended)

Clang

MinGW

Turbo C (not recommended but possible)

Editor/IDE:

CodeBlocks

Dev-C++

Visual Studio Code

Any text editor with terminal support

✔ Hardware Requirements

Processor: Minimum 1 GHz

RAM: At least 2 GB

Storage: Less than 1 MB (program is very light)

Display: Standard console/terminal

✔ Programming Requirements

C Language Standard:

ANSI C / C99 compatible

Data Structures Used:

Structure (struct) for expense objects

Arrays for storing multiple expenses

Memory Handling:

Static allocation (no dynamic memory used)

Libraries Required:

<stdio.h> for input/output

<stdlib.h> for exit function

<string.h> for string manipulation

Control Structures:

while loop for continuous menu

switch-case or if-else for option handling

for loops for calculations

Limitations:

Maximum 100 expenses

No file storage (temporary storage only in runtime)

No editing or deleting individual expense entries

⭐ 4. Optional Enhancements (Future Scope)

These can be added to extend the program:

File handling (save/load expense data)

Editing and deleting expenses

Sorting expenses by amount or category

Category-wise spending analysis


Graphical Interface (GUI) version

Data persistence with databases
<img width="367" height="244" alt="Screenshot 2025-11-20 021748" src="https://github.com/user-attachments/assets/40856538-6149-4ff9-bd3a-26893d310ad4" />
<img width="232" height="55" alt="Screenshot 2025-11-20 021827" src="https://github.com/user-attachments/assets/e1693de2-c37b-4b5d-9a04-a6158c29ea58" />
<img width="215" height="41" alt="Screenshot 2025-11-20 021817" src="https://github.com/user-attachments/assets/b8b1ea9f-e3e9-4c81-a1b0-066551ad1b1d" />
<img width="247" height="43" alt="Screenshot 2025-11-20 021849" src="https://github.com/user-attachments/assets/fc8e1a61-0b35-427f-878c-48f90e3b0ff8" />
<img width="295" height="43" alt="Screenshot 2025-11-20 021904" src="https://github.com/user-attachments/assets/3f43945c-37f2-4f20-8b16-79791e949dac" />
<img width="186" height="40" alt="Screenshot 2025-11-20 021923" src="https://github.com/user-attachments/assets/3a9dd274-5241-434f-a48a-90fd783d8156" />
