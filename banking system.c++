#include <iostream>
#include <vector>
using namespace std;

class Transaction {
public:
    string type;
    double amount;

    Transaction(string t, double a) {
        type = t;
        amount = a;
    }
};

class Account {
private:
    double balance;
    vector<Transaction> history;

public:
    Account() {
        balance = 0;
    }

    void deposit(double amount) {
        balance += amount;
        history.push_back(Transaction("Deposit", amount));
        cout << "Deposited: " << amount << endl;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient balance!\n";
            return;
        }
        balance -= amount;
        history.push_back(Transaction("Withdrawal", amount));
        cout << "Withdrawn: " << amount << endl;
    }

    void showBalance() {
        cout << "Current Balance: " << balance << endl;
    }

    void showTransactions() {
        cout << "\n--- Transaction History ---\n";
        for (auto &t : history) {
            cout << t.type << " : " << t.amount << endl;
        }
    }

    double getBalance() {
        return balance;
    }
};

class Customer {
public:
    string name;
    int id;
    Account account;

    Customer(string n, int i) {
        name = n;
        id = i;
    }
};

int main() {
    vector<Customer> customers;
    int choice;

    while (true) {
        cout << "\n===== BANKING SYSTEM =====\n";
        cout << "1. Create Customer\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Show Balance\n";
        cout << "5. Show Transactions\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string name;
            int id;
            cout << "Enter customer name: ";
            cin >> name;
            cout << "Enter customer ID: ";
            cin >> id;
            customers.push_back(Customer(name, id));
            cout << "Customer created successfully!\n";
        }

        else if (choice >= 2 && choice <= 5) {
            int id;
            cout << "Enter customer ID: ";
            cin >> id;

            bool found = false;
            for (auto &c : customers) {
                if (c.id == id) {
                    found = true;

                    if (choice == 2) {
                        double amt;
                        cout << "Enter amount to deposit: ";
                        cin >> amt;
                        c.account.deposit(amt);
                    }
                    else if (choice == 3) {
                        double amt;
                        cout << "Enter amount to withdraw: ";
                        cin >> amt;
                        c.account.withdraw(amt);
                    }
                    else if (choice == 4) {
                        c.account.showBalance();
                    }
                    else if (choice == 5) {
                        c.account.showTransactions();
                    }
                }
            }

            if (!found)
                cout << "Customer not found!\n";
        }

        else if (choice == 6) {
            cout << "Exiting system...\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}