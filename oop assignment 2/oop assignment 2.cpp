#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int empID;
    float salary;
    static int employeeCount;
    static const string companyName;

public:
    // Constructor with initializer list
    Employee(string n, int id, float s) : name(n), empID(id), salary(s) {
        employeeCount++;
    }

    // Copy Constructor (Deep Copy)
    Employee(const Employee& e) {
        name = e.name;
        empID = e.empID;
        salary = e.salary;
        employeeCount++;
    }

    // Const function to display data
    void display() const {
        cout << "Company: " << companyName << endl;
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << empID << endl;
        cout << "Salary: $" << salary << endl;
        cout << "------------------------------" << endl;
    }

    // Static function
    static void showCount() {
        cout << "Total Employees: " << employeeCount << endl;
    }

    // Demonstrating 'this' pointer
    void setSalary(float salary) {
        this->salary = salary;
    }

    // Update employee name
    void updateName(string newName) {
        this->name = newName;
    }

    // Returning object from function
    static Employee returnBonus(Employee e) {
        e.salary += 1000;
        return e;
    }
};

// Initialize static members
int Employee::employeeCount = 0;
const string Employee::companyName = "TechSolutions";

// Passing object as function argument
void showEmployeeDetails(Employee e) {
    cout << "Employee Details (Function Argument):" << endl;
    e.display();
}

int main() {
    // Dynamic object allocation
    Employee* e1 = new Employee("Safi", 85, 253600);
    e1->display();

    // Copy Constructor (Deep Copy demonstration)
    Employee e2 = *e1;

    cout << "After Deep Copy (Before Modification):" << endl;
    e2.display();

    // Modify the original object
    e1->updateName("Azhar");
    e1->setSalary(254000);

    cout << "After Modifying Original Object:" << endl;
    e1->display();

    cout << "Copied Object (Deep Copy Proof):" << endl;
    e2.display();

    // Passing object as function argument
    showEmployeeDetails(*e1);

    // Returning object from function
    Employee e3 = Employee::returnBonus(*e1);
    cout << "Employee After Bonus (Returned Object):" << endl;
    e3.display();

    Employee::showCount(); // Static function

    delete e1; // Free memory

    return 0;
}
