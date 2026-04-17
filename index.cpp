#include<iostream>
#include<vector>
using namespace std;

//creating class
class BankAccount{
    private:
    int accNumber;
    string name;
    double balance;

    public:
    BankAccount(int accNo,string accName,double accBal){
        accNumber = accNo;
        name= accName;
        balance =accBal;
        
    }

    int getAccNumber(){
        return accNumber;
    }

    void display(){
        cout<<"\nAccount Number: "<<accNumber;
        cout<<"\nName: "<<name;
        cout<<"\nBalance: "<<balance<<endl;

    }

    //deposite money

    void deposite(double amount)
    {
        balance+=amount;
        cout<<"Amount Deposited Successfully"<<endl;
    }

    void withdraw(double amount)
    {
        if(balance<amount)
        {
            cout<<"Insufficient Balance!\n";
        }
        else 
        {
            balance-=amount;
            cout<<"Amount withdrawn!\n";

        }
    }
};

class Bank{
    private:
    vector<BankAccount> accounts;

    public:
    //create account
    void createAccount(){
        int accNo;
        string name;

        double balance;

        cout << "Enter Account Number: ";
        cin >> accNo;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Initial Balance: ";
        cin >> balance;

        BankAccount newAccount(accNo,name,balance);
        accounts.push_back(newAccount);

        cout << "Account Created Successfully!\n";

    }

    BankAccount* findAccount(int accNo)
    {
        for(auto&acc: accounts){
            if(acc.getAccNumber()==accNo)
            {
                return & acc;
            }
        }
        return nullptr;
    }

    void depositeMoney(){
        int accNo;
        double amount;

        cout<<"Enter the Account Number: ";
        cin>>accNo;


        BankAccount* acc=findAccount(accNo);
        if(acc!=nullptr)
        {
            cout<<"Enter Amount to Deposite: ";
            cin>>amount;

            acc->deposite(amount);
        }
        else {
            cout<<"Account does not exist";
        }
    }
    void withdrawMoney() {
        int accNo;
        double amount;

        cout << "Enter Account Number: ";
        cin >> accNo;

        BankAccount* acc = findAccount(accNo);
        if (acc != nullptr) {
            cout << "Enter Amount: ";
            cin >> amount;
            acc->withdraw(amount);
        } else {
            cout << "Account Not Found!\n";
        }
    }

    void displayAccount(){
        int accNo;
        cout << "Enter Account Number: ";
        cin >> accNo;

        BankAccount* acc = findAccount(accNo);
        if (acc != nullptr) {
            acc->display();
        } else {
            cout << "Account Not Found!\n";
        }
    }
};
int main(){
    Bank bank;
    int choice;

     do {
        cout << "\n--- Banking Management System ---\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Display Account\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                bank.createAccount();
                break;
            case 2:
                bank.depositeMoney();
                 break;
            case 3:
                bank.withdrawMoney();
                break;
            case 4:
                bank.displayAccount();
                break;
            case 5:
                cout << "Thank you!\n";
                break;
            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}