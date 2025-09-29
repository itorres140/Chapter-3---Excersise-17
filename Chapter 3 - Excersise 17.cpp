// Chapter 3 - Excersise 17.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	// Declare variables
	float num1, num2, sum;
	// Ask for two numbers
	cout << "Enter the first number: " << endl;
	cin >> num1;
	cout << "Enter the second number: " << endl;
	cin >> num2;

	// Display it back to the user
	cout << "\n\n  " << num1 << endl;
	cout << "+" << endl;
	cout << "  " <<num2 << endl;
	cout << "______" << endl;

	// Pause until user presses a key
	cout << "Press enter to see the sum" << endl;
	cin.ignore();
	cin.get();

	// Calculate the sum and display it
	sum = num1 + num2;
	cout << sum << endl;
}

