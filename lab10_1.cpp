#include <iostream>
#include <iomanip>
using namespace std;

int main() {
double initialLoan, interestRate, paymentAmount;

cout << "Enter initial loan: ";
cin >> initialLoan;

cout << "Enter interest rate per year (%): ";
cin >> interestRate;

cout << "Enter amount you can pay per year: ";
cin >> paymentAmount;

cout << fixed << setprecision(2);

cout << left;
cout << setw(13) << "EndOfYear#";
cout << setw(13) << "PrevBalance";
cout << setw(13) << "Interest";
cout << setw(13) << "Total";
cout << setw(13) << "Payment";
cout << setw(13) << "NewBalance" << endl;

double prevBalance = initialLoan;
int year = 1;

while (prevBalance > 0) {

double interest = prevBalance * interestRate / 100;
double total = prevBalance + interest;

double payment = paymentAmount;

if (payment > total) {
payment = total;
}

double newBalance = total - payment;

cout << setw(13) << year;
cout << setw(13) << prevBalance;
cout << setw(13) << interest;
cout << setw(13) << total;
cout << setw(13) << payment;
cout << setw(13) << newBalance << endl;

prevBalance = newBalance;
year++;
}

return 0;
}