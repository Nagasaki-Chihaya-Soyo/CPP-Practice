#include <iostream>

auto main() -> int {
/* 这是多行注释
 *多行注释
 *多行注释的星号最好在同一排
 */
    int a=0,b=0;
    using std :: cout;
    using std :: cin;
    using std :: endl;
    cout << "请输入a" ;
    cin >> a ;
    cout << "请输入b" ;
    cin >> b ;
    cout << "两数" << a << "与" << b << "之积为" << a*b << endl;
}
