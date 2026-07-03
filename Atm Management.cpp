#include <iostream>
using namespace std;

int main() {
	//we use string array to store user ids
string userID[6]={"ali123","zain456","imran789","usman012","fiaz112","\0"};
	//we use int type array to store pin of each user
	int pin[5] = { 1122,2233,4455,6677,8899};
	//here we use array to store balance of each user 
	double balance[5] = {50000,65000,70000,80000,90000};
	string userid;
	int code;
	cout << "Enter User Id = ";
	cin >>userid;
	cout << "Enter pin code = ";
	cin >> code;
	// bool is use check the user id and pin
	bool match = false;
	int userindex = -1;
	int pinindex = -1;
	//this loop is use to match user id 
		for (int i = 0; i < 10; i++) {
			if (userid == userID[i]) {
				match= true;
				userindex = i;
		}
	}
		//this loop is use to match the pin
		for (int k = 0; k < 10; k++) {
			if (code == pin[k]) {
				match = true;
				pinindex = k;
			}
		}
	// if else statements is use to check the user and its pin are match
		if (match && userindex == pinindex) {
	cout << "Login sucessful.Welcome " << userID[userindex] << endl;
		}
		else
		{
			cout << "Invalid userid or pin.Please try again" << endl;
		return 0;
		}
		int choice;
		cout << "  Welcome to ATM Transaction " << endl;
// do while loop is to ask the user select the given option untill the user exist 
		do {
			cout << "1.Check balance " << endl;
			cout << "2.Deposit Money " << endl;
			cout << "3.Withdraw Money " << endl;
			cout << "4.Exist " << endl;
			cout << "Select your choice = ";
			cin >> choice;
			// switch is use because there are many cases
			switch (choice) {
			case 1: {
{ cout << "Your current balance = Rs " << balance[userindex] << endl; }
				break;
			}
			case 2: {
				int deposit;
				cout << "Enter your amount to deposit = Rs ";
				cin >> deposit;
				if (deposit < 0) {
		cout << "Invalid amount.Please enter positive value " << endl;
				}
				else {
					balance[userindex] += deposit;
cout << "Your current balance is = Rs " << balance[userindex] << endl;
				}
				break;
			}
			case 3: {
				int withdraw;
				cout << "Enter your amount to withdraw = Rs ";
				cin >> withdraw;
				if (withdraw > balance[userindex]) {
	cout << "Insufficient balance.Please enter correct amount" << endl;
				}
				else
				{
					balance[userindex] -= withdraw;
					cout << "Withdraw sucessful." << endl;
cout << "Your current balance is = Rs " << balance[userindex] << endl;
				}
				break;
			}
			case 4: {
				cout << "Existing the Atm " << endl;
				cout << "Thank you for using the ATM " << endl;
				break;
			}
			default:
			{ cout << "invalid choice.please try again " << endl; }
			}


		} while (choice != 4);
	return 0;
    }