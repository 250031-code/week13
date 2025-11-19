#include <iostream>
#include <string>
using namespace std;

void greet () {
    cout << "Hello from greet()" << endl;
}
void bye () {
    cout << "Bye from bye()" << endl;
}
int add (int a, int b) {
    return a + b;
}
int multiply (int a, int b) {
    return a * b;
}
void calculate (int (*any_func)(int, int), int a, int b) {
    int result = any_func(a, b);
    cout << result << endl;
}
int main() {
    //                              problem9
    // int a = 10, b = 20, c = 30;
    // int* ptrs[3] = {&a, &b, &c};
    // for (int i = 0; i < 3; i++) {
    //     cout << *ptrs[i] << endl;
    // }

    //                              problem10
    // int a[5] = {92, 45, 2, 123, 12};
    // for (int i = 0; i < 5; i++) {
    //     for (int *j = a; j < a + 4; j++) {
    //         if (*j > *(j + 1)) {
    //             int temp = *j;
    //             *j = *(j + 1);
    //             *(j + 1) = temp;
    //         }
    //     }
    // }
    // for ( int* p = a; p < a + 5; p++) {
    //     cout << *p;
    //     cout << " ";
    // }

    //                              problem11
    // const char* suit[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
    // for (int i = 0; i < 4; i++) {
    //     cout << *(suit + i) << " ";
    // }

    //                              problem12
    // const char* days[3] = {"Fri", "Sat", "Sun"};
    // for (int i = 0; i < 3; i++) {
    //     cout << *(*(days + i) + 1) << " ";
    // }

    //                              problem15
    // void (*fptr)();
    // fptr = greet;
    // fptr(); fptr = bye;
    // fptr();


    //                              problem16
    // int a = 5;
    // int b = 3;
    // int (*ptr)(int, int);
    // ptr = add; cout << add(a, b) << endl;
    // ptr = multiply; cout << multiply(a, b) << endl;

    //                              problem17
    // int a;
    // int b;
    // cin >> a >> b;
    // calculate(multiply, a, b);
    // calculate(add, a, b);

    //                              problem18
    // int a = 3;
    // int b = 5;
    // int operation_num;
    // cin >> operation_num;
    // if (operation_num == 1) cout << add(a, b);
    // else if (operation_num == 2) cout << multiply(a, b);




    return 0;
}
