#include <iostream>
#include <string>

class BankAccount {
  public :
    std::string name;
    int account_id;
    std::string account_type;
    double balance;

  double deposit(double amount) {
    balance += amount;
    return balance;
  }

  double withdraw(double amount) {
    balance -= amount;
    return balance;
  }

void display_balance() {
    std::cout << "Current Balance is : " << balance << '\n';
}
};

int main() {
    int unique_id; int acntype; double amount;

    std::cout << "Welcome to Codedex Bank Ltd.\n\n";
    std::cout << "Create your unique id.\n"
              << "Unique id must cotain numbers only : ";
    std::cin >> unique_id;  
    BankAccount account;
    account.balance = 0.0;
    std::cout << "Enter Your First Name : ";
    std::cin >> account.name;
    
    account.account_id = unique_id;
    std::cout << "Choose your Account type : \n"
              << "1. Saving\n"
              << "2. Salary\n"
              << "3. Current Account\n"
              << "4. Fixed Deposit Account \n"
              << "Enter the Number between 1- 4 : ";
    std::cin >> acntype;
    if (acntype < 0) {
        acntype = -acntype;
    }
    if (acntype > 4) {
        std::cout << "Enter the valid number between 1-4";
        std::cin >> acntype;
    }
    if (acntype == 1) {
        account.account_type = "Saving Account";
    } else if (acntype == 2) {
        account.account_type = "Salary Account";
    } else if (acntype == 3) {
        account.account_type = "Current Account";
    } else if (acntype == 4) {
        account.account_type = "Fixed Deposit Account";
    } else {
        std::cout << " ERROR ! Invalid Input detected.";
    }

    std::cout << "Your Account is Created Sucessfully !\n"
              << "Your Unique Account Number is  : " << account.account_id << "\n";

    std::cout << "Enter your first deposit : ";
    std::cin >>  amount;

    account.deposit(amount);
    std::cout << amount << " added on your account. \n Your Current Account Balance : ";
    account.display_balance();

    while (true) {
        int userInput;
        std::cout << "Choose Option to enjoy the banking facility. \n Enter 0 if you wanna logout.\n";
        std::cout << "1. Check Balance\n 2. Add Amount \n 3. withdraw Amount \n 4. Your Account Info \n 0 Exit ";
        std::cout << "Enter the Number : ";
        std::cin >> userInput;
        if (userInput < 0) {
            userInput = -userInput;
        }

        if (userInput > 4 ) {
            std::cout << "Enter the Valid Input (0-4) : ";
            std::cin >> userInput;
        }
        if (userInput == 1) {
            std::cout << "you have currently $";
            account.display_balance();
            std::cout << " in your account";
        } else if (userInput == 2) {
            std::cout << "Enter amount to deposit : ";
            std::cin >> amount;
            account.deposit(amount);
            std::cout << amount << " is added on your account.";
        } else if (userInput == 3) {
            std::cout << "Enter Amount to withdraw : ";
            std::cin >> amount;
            if (amount > account.balance) {
                std::cout << "You dont have enough amount to debit.\n\n";
            } else {
                account.withdraw(amount);
                std::cout << amount << "is deducted from your account\n Your current balance is : ";
                account.display_balance();
            }
        } else if (userInput == 4) {
            std::cout << "Account Holder name : " << account.name << "\n"
                      << "Unique Account Id: " << account.account_id << "\n"
                      << "Account Type : " << account.account_type << "\n"
                      << "Current Balance : ";
            account.display_balance();
            std::cout << "\n"; 
        } else if(userInput == 0) {
            break;
        }

    }
}
