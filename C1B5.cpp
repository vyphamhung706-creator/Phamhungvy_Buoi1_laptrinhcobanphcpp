#include<iostream>
using namespace std;
int main()
{
    /*
    Phân tích bài toán cần rõ:
    - Input là gì?
    - Output là gì?
    - Process các bước thực hiện?

    Input: 28, 32, 37, 24, 33
    Output: Tính tổng năm số lưu vào biến sum, sau đó lấy sum chia 5
            để được giá trị trung bình và in ra màn hình
    Process:
    B1: Khai báo biến a, b, c, d, e, sum, average (kiểu double)
    B2: Gán giá trị cho a, b, c, d, e
    B3: Tính tổng a + b + c + d + e, gán cho sum
    B4: Tính trung bình: average = sum / 5
    B5: In kết quả ra màn hình
    */
    // B1: Khai báo biến a, b, c, d, e, sum, average
    double a, b, c, d, e, sum, average;
    // B2: Gán giá trị cho a, b, c, d, e
    a = 28;
    b = 32;
    c = 37;
    d = 24;
    e = 33;
    // B3: Tính tổng gán giá trị cho sum
    sum = a + b + c + d + e;
    // B4: Tính trung bình gán giá trị cho average
    average = sum / 5;
    // B5: In kết quả ra màn hình
    cout<<"Tong = "<<sum<<endl;
    cout<<"Gia tri trung binh = "<<average;
    return 0;
}