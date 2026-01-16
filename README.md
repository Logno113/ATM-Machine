# 🏧 ATM Machine Simulator

A console-based ATM (Automated Teller Machine) simulator written in C that provides basic banking operations with PIN authentication and security features.

## 📋 Table of Contents

- [Overview](#overview)
- [Features](#features)
- [System Requirements](#system-requirements)
- [Installation](#installation)
- [Usage](#usage)
- [Program Flow](#program-flow)
- [Security Features](#security-features)
- [File Structure](#file-structure)
- [Future Enhancements](#future-enhancements)
- [Contributing](#contributing)
- [License](#license)

## 🎯 Overview

This ATM Machine Simulator is a command-line application that mimics the basic functionality of a real ATM. It allows users to perform essential banking operations such as checking balance, depositing money, and withdrawing cash after successful PIN authentication.

## ✨ Features

### Core Functionality
- **PIN Authentication**: Secure 4-digit PIN verification system
- **Balance Inquiry**: Check current account balance
- **Cash Deposit**: Add money to your account
- **Cash Withdrawal**: Withdraw money with balance validation
- **Menu-Driven Interface**: Easy-to-use console menu

### Security Features
- **3-Attempt Limit**: Account locks after 3 failed PIN attempts
- **Input Validation**: Prevents invalid transactions
- **Balance Protection**: Prevents overdrafts

## 💻 System Requirements

- **Compiler**: GCC (GNU Compiler Collection) or any C compiler
- **Operating System**: Windows, Linux, or macOS
- **Memory**: Minimal (< 1 MB)

## 🚀 Installation

### Method 1: Using GCC (Recommended)

```bash
# Clone the repository
git clone https://github.com/Logno113/ATM-Machine.git
cd ATM-Machine

# Compile the program
gcc main.c -o atm

# Run the program
./atm
```

### Method 2: Using Make (if available)

```bash
# Compile
make

# Run
./atm
```

### Windows Users

```cmd
# Compile
gcc main.c -o atm.exe

# Run
atm.exe
```

## 📖 Usage

### Default Credentials
- **PIN**: `1234`
- **Initial Balance**: `5000`

### Running the Program

1. Start the application
2. Enter the 4-digit PIN when prompted
3. Upon successful login, choose from the menu:
   - `1` - Check Balance
   - `2` - Deposit Money
   - `3` - Withdraw Money
   - `4` - Exit

### Example Session

```
  WELCOME TO ATM

Enter your 4-digit PIN: 1234

Login Successful! Welcome User.
 ATM MENU 
1. Check Balance
2. Deposit Money
3. Withdraw Money
4. Exit

Enter your choice: 1
Your current balance is: 5000

Enter your choice: 2
Enter amount to deposit: 1000
Deposit Successful!
Updated Balance: 6000

Enter your choice: 3
Enter amount to withdraw: 500
Please collect your cash.
Remaining Balance: 5500

Enter your choice: 4
Thank you for using ATM!
Final Balance: 5500
Have a great day!
```

## 🔄 Program Flow

```
┌─────────────────────┐
│   Welcome Screen    │
└──────────┬──────────┘
           │
           ▼
┌─────────────────────┐
│  PIN Authentication │◄─── Max 3 Attempts
└──────────┬──────────┘
           │
           ▼
    ┌──────────────┐
    │ Login Failed?│──Yes──► Account Locked
    └──────┬───────┘
           │ No
           ▼
    ┌──────────────┐
    │  Main Menu   │
    └──────┬───────┘
           │
    ┌──────┴───────┬──────────┬──────────┐
    ▼              ▼          ▼          ▼
┌────────┐  ┌──────────┐ ┌──────────┐ ┌──────┐
│Balance │  │ Deposit  │ │Withdraw  │ │ Exit │
└────────┘  └──────────┘ └──────────┘ └──────┘
```

## 🔒 Security Features

### PIN Protection
- 4-digit PIN verification required before access
- Maximum 3 login attempts
- Account automatically locks after failed attempts

### Transaction Validation
- **Deposit**: Only positive amounts accepted
- **Withdrawal**: 
  - Prevents overdrafts
  - Validates sufficient balance
  - Rejects negative or zero amounts

## 📁 File Structure

```
ATM-Machine/
│
├── main.c          # Main program file (cleaner version)
├── Atm.C           # Alternative implementation
├── main.exe        # Compiled executable (Windows)
├── Atm.exe         # Compiled executable (Windows)
├── main.o          # Object file
├── Atm.o           # Object file
└── README.md       # This file
```

## 🔮 Future Enhancements

Potential improvements for the project:

- [ ] **Multiple Accounts**: Support for multiple user accounts with unique PINs
- [ ] **Transaction History**: Log and display recent transactions
- [ ] **PIN Change**: Allow users to change their PIN
- [ ] **File Persistence**: Save account data to files
- [ ] **Enhanced Security**: Encrypt PIN and balance data
- [ ] **Transfer Money**: Add money transfer between accounts
- [ ] **Receipt Generation**: Print transaction receipts
- [ ] **GUI Version**: Develop a graphical user interface
- [ ] **Database Integration**: Store data in SQLite or MySQL
- [ ] **Multi-language Support**: Add language options

## 🤝 Contributing

Contributions are welcome! Here's how you can help:

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/AmazingFeature`)
3. Commit your changes (`git commit -m 'Add some AmazingFeature'`)
4. Push to the branch (`git push origin feature/AmazingFeature`)
5. Open a Pull Request

### Coding Standards
- Follow consistent indentation (4 spaces)
- Add comments for complex logic
- Test thoroughly before submitting

## 📝 License

This project is open source and available under the [MIT License](LICENSE).

## 👨‍💻 Author

**Logno113**
- GitHub: [@Logno113](https://github.com/Logno113)

## 🙏 Acknowledgments

- Thanks to all contributors who help improve this project
- Inspired by real-world ATM systems
- Built as a learning project for C programming

## 📞 Support

If you encounter any issues or have questions:
- Open an issue on GitHub
- Check existing issues for solutions
- Contact the maintainer

---

**⭐ If you find this project helpful, please consider giving it a star!**

*Last Updated: January 2026*
