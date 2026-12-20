unsigned int values[SIZE] = {2, 4, 6, 8, 10};                // a) 初始化数组
unsigned int *vPtr;                                          // b) 声明指针
for (int i = 0; i < SIZE; ++i) cout << values[i] << " ";     // c) 下标输出
vPtr = values;                                               // d) 首地址赋给指针
vPtr = &values[0];                                           // d) 另一种写法
for (int i = 0; i < SIZE; ++i) cout << *(vPtr + i) << " ";   // e) 指针偏移输出
for (int i = 0; i < SIZE; ++i) cout << *(values + i) << " "; // f) 数组名偏移输出
for (int i = 0; i < SIZE; ++i) cout << vPtr[i] << " ";       // g) 指针下标输出
values[4]; *(values + 4); vPtr[4]; *(vPtr + 4);              // h) 第5个元素四种写法