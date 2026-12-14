# 🎓 Smart Attendance & Performance Insight System

A C-based console application designed to manage student records, track attendance, evaluate academic performance, and identify students who may be academically at risk.

The system combines attendance monitoring with internal assessment marks to generate meaningful performance insights and help identify students who need academic attention.

## 📌 Overview

Managing student attendance and monitoring academic performance are important aspects of educational institutions.

The **Smart Attendance & Performance Insight System** provides a simple and structured solution for managing student information and evaluating academic progress through a menu-driven C application.

The project demonstrates the practical implementation of fundamental C programming concepts, including structures, arrays, functions, pointers, conditional statements, and binary file handling.

## ✨ Key Features

- **Student Management:** Add student records with roll number, name, department, and semester.
- **Attendance Tracking:** Record total classes conducted and classes attended.
- **Attendance Calculation:** Automatically calculate student attendance percentages.
- **Academic Evaluation:** Enter and evaluate internal assessment marks.
- **Student Reports:** Generate individual student performance reports.
- **Performance Classification:** Categorize students based on attendance and internal marks.
- **Class Analytics:** Calculate average attendance and internal marks.
- **Top Performers:** Identify the top three students based on internal assessment marks.
- **At-Risk Identification:** Identify students with critical academic performance.
- **Data Persistence:** Store and retrieve student records using binary file handling.

## 📸 Application Screenshots

### Main Menu
<img width="1171" height="553" alt="image" src="https://github.com/user-attachments/assets/16704457-da25-4835-95e9-7a60933096c2" />

### Student Report
<img width="662" height="415" alt="image" src="https://github.com/user-attachments/assets/a689a153-07c7-4da3-a55d-6c442398b514" />

### Performance Insights Dashboard
<img width="622" height="706" alt="image" src="https://github.com/user-attachments/assets/4811c94e-c9fe-46d6-aa13-a12a9d17c281" />

## ⚙️ How It Works

The application follows a simple workflow:

1. Add student information.
2. Record attendance details.
3. Calculate attendance percentages.
4. Enter internal assessment marks.
5. Evaluate academic performance.
6. Generate individual student reports.
7. Analyze overall class performance.
8. Save student records before exiting.

## 📊 Performance Evaluation Logic

The system evaluates students using two parameters:

- Attendance Percentage
- Internal Assessment Marks

Students are classified into three performance categories.

| Classification | Attendance | Internal Marks | Risk Level |
|---|---|---|---|
| SAFE | ≥ 75% | ≥ 40 | Low |
| WARNING | ≥ 60% | ≥ 30 | Moderate |
| CRITICAL | Below the above conditions | Below the above conditions | High |

**Note:** Performance classification is performed only after both attendance and internal marks have been entered.

### Attendance Calculation

Attendance percentage is calculated using:

```text
Attendance Percentage = (Classes Attended / Total Classes) × 100
```

### Performance Insights

The performance dashboard provides:

- Average class attendance.
- Average internal assessment marks.
- Top three performers.
- Students in the warning category.
- Students in the critical category.

## 🛠️ Tech Stack

| Technology | Usage |
|---|---|
| C Programming | Core application development |
| Structures | Managing student records |
| Arrays | Storing multiple student records |
| Functions | Modular program organization |
| Pointers | Passing and modifying data |
| Conditional Statements | Performance evaluation |
| File Handling | Persistent data storage |
| Binary Files | Storing and retrieving records |

## 📁 Project Structure

```text
Smart-Attendance-Performance-Insight-System-C-/
│
├── README.md
│
└── smart_attendence.c
```

**Generated at Runtime:**

```text
student_data.dat
```

This binary file stores student records and is created when the application saves data.

## 🚀 Getting Started

### Prerequisites

Before running the application, ensure that you have:

- A C compiler (GCC recommended).
- A terminal or command-line interface.
- Windows, Linux, or macOS.

### 1. Clone the Repository

```bash
git clone https://github.com/priyankasaini3927/Smart-Attendance-Performance-Insight-System-C-.git
```

### 2. Navigate to the Project Directory

```bash
cd Smart-Attendance-Performance-Insight-System-C-
```

### 3. Compile the Program

Using GCC:

```bash
gcc smart_attendence.c -o attendance
```

### 4. Run the Application

**Windows:**

```bash
attendance.exe
```

**Linux / macOS:**

```bash
./attendance
```

## 💻 Application Menu

The application provides an interactive, menu-driven interface.

| Option | Function |
|---|---|
| 1 | Add Student |
| 2 | Record Attendance |
| 3 | Enter Internal Marks |
| 4 | View Student Report |
| 5 | Performance Insights |
| 6 | Exit |

Select an option from the menu and follow the instructions displayed in the terminal.

## 💾 Data Persistence

The application uses C binary file handling to maintain student records between program executions.

The following standard library functions are used:

- `fopen()` – Opens the binary file.
- `fwrite()` – Writes student records into the file.
- `fread()` – Reads previously stored records.
- `fclose()` – Closes the file.

Student records are loaded when the application starts and saved when the user selects the Exit option.

**Data File:** `student_data.dat`

## 📚 C Programming Concepts Implemented

This project demonstrates practical implementation of:

- User-defined structures (`struct`).
- Arrays of structures.
- Functions and function declarations.
- Pointers and pass-by-reference.
- Loops and conditional statements.
- Switch-case statements.
- Searching through arrays.
- Basic performance evaluation logic.
- Binary file operations.
- Modular programming.

## 🔮 Future Improvements

Potential enhancements for future versions include:

- Input validation and improved error handling.
- Duplicate roll number detection.
- Support for student names containing spaces.
- Individual attendance and marks updating.
- Improved performance analytics.
- Subject-wise attendance and academic evaluation.
- Graphical user interface.
- Database integration for scalable record management.

## 🎯 Learning Outcomes

Developing this project provided practical experience in:

- Applying C programming concepts to a real-world problem.
- Designing menu-driven console applications.
- Managing structured student information.
- Implementing attendance and academic evaluation logic.
- Working with pointers and arrays of structures.
- Understanding binary file handling and data persistence.
- Organizing programs using modular functions.

## 👩‍💻 Author

**Priyanka Saini**

B.Tech – Artificial Intelligence & Data Science

GitHub: [@priyankasaini3927](https://github.com/priyankasaini3927)

---

⭐ If you find this project useful, consider giving the repository a star!
