#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Car
{
	string model;
	int year;
	double price;
public:
	Car() {}
	Car(string mod, int y, double pr)
	{
		model = mod;
		year = y;
		price = pr;
	}
	void Print()
	{
		cout << "Model: " << model << "\tYear: " << year << "\tPrice: " << price << "$\n" << endl;
	}
	void SaveFile(string filename)
	{
		ofstream write;
		write.open(filename, ios::out);
		write << "Model: " << model << "\tYear: " << year << "\tPrice: " << price << "$\n";
		write.close();
	}
	void LoadFile()
	{
		ifstream file_read("Car.txt");
		while (!file_read.eof())
		{
			string temp;

			file_read >> temp;
			cout << temp << " ";
		}
		file_read.close();
	}
};


int main()
{
	Car obj1("Audi A5", 2023, 30000);
	obj1.Print();
	obj1.SaveFile("Car.txt");
}