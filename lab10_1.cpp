#include<iostream>
#include<iomanip> 
using namespace std;

int main(){
	double balance, rate, pay;

	cout << "Enter initial loan: ";
	cin >> balance;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

	cout << setw(13) << left << "EndOfYear#";
	cout << setw(13) << left << "PrevBalance";
	cout << setw(13) << left << "Interest";
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";

	cout << fixed << setprecision(2);

	for(int year = 1; balance > 0; year++){
		double interest = balance * rate / 100;
		double total = balance + interest;
		double payment = pay;
		if(total < payment) payment = total; 
		double newbalance = total - payment;

		cout << setw(13) << left << year;
		cout << setw(13) << left << balance;
		cout << setw(13) << left << interest;
		cout << setw(13) << left << total;
		cout << setw(13) << left << payment;
		cout << setw(13) << left << newbalance;
		cout << "\n";

		balance = newbalance; 
	}

	return 0;
}