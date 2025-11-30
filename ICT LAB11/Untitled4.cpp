#include <iostream>
using namespace std;

class BankAccount {
public:
    double balance = 0;

    void deposit(double amount) {
        balance += amount;
    }
};

class SavingsAccount : public BankAccount {
public:
    double interest() {
        return balance * 0.05;  
    }
};

int main() {
    SavingsAccount acc;

    acc.deposit(1000);   
    cout << "Balance: " << acc.balance << endl;
    cout << "Interest (5%): " << acc.interest() << endl;

    return 0;
}

