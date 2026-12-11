/*
Lab: Lab02-T1
Name: Syed Zamen Abbas Kazmi
Roll no: 32
Date: 8-12-2026
Program: Student Record Card.
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
	string fullName, rollNo;
	int age;
	double cgpa;
	char section;
	
	cout << "Enter full name: ";
	getline(cin, fullName);
	
	cout << "Enter roll Number: ";
	cin >> rollNo;
	
	cout << "Enter age: ";
	cin >> age;
	
	cout << "Enter CGPA: ";
	cin >> cgpa;
	
	cout << "Enter section: ";
	cin >> section;
	
	cout << "\n";
	
	cout << "========== STUDENT PROFILE ==========\n";
	cout << "Name\t\t: " << fullName << endl;
	cout << "Roll No\t\t: " << rollNo << endl;
	cout << "Age\t\t: " << age << endl;
	cout << "CGPA\t\t: " << cgpa << endl;
	cout << "Section\t\t: " << section << endl;
	cout << "====================================\n";
	return 0;
}
