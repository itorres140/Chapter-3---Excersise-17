// Program File Name Chapter 2 Excercise 3 - Math Tutor.cpp : 
// Programmer: Isaac Torres
// Date: 9/28/2025
// Requirements: Display numbers back to the user and display back to the sum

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

	return 0;
}

