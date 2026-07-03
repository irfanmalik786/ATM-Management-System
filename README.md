<h1 align="center">🏧 ATM Management System</h1>

<p align="center">
  <img src="https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white"/>
  <img src="https://img.shields.io/badge/Status-Completed-success?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Course-Introduction%20to%20Computing-blue?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/UCP-Fall%202024-red?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/IDE-Visual%20Studio-5C2D91?style=for-the-badge&logo=visualstudio&logoColor=white"/>
</p>

<p align="center">
A <b>C++ console-based ATM Management System</b> that simulates basic ATM operations including user authentication, balance inquiry, cash deposit, and cash withdrawal.
</p>

---

# 📌 Overview

The **ATM Management System** is a menu-driven C++ console application developed as a semester project for the **Introduction to Computing** course.

The application allows users to log in using a valid **User ID** and **PIN**, check their account balance, deposit money, withdraw money, and securely exit the system.

---

# ✨ Features

| Feature | Description |
|---------|-------------|
| 🔐 User Authentication | Login using User ID and PIN |
| 💰 Balance Inquiry | Display current account balance |
| 💵 Deposit Money | Deposit money into the account |
| 💸 Withdraw Money | Withdraw money with balance validation |
| ✅ Input Validation | Prevent invalid deposits and excessive withdrawals |
| 📋 Menu-Driven Interface | Simple console-based menu system |
| 🚪 Exit Option | Safely exit the ATM system |

---

# 🧠 Concepts Used

<p>

<img src="https://img.shields.io/badge/Arrays-blueviolet?style=for-the-badge"/>
<img src="https://img.shields.io/badge/Loops-blue?style=for-the-badge"/>
<img src="https://img.shields.io/badge/Conditional%20Statements-success?style=for-the-badge"/>
<img src="https://img.shields.io/badge/Switch%20Statement-orange?style=for-the-badge"/>
<img src="https://img.shields.io/badge/Menu%20Driven-red?style=for-the-badge"/>
<img src="https://img.shields.io/badge/Console%20Application-lightgrey?style=for-the-badge"/>

</p>

---

# ⚙️ Features Implemented

| Functionality | Description |
|--------------|-------------|
| 👤 Login | Validates User ID and PIN |
| 💰 Check Balance | Shows the current account balance |
| 💵 Deposit | Adds money to the account |
| 💸 Withdraw | Withdraws money after balance verification |
| 📋 ATM Menu | Repeats until the user exits |
| 🚪 Exit | Ends the program safely |

---

# 📋 Main Menu

```text
Welcome to ATM Transaction

1. Check Balance
2. Deposit Money
3. Withdraw Money
4. Exit
```

---

# 🔧 Variables Used

| Variable | Purpose |
|----------|---------|
| `userID[]` | Stores user IDs |
| `pin[]` | Stores PIN codes |
| `balance[]` | Stores account balances |
| `userid` | User-entered ID |
| `code` | User-entered PIN |
| `choice` | Stores selected menu option |
| `match` | Indicates successful authentication |
| `userindex` | Stores matched user index |
| `pinindex` | Stores matched PIN index |

---

# 📁 Project Structure

```text
ATM-Management-System/
│
├── Atm Management.cpp
├── README.md
├── LICENSE
├── .gitignore
├── ITC ATM Project - Document Report.docx
└── screenshots/
```

---

# ▶️ How to Run

## 🖥️ Visual Studio

1. Open **Visual Studio**
2. Create a new **Empty C++ Project**
3. Add `Atm Management.cpp`
4. Build the project
5. Press **Ctrl + F5** to run

---

## 💻 VS Code

```bash
g++ "Atm Management.cpp" -o ATM
./ATM
```

---

## 🖱️ Dev C++

1. Open `Atm Management.cpp`
2. Compile the project
3. Run the application

---

# 📸 Sample Output

```text
Enter User Id =
Enter Pin Code =

Login Successful

1. Check Balance
2. Deposit Money
3. Withdraw Money
4. Exit
```

---

# 📊 Program Workflow

```text
Start
   │
   ▼
Enter User ID & PIN
   │
   ▼
Validate Credentials
   │
   ├── Invalid → Exit
   │
   └── Valid
        │
        ▼
Display ATM Menu
        │
        ├── Check Balance
        ├── Deposit Money
        ├── Withdraw Money
        └── Exit
```

---

# ⚠️ Limitations

- Console-based application
- Fixed number of user accounts
- Data is stored only in arrays
- No file handling
- No database integration
- No transaction history
- Single-user session

---

# 🚀 Future Improvements

- 💾 File Handling
- 🗄️ Database Integration
- 🔒 PIN Change Feature
- 📄 Transaction History
- 📱 GUI Application
- 🌐 Online Banking Support
- 📧 SMS/Email Notifications
- 💳 Multiple Account Types

---

# 📚 Learning Outcomes

This project helped me understand:

- Arrays
- Loops
- Conditional Statements
- Switch Statement
- Menu-Driven Programming
- User Authentication
- Balance Management
- Problem Solving in C++

---

# 🛠️ Technologies Used

| Technology | Purpose |
|------------|---------|
| C++ | Programming Language |
| Visual Studio | IDE |
| Console | User Interface |

---

# 🎓 Academic Information

| Field | Details |
|-------|---------|
| **University** | University of Central Punjab (UCP) |
| **Course** | Introduction to Computing |
| **Project Type** | Semester Project |

---

# 👨‍💻 Developer

**Irfan**  
**L1F24BSCS0580**

---

# 📄 License

This project is licensed under the **MIT License**.

See the **LICENSE** file for more information.

---

<h3 align="center">⭐ If you found this project helpful, don't forget to star the repository! ⭐</h3>

---

<h2 align="center">👨‍💻 Author</h2>

<p align="center">
<b>Irfan</b><br>
BS Computer Science Student<br>
University of Central Punjab (UCP)<br>
L1F24BSCS0580
</p>
