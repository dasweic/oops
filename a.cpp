#include <iostream>
using namespace std;

class BankAccount {
private:
    int balance;          // bahar se access nahi hoga

public:
    void setBalance(int b) {
        if (b >= 0)
            balance = b;
        else
            cout << "Invalid amount!" << endl;
    }

    int getBalance() {
        return balance;
    }
};

int main() {
    BankAccount acc;

    // acc.balance = 5000;   // ERROR: 'balance' is private

    acc.setBalance(5000);    // public function ke through
    acc.setBalance(-100);    // Invalid amount!

    cout << acc.getBalance() << endl;   // 5000
    return 0;
}