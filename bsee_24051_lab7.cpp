#include <iostream>
using namespace std;

// Node representing each item in the stack
class Node {
public:
    int info;
    Node* link;

    Node(int x) {
        info = x;
        link = nullptr;
    }
};

class Stack {
private:
    Node* topNode; // pointer to stack top

public:
    Stack() {
        topNode = nullptr;
    }

    bool isEmpty() {
        return (topNode == nullptr);
    }

    void push(int val) {
        Node* ptr = new Node(val);
        ptr->link = topNode;
        topNode = ptr;
        cout << val << " has been pushed.\n";
    }

    void pop() {
        if (isEmpty()) {
            cout << "Nothing to pop, stack is empty.\n";
            return;
        }

        Node* tempPtr = topNode;
        cout << tempPtr->info << " has been popped.\n";
        topNode = topNode->link;
        delete tempPtr;
    }

    void peek() {
        if (isEmpty()) {
            cout << "No element at top.\n";
            return;
        }
        cout << "Top value: " << topNode->info << "\n";
    }
};

int main() {
    Stack stk;
    int opt, num;

    while (true) {
        cout << "\n===== STACK MENU =====\n";
        cout << "1. Add value\n";
        cout << "2. Remove value\n";
        cout << "3. View top\n";
        cout << "4. Check empty state\n";
        cout << "5. Exit\n";
        cout << "Choose option: ";
        cin >> opt;

        switch (opt) {
        case 1:
            cout << "Enter number: ";
            cin >> num;
            stk.push(num);
            break;

        case 2:
            stk.pop();
            break;

        case 3:
            stk.peek();
            break;

        case 4:
            cout << (stk.isEmpty() ? "Stack contains nothing.\n" 
                                   : "Stack has items.\n");
            break;

        case 5:
            cout << "Closing program...\n";
            return 0;

        default:
            cout << "Wrong choice, try again.\n";
        }
    }
}
