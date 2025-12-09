#include <iostream>
#include <string>
using namespace std;
template <typename T>
class Queue {
private:
    static const int SIZE = 100;
    T data[SIZE];
    int front, rear;
public:
    Queue() : front(0), rear(0) {}
    bool isEmpty() const {
        return front == rear;
    }
    T first() const {
        if (!isEmpty())
            return data[front];
        cout << "Queue is empty\n";
        return T();
    }
    void push(const T& value) {
        if (rear < SIZE)
            data[rear++] = value;
        else
            cout << "Queue overflow\n";
    }
    void pop() {
        if (!isEmpty())
            front++;
        else
            cout << "Queue underflow\n";
    }
    void show() const {
        for (int i = front; i < rear; ++i)
            cout << data[i] << " ";
        cout << endl;
    }
    int countFT() const {
        int count = 0;
        for (int i = front; i < rear; ++i) {
            char ch = tolower(data[i][0]);
            if (ch == 'f' || ch == 't')
                count++;
        }
        return count;
    }
};
int main() {
    Queue<string> q;
    q.push("one");
    q.push("two");
    q.push("three");
    q.push("four");
    q.push("five");
    q.push("six");
    cout << "Queue after adding:\n";
    q.show();
    q.pop();
    q.pop();
    q.push("seven");
    cout << "Queue after removing 2 elements and adding seven:\n";
    q.show();
    cout << "Number of strings starting with 'f' or 't': " << q.countFT() << endl;
    return 0;
}