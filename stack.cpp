#include <iostream>
using namespace std;
template <class T>
class MyStack {
    int tos;            // top of stack
    T data[100];        // stack array of type T
public:
    MyStack() {         // 생성자
        tos = -1;
    }
    void push(T element) {
        if (tos == 99) {
            cout << "stack full";
            return;
        }
        data[++tos] = element;
    }
    T pop() {
        if (tos == -1) {
            cout << "stack empty";
            return 0;   // T가 기본 생성 불가 타입이면 문제
        }
        return data[tos--];
    }
};




int main() {
    MyStack<int> iStack; // int 만 저장하는 스택
    iStack.push(3);
    cout << iStack.pop() << endl;

    MyStack<double> dStack; // double 만 저장하는 스택
    dStack.push(3.5);
    cout << dStack.pop() << endl;

    MyStack<char> p;
    p.push('a');
    cout << p.pop() << endl;
    return 0;
}

