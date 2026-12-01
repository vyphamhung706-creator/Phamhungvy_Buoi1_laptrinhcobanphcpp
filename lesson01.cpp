//Comment trên 1 dòng
/*
  Comment trên nhiều dòng
*/
//Sử dụng thư viện: #inclue<tên>
#include <iostream>
using namespace std;
int main()
{
//1. Nhập xuất dữ liệu
//Cú pháp nhập: cin>>biến;
//Cú pháp xuất: \nchuỗi"<<biến;
//2. Biến (Variable): Sử dụng để lưu trữ các giá trị
// Hỗ trợ tính toán trong chương trình
// Cú pháp khai báo biến: kiểu_dữ_liệu tên_biến;
// Quy tắc đặt tên biến:
// + không sử dụng kí tự đặc biệt
// + không được đặt ở đầu
// + phân biệt chữ hoa và chữ thường
// + tên biến là UNIQUE (không trùng nhau)
int number = 10;//Integer - Số nguyên
float PI = 3.14;//Float - Số thực
bool isStudent = true;//Boolean - Luận lý
char bloodType = 'A';//Character - Kí tự
//cout<<"Nhóm máu: "<<bloodType;
//3. Toán tử số học (Math Operators)
int a = 5, b= 3;
cout<<"a + b = "<<a + b<<endl;
    cout<<"\na - b = "<<a - b;
    cout<<"\na * b = "<<a * b;
    cout<<"\na / b = "<<a / b;
    cout<<"\na \% b = "<<a % b;//Chia lấy phần dư

return 0;
}
