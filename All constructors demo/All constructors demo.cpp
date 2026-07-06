#include <iostream>
#include <string>

using namespace std;

class Student
{
private:
    string name;
    int age;

public:
    // 1. Default constructor
    Student()
    {
        name = "Unknown";
        age = 0;

    }

    // 2. Parameterized constructor
    Student(string n, int a)
    {
        name = n;
        age = a;

    }

    // 3. Converting constructor 
    Student(string n)
    {
        name = n;
        age = 18;

    }

    // 4. Explicit constructor
    explicit Student(int a)
    {
        name = "NoName";
        age = a;

    }

    // 5. Copy constructor
    Student(const Student& other)
    {
        name = other.name;
        age = other.age;

    }

    // Display object information
    void print() const
    {
        cout << "Name: " << name
            << ", Age: " << age << endl;
    }
};


// 6. constexpr constructor example
class Point
{
public:
    int x;
    int y;

    constexpr Point(int xValue = 0, int yValue = 0)
        : x(xValue), y(yValue)
    {
    }
};


// 7. = default constructor
class Car
{
public:
    string model = "BMW";

    Car() = default;
};


int main()
{
    cout << " Default constructor:\n";
    Student s1;
    s1.print();

    cout << "\n Parameterized constructor: \n";
    Student s2("Alice", 20);
    s2.print();

    cout << "\n Converting constructor: \n";
    Student s3 ("Bob");     
    s3.print();

    cout << "\n Explicit constructor: \n";
    Student s4(25);         
    s4.print();

    cout << "\n Copy constructor: \n";
    Student s6 = s2;
    s6.print();

    cout << "\n constexpr constructor: \n";
    constexpr Point p(10, 20);
    cout << "Point: " << p.x << " And " << p.y << endl;

    cout << "\n default constructor: \n";
    Car car;
    cout << "Car model: " << car.model << endl;

    return 0;
}