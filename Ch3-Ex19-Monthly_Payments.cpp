/*File Name: Ch3-Ex19-Monthly_Payments.cpp
Programmer: Sean G
Requirements: 
The monthly payment on a loan may be calculated by the following formula:


Payment = Rate * (1+ Rate)N / ((1+Rate)N-1) * L

Rate is the monthly interest rate, which is the annual interest rate divided by 12. (12 percent annual
interest would be 1 percent monthly interest.) N is the number of payments, and L is the amount of
the loan. Write a program that asks for these values then displays a report similar to:

Loan Amount: $ 10000.00

Monthly Interest Rate: 1%

Number of Payments: 36
Monthly Payment: $ 332.14
Amount Paid Back: $ 11957.15

Interest Paid: $ 1957.15
*/

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double loanamount, annualinterestRate, monthlyinterestRate;
    int numberofPayments;

    
    cout << "Enter the loan amount: ";
    cin >> loanamount;

    cout << "Enter the annual interest rate (in %): ";
    cin >> annualinterestRate;

    cout << "Enter the number of payments: ";
    cin >> numberofPayments;


    monthlyinterestRate = (annualinterestRate / 100.0) / 12.0;

    
    double monthlyPayment = (monthlyinterestRate * pow(1 + monthlyinterestRate, numberofPayments)) /
        (pow(1 + monthlyinterestRate, numberofPayments) - 1) * loanamount;

    
    double amountPaidBack = monthlyPayment * numberofPayments;

    
    double interestPaid = amountPaidBack - loanamount;

    cout << fixed << setprecision(2);
    cout << "Loan Amount: $" << loanamount << endl;
    cout << "Monthly Interest: " << monthlyinterestRate * 100 << "%" << endl;
    cout << "Number of Payments: " << numberofPayments << endl;
    cout << "Monthly Payment: $" << monthlyPayment << endl;
    cout << "Amount Paid Back: $" << amountPaidBack << endl;
    cout << "Interest Paid: $" << interestPaid << endl;
}


