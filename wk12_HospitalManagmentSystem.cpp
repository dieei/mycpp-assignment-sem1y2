/*
      HOSPITAL MANAGMENT SYSTEM(abstraction)
      STUDENT NAME: PATRICK NJUGUNA WANGUI
      REG NUMBER  : CT101/G/26598/25
 */

#include<iosream>
using namespace std;

class MedicalStaff{
       private:
           string staffName, staffId;
       private:
           virtual float calculateSalary(){
           
           }

           void displayDetails(){
               cout << "Staff name: "<<staffName<<"\n"
                    << "Staff ID: " << staffId<<endl;
           }
};

class Doctor: public MedicalStaff{
          void calculateSalary(){
            salary = basicSalary + allowance;
          }
};

class Nurse: public MedicalStaff{
    void calculateSalary(){
         salary = basicSalary + overtimePay;
    }

};

int main(void){
    //base class pointer
     MedicalStaff* staff = nullptr;
     Doctor D1;
     Nurse N1;

    
  
    return 0;
}
















