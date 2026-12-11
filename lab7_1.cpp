/*
#include<iostream>

using namespace std;

int main()
{
    cout << "Create a password: ";
    string a ; cin >> a ;
    //find 777
    int n = sizeof(a);
    int count = 0;

    for(int i = 0; i<=n ; i++){
        if (a[i] == 7 && a[i+1] == 7 && a[i+2] == 7){
        count ++;
        }
    }
    if(count > 0){
        cout << "Good password." << endl;
    }else{
        cout << "Bad password." << endl;}
}*/

/*ในการตั้งรหัสผ่านซึ่งกำหนดให้เป็นตัวเลข 9 หลักชุดหนึ่ง ผู้ใช้สายมูคนหนึ่ง มีความเชื่อว่าถ้าในรหัสมีเลข 7 ติดกัน 3 ตัวพอดี อยู่อย่างน้อย 1 ครั้ง จะถือเป็น "รหัสแห่งโชค" จงเขียนโปรแกรมเพื่อรับรหัสผ่านซึ่งเป็นเลข 9 หลัก แล้วทำการตรวจสอบแต่ละหลักของรหัสนั้น เพื่อดูว่ารหัสนั้นมีเลข 7 ติดกัน 3 ตัวพอดีสักครั้งหรือไม่ ถ้ามีให้พิมพ์ข้อความว่า Good password. ถ้าไม่มีพิมพ์ข้อความว่า Bad password. 

ใน Repository ที่ท่านได้ Clone มา นอกจากไฟล์ README.md แล้ว ยังมีไฟล์ lab7_1.cpp ที่เป็น Source Code เริ่มต้นของโจทย์ข้อนี้ ขอให้ท่านแก้ Source Code ที่ยังไม่สมบูรณ์นี้ ให้ทำงานได้ตามตัวอย่างการทำงานที่กำหนดให้ด้านล่างนี้ (ตัวเลขที่ขีดเส้นใต้คือตัวเลขที่ผู้ใช้พิมพ์เข้ามา) โดยเมื่อเสร็จสิ้นแล้วให้ท่าน Commit และ Push Source Code ที่ถูกต้องแล้วของโจทย์ข้อนี้ ลงบน Github โดยให้ใช้ Commit Message ว่า "lab7_1.cpp completed" (ลองตรวจสอบไฟล์ lab7_1.cpp บน Github ผ่าน Web browser ดูว่า Push ไปถูกต้องหรือไม่)

ตัวอย่างการทำงานที่ 1

Create a password: 177724090

Good password.

ตัวอย่างการทำงานที่ 2

Create a password: 127777907

Bad password.

ตัวอย่างการทำงานที่ 3

Create a password: 777701777

Good password.

ตัวอย่างการทำงานที่ 4

Create a password: 477731777

Good password.

ตัวอย่างการทำงานที่ 5

Create a password: 474731677

Bad password.*/

#include <iostream>
#include <string>
using namespace std;
int main(){
    string password;
    cout << "Create a password: ";
    cin >> password;

    int count = 0;
    for(int i = 0; i < password.length() - 2; i++){
        if(password[i] == '7' and password[i+1] == '7' and password[i+2] == '7'){
            count++;}
        if(password[i] == '7' and password[i+1] == '7' and password[i+2] == '7' and password[i+3] == '7')
        {
            cout << "Bad password." << endl;
            return 0;

        }
        
    }

    if(count > 0){
        cout << "Good password." << endl;
    } else {
        cout << "Bad password." << endl;
    }
}
