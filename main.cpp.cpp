#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

class Account {
public:
    int accountNumber;
    string name;
    double balance;

    Account(int accNo, string accName, double bal) {
        accountNumber = accNo;
        name = accName;
        balance = bal;
    }
};

int main() {
    vector<Account> accounts;
    int choice;

    do {
        cout << "\n===== BANK MANAGEMENT SYSTEM =====\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Display Accounts\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        if(choice == 1) {
            int accNo;
            string name;
            double balance;

            cout << "Enter Account Number: ";
            cin >> accNo;

            cin.ignore();
            cout << "Enter Account Holder Name: ";
            getline(cin, name);

            cout << "Enter Initial Balance: ";
            cin >> balance;

            accounts.push_back(Account(accNo, name, balance));
            cout << "Account Created Successfully!\n";
        }

        else if(choice == 2) {
            int accNo;
            double amount;

            cout << "Enter Account Number: ";
            cin >> accNo;

            cout << "Enter Deposit Amount: ";
            cin >> amount;

            bool found = false;

            for(auto &acc : accounts) {
                if(acc.accountNumber == accNo) {
                    acc.balance += amount;
                    cout << "Deposit Successful!\n";
                    found = true;
                    break;
                }
            }

            if(!found)
                cout << "Account Not Found!\n";
        }

        else if(choice == 3) {
            int accNo;
            double amount;

            cout << "Enter Account Number: ";
            cin >> accNo;

            cout << "Enter Withdrawal Amount: ";
            cin >> amount;

            bool found = false;

            for(auto &acc : accounts) {
                if(acc.accountNumber == accNo) {
                    if(amount <= acc.balance) {
                        acc.balance -= amount;
                        cout << "Withdrawal Successful!\n";
                    } else {
                        cout << "Insufficient Balance!\n";
                    }
                    found = true;
                    break;
                }
            }

            if(!found)
                cout << "Account Not Found!\n";
        }

        else if(choice == 4) {
            if(accounts.empty()) {
                cout << "No Accounts Available.\n";
            }
            else {
                cout << left << setw(15) << "Acc No"
                     << setw(25) << "Name"
                     << setw(15) << "Balance" << endl;

                for(auto acc : accounts) {
                    cout << left << setw(15) << acc.accountNumber
                         << setw(25) << acc.name
                         << setw(15) << acc.balance << endl;
                }
            }
        }

        else if(choice == 5) {
            cout << "Thank You!\n";
        }

        else {
            cout << "Invalid Choice!\n";
        }

    } while(choice != 5);

    return 0;
}