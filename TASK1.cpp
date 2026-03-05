#include<iostream>
#include<fstream>
#include<string>

using namespace std;
int main() {
	string input;
	string regno;
	string name;
	string dept;
	float cgpa;
	char comma;
	string contact;
	bool found = false;
	cout << "Enter thge registration number: ";
	cin >> input;
	ifstream file("Data.txt");
	if (!file) {
		cout << "Error opening file!" << endl;
		return 1;
	}
	else {
		while (getline(file, regno, ',')) {
			getline(file, name, ',');
			getline(file, dept, ',');
			file >> cgpa;
			file >> comma;
			getline(file, contact);
			if (input==regno){
				cout << regno << " " << name << " " << dept << " " << cgpa << " " << contact << endl;
				found = true;
				break;
			}
		}

	}
	if (found == false) {
		cout << "Student not found" << endl;
	}
	file.close();
}
