#include <iostream>
using namespace std;

class DataStructure {
    public:
        virtual void display() {
            cout << "Data Structure" << endl;
        }
};

class Stack : public DataStructure {
private:
    int arr[5];
    int topIndex;

public:
    Stack() {
        topIndex = -1;
    }

    void push(int value) {
        if (isFull()) {
            cout << "Stack is Full!" << endl;
        }
        else {
            topIndex++;
            arr[topIndex] = value;
            cout << value << " pushed into stack." << endl;
        }
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack is Empty!" << endl;
        }
        else {
            cout << arr[topIndex] << " popped from stack." << endl;
            topIndex--;
        }
    }

    int top() {
        if (isEmpty()) {
            cout << "Stack is Empty!" << endl;
            return -1;
        }
        return arr[topIndex];
    }

    bool isEmpty() {
        return topIndex == -1;
    }

    bool isFull() {
        return topIndex == 4;
    }

    void display() override {
        if (isEmpty()) {
            cout << "Stack is Empty!" << endl;
        }
        else {
            cout << "Stack Elements: ";
            for (int i = topIndex; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack s;
    int choice, value;

    do {
        cout << "\n===== ESCALATOR (STACK) =====" << endl;
        cout << "1. Push Element" << endl;
        cout << "2. Pop Element" << endl;
        cout << "3. Display Top Element" << endl;
        cout << "4. Check Stack Empty" << endl;
        cout << "5. Check Stack Full" << endl;
        cout << "6. Display Stack" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                if (!s.isEmpty()) {
                    cout << "Top Element: " << s.top() << endl;
                }
                else {
                    s.top();
                }
                break;

            case 4:
                if (s.isEmpty())
                    cout << "Stack is Empty." << endl;
                else
                    cout << "Stack is Not Empty." << endl;
                break;

            case 5:
                if (s.isFull())
                    cout << "Stack is Full." << endl;
                else
                    cout << "Stack is Not Full." << endl;
                break;

            case 6:
                s.display();
                break;

            case 0:
                cout << "Thank You!" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 0);

    return 0;
}
