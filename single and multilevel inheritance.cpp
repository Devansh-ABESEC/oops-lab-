#include <bits/stdc++.h>
using namespace std;

class Person {
protected:
    string name;

public:
    void getName() {
        cin >> name;
    }
};

class Student : public Person {
protected:
    int roll;

public:
    void getRoll() {
        cin >> roll;
    }
};

class Result : public Student {
    float marks;

public:
    void getMarks() {
        cin >> marks;
    }

    void display() {
        cout << name << " " << roll << " " << marks;
    }
};

int main() {
    Result r;

    r.getName();
    r.getRoll();
    r.getMarks();
    r.display();

    return 0;
}