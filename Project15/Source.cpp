#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Employee
{
protected:
	string name;
	int age;
	string jobTitle;
	double salary;

public:
	Employee() {};
	Employee(string n, int a, string j)
	{
		name = n;
		age = a;
		jobTitle = j;
	}
	virtual double getSalary()
	{
		return 0.0;
	};
	void Print()
	{
		cout << "Name: " << name << endl;
		cout << "Age: " << age << endl;
		cout << "JobTitle: " << jobTitle << endl;
		cout << "Salary: " << salary << endl;
	}
};


class Manager :public Employee
{
public:
	Manager() {};
	Manager(double s, string n, int a, string j) :Employee(n, a, j)
	{
		salary = s;
	}
	double getSalary()
	{
		return salary;
	}
};

class Delevoper :public Employee
{
public:
	Delevoper() {};
	Delevoper(double s, string n, int a, string j) :Employee(n, a, j)
	{
		salary = s;
	}
	double getSalary()
	{
		return salary;
	}
};

int main()
{
	vector<Employee*> arr;
	arr.push_back(new Manager(850.0, "Gleb", 16, "Manager"));
	arr.push_back(new Delevoper(1200.0, "Yura", 16, "C++ delevoper"));
	for (size_t i = 0; i < arr.size(); i++)
	{
		arr[i]->Print();
	}
}