#include <cstdlib>
#include <iostream>

using namespace std;

class BankDataBase {
protected:
  string userName;
  string userPassword;
  float balance;

public:
  BankDataBase() : balance(0.0f) {}

  bool usernamepasswordcheck(string inputUserName, string inputUserPassword) {
    if (inputUserName == "user" && inputUserPassword == "1234") {
      cout << "Login successful!" << endl;
      system("cls");
      return true;
    } else {
      cout << "Login failed! Please check your username and password." << endl;
      return false;
    }
  }

  void deposit(float amount) {
    if (amount > 0) {
      balance += amount;
      cout << "Deposit successful! New balance: " << balance << endl;
    } else {
      cout << "Invalid deposit amount!" << endl;
    }
  }

  void withdraw(float amount) {
    if (amount > 0 && amount <= balance) {
      balance -= amount;
      cout << "Withdrawal successful! New balance: " << balance << endl;
    } else {
      cout << "Invalid or insufficient funds for withdrawal!" << endl;
    }
  }

  void showmyaccount() { cout << "Balance: " << balance << endl; }
};

int main() {
  BankDataBase bank;
  cout << "Welcome to the Bank Database System!" << endl;

  string userName, userPassword;
  cout << "Enter your username: ";
  cin >> userName;
  cout << "Enter your password: ";
  cin >> userPassword;

  if (!bank.usernamepasswordcheck(userName, userPassword)) {
    return 0;
  }

  int choice;
  do {
    cout << "\n1. Deposit Money\n2. Withdraw Money\n3. Show My Account\n4. "
            "Exit\nChoose an option: ";
    cin >> choice;

    system("cls");

    switch (choice) {
    case 1: {
      float amount;
      cout << "Enter amount to deposit: ";
      cin >> amount;
      bank.deposit(amount);
      break;
    }
    case 2: {
      float amount;
      cout << "Enter amount to withdraw: ";
      cin >> amount;
      bank.withdraw(amount);
      break;
    }
    case 3:
      bank.showmyaccount();
      break;
    case 4:
      cout << "Goodbye!" << endl;
      break;
    default:
      cout << "Invalid choice!" << endl;
    }
  } while (choice != 4);

  return 0;
}
