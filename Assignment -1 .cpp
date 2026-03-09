/*Create a class named 'Rectangle' with two data members- length and breadth and a function to calculate the area. The class has three constructors which are 
 1. having no parameter - values of both length and breadth are assigned zero.
 2. having two numbers as parameters - the two numbers are assigned as length and breadth respectively. 
3. having one number as parameter - both length and breadth are assigned that number.
  Now, create objects of the 'Rectangle' class having none, one and two parameters and print their areas.*/

#include <iostream>
using namespace std;

class Rectangle {
public:
    float length;
    float breadth;
    Rectangle() {
        length = 0;
        breadth = 0;
    }
    Rectangle(float l, float b){
            length = l;
            breadth = b;
     }
    Rectangle(float x){
            length = x;
            breadth = x;
     }
    float area() {
            return length * breadth;
     }
    };

    int main() {
        Rectangle r1;
        Rectangle r2(4.5, 6.0);
        Rectangle r3(5,5);
        cout << "Area of rectangle r1: " << r1.area() << endl;
        cout << "Area of rectangle r2: " << r2.area() << endl;
        cout << "Area of rectangle r3: " << r3.area() << endl;

        return 0;
    }

/*Question 2: Write a program by creating ‘Employee’ class having the following functions and print the final salary.
1. ‘getInfo()’ which takes salary, number of hours of work per day of employee as parameters.
2. ‘AddSal()’ which adds $10 to the salary of the employee if it is less than $500.
 3. ‘AddWork()’ which add $5 to the salary of the employee if the number of hours of work per day is more than 6 hours. */

#include <iostream>
using namespace std;

class Employee {
private:
    int salary;
    int hours;

public:
    // function to get salary and working hours
    void getInfo(int s, int h) {
        salary = s;
        hours = h;
    }

    // add $10 if salary < 500
    void AddSal() {
        if (salary < 500) {
            salary = salary + 10;
        }
    }

    // add $5 if working hours > 6
    void AddWork() {
        if (hours > 6) {
            salary = salary + 5;
        }
    }

    void display() {
        cout << "Final Salary: " << salary << endl;
    }
};

int main() {
    Employee e;

    int sal, hr;
    cout << "Enter salary: ";
    cin >> sal;

    cout << "Enter hours of work per day: ";
    cin >> hr;

    e.getInfo(sal, hr);
    e.AddSal();
    e.AddWork();
    e.display();

    return 0;
}




