// Lap 15.cpp : This file contains the 'main' function. Program execution begins and ends there.
// find maximum between two number using switch case

#include <iostream>
using namespace std;

int main()
{
	int num1, num2;
	cout << "Enter Two number,please";
	cin >> num1 >> num2;
	int choice;
	if (num1 > num2)
		choice = 1;

	else if (num2 > num1)
		choice = 2;
	
		switch (choice) {
		case 1:
			cout << "the number is maximum is " << num1;
			break;
		case 2:

			cout << "the number is maximum is " << num2;

		}
		
			
}


