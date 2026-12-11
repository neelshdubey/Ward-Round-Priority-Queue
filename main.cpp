#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;
class Patient {
public:
    int id, severity;
    string name;

    Patient() : id(0), severity(0) {}

    Patient(int i, string n, int s)
        : id(i), name(n), severity(s) {}

    int getSeverity() const {
        return severity;
    }

    void display() const {
        cout << id << " " << name
             << " Severity: " << severity << endl;
    }
};

template <class T>
class RoundQueue {
    T* arr;
    int count, capacity;

    void grow() {
        capacity *= 2;
        T* temp = new T[capacity];

        for (int i = 0; i < count; i++)
            temp[i] = arr[i];

        delete[] arr;
        arr = temp;
    }

public:
    RoundQueue(int size = 4) {
        if (size <= 0)
            throw invalid_argument("Invalid capacity");

        capacity = size;
        count = 0;
        arr = new T[capacity];
    }

    void insert(T p) {
        if (p.getSeverity() < 1 || p.getSeverity() > 10)
            throw invalid_argument("Invalid severity");

        if (count == capacity)
            grow();

        int i = count - 1;

        while (i >= 0 &&
               arr[i].getSeverity() < p.getSeverity()) {
            arr[i + 1] = arr[i];
            i--;
        }

        arr[i + 1] = p;
        count++;
    }

    T visit() {
        if (count == 0)
            throw underflow_error("Queue is empty");

        T p = arr[0];

        for (int i = 0; i < count - 1; i++)
            arr[i] = arr[i + 1];

        count--;
        return p;
    }

    void display() const {
        for (int i = 0; i < count; i++)
            arr[i].display();
    }

    bool isEmpty() const {
        return count == 0;
    }

    ~RoundQueue() {
        delete[] arr;
    }
};

class WardRound {
public:
    void start(RoundQueue<Patient>& q) {
        cout << "\nWard Round:\n";

        while (!q.isEmpty()) {
            Patient p = q.visit();
            p.display();
        }
    }
};

int main() {
    try {
        RoundQueue<Patient> q;
        WardRound ward;

        q.insert(Patient(101, "Rahul", 5));
        q.insert(Patient(102, "Priya", 9));
        q.insert(Patient(103, "Amit", 3));
        q.insert(Patient(104, "Neha", 8));
        q.insert(Patient(105, "Karan", 6));
        q.insert(Patient(106, "Sneha", 10));
        q.insert(Patient(107, "Rohit", 4));
        q.insert(Patient(108, "Anjali", 7));

        cout << "Priority Queue:\n";
        q.display();

        ward.start(q);
    }
    catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}