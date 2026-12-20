double *fPtr;                // a) 声明double指针
fPtr = &number1;             // b) 赋number1的地址
cout << *fPtr << endl;       // c) 输出指向的值
number2 = *fPtr;             // d) 值赋给number2
cout << number2 << endl;     // e) 输出number2
cout << &number1 << endl;    // f) 输出number1地址
cout << fPtr << endl;        // g) 输出指针存的地址，与&number1相同