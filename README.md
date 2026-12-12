Hospital Patient Priority Queue Management System

📌 Project Overview

The Hospital Patient Priority Queue Management System is a C++ application that manages patients based on their medical severity levels. It uses a Priority Queue implemented with a class template to ensure that patients with higher severity are treated first.

The system helps hospitals organize patient visits efficiently and prioritize emergency cases.

🎯 Features

- Patient Management: Stores patient ID, name, and severity.
- Priority Queue: Patients with higher severity are given higher priority.
- Template Class: Uses C++ templates for generic queue implementation.
- Dynamic Memory Allocation: Automatically increases queue capacity when needed.
- Input Validation: Checks that severity is between 1 and 10.
- Exception Handling: Handles invalid severity, invalid capacity, and empty queue errors.
- Ward Round: Visits patients according to their priority.

🛠️ Technologies Used

- Programming Language: C++
- Concepts Used:
  - Object-Oriented Programming (OOP)
  - Classes and Objects
  - Constructors
  - Templates
  - Priority Queue
  - Dynamic Memory Allocation
  - Exception Handling

⚙️ How It Works

1. Create patient records with ID, name, and severity.
2. Insert patients into the priority queue.
3. Arrange patients in descending order of severity.
4. Display the priority queue.
5. Start the ward round.
6. Visit patients according to their severity priority.

Priority Rule: Higher severity means higher treatment priority.

💻 Sample Input

q.insert(Patient(101, "Rahul", 5));
q.insert(Patient(102, "Priya", 9));
q.insert(Patient(103, "Amit", 3));
q.insert(Patient(104, "Neha", 8));
q.insert(Patient(105, "Karan", 6));
q.insert(Patient(106, "Sneha", 10));
q.insert(Patient(107, "Rohit", 4));
q.insert(Patient(108, "Anjali", 7));

📤 Sample Output

Priority Queue:
106 Sneha Severity: 10
102 Priya Severity: 9
104 Neha Severity: 8
108 Anjali Severity: 7
105 Karan Severity: 6
101 Rahul Severity: 5
107 Rohit Severity: 4
103 Amit Severity: 3

Ward Round:
106 Sneha Severity: 10
102 Priya Severity: 9
104 Neha Severity: 8
108 Anjali Severity: 7
105 Karan Severity: 6
101 Rahul Severity: 5
107 Rohit Severity: 4
103 Amit Severity: 3

▶️ How to Run the Project

Step 1: Save the source code in a file named "main.cpp".

Step 2: Compile the program using GCC:

g++ main.cpp -o hospital

Step 3: Run the program:

./hospital

For Windows:

hospital.exe

📂 Project Structure

Hospital-Patient-Priority-Queue/
│
├── main.cpp
└── README.md

🚀 Future Improvements

- Add patient registration and deletion.
- Store patient records in files.
- Add a graphical user interface.
- Include date and time of patient visits.
- Add a search facility for patient records.

👨‍💻 Author

Neelesh Sharma

📄 License

This project is created for educational purposes.
