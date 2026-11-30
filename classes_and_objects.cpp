#include<iostream>
using namespace std;


class Student{
    private:
    string name;
    int marks;

    public:
    // Parametarized constructor
    Student(string name, int marks){
        this->name = name;
        this->marks = marks;
    }

    ~Student(){}

    void print(){
        cout << name;
        cout << marks;
    }
};


int main(){
    Student S1("Ram", 100);
    S1.print();
}