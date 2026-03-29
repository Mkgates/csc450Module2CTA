//============================================================================
// Name        : csc450Module2CTA.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include <cstring>

using namespace std;

int main() {
	char str1[100];
	char str2[100];

	//Create 3 loops
	for (int i = 1; i <=3; i++) {
		cout << "Iteration " << i << endl;

		cout<< "Enter first string: ";
		cin.getline(str1, 100);

		cout<< "Enter second string: ";
		cin.getline(str2, 100);

		std::strcat(str1, str2);

		cout << "Concatenated string: " << str1 << endl << endl;
	}
		return 0;


}
