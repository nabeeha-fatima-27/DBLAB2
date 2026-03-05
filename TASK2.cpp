#include<iostream>
#include<fstream>
#include<string>

using namespace std;
int main() {
	string nreg;
	string nname;
	string ndept;
	float ncgpa;
	string ncontact;
	cout << "Enter Details: " << endl;
	cout << "Enter regno: ";
	cin >> nreg;
	cout << "Enter name: ";
	cin >> nname;
	cout << "Enter department: ";
	cin >> ndept;
	cout << "Enter CGPA: ";
	cin >> ncgpa;
	cout << "Enter Contact Number: ";
	cin >> ncontact;
	ofstream file("Data.txt", ios::app);
	if (!file) {
		cout << "Error opening file!" << endl;
		return 1;
	}
	else {
		file <<"\n"<< nreg << "," << nname << "," << ndept << "," << ncgpa << "," << ncontact
			;
	}
	file.close();

}