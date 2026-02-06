#include <iostream>
using namespace std;

class Teacher {
private:
    double salary;
public:
    string name;
    string dept;
    string subject;
// Non-Parameterized
Teacher () {
    this->name = name;
    this->dept = dept;
    this->subject = subject;
    this->salary = salary;
   }
// Parameterized constructor
Teacher(string name, string dept, string subject, double salary){
    this->name = name; // Here This-> name is an object name and name after that is an object attribute 
    this->dept = dept;
    this->subject= subject;
    this->salary= salary;
}

// Copy Parameterized

    void changedept(string newdept){
        dept = newdept;
    }
    void setSalary(double s) {
        salary = s;
    }
    double getSalary(){
        return salary;
    }
    void getInfo(){
        cout << "name:" << name <<endl;
        cout << "subject:" << subject <<endl;
        cout << "dept:" << dept <<endl;
        cout << "salary:" << salary <<endl;
    }
};                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     

int main() {
    Teacher t1("pavan", "CS", "C++", 25000);
    // t1.getInfo();
    Teacher t2(t1);
    t2.getInfo();
    return 0;
}
