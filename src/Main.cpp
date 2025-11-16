/*
 * Main.cpp
 *
 *  Created on: Nov 16, 2025
 *      Author: gryph
 */

#include "Main.h"
#include <iostream>
#include <string>
#include <limits>

using namespace std;

int main(){
	string firstName;
	string lastName;
	string address;
	string city;
	string zipCode;

	cout << "Create A Fictional Person!" << endl;
	cout << "Enter A First Name: ";
	cin >> firstName;
	cout << "Enter A Last Name: ";
	cin >> lastName;
	cout << "Enter An Address: ";
	 cin.ignore(numeric_limits<streamsize>::max(), '\n');
	getline(cin, address);
	cout << "Enter A City: ";
	cin >> city;
	cout << "Enter A Zip Code: ";
	cin >> zipCode;
	cout << "First Name: " << firstName << "\n"
		 << "Last Name: " << lastName << "\n"
		 << "Address: " << address << "\n"
		 << "City: " << city << "\n"
		 << "Zip Code: " << zipCode << "\n" << endl;
}
