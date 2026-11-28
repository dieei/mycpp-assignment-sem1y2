/*
         SHAPE AREA SYSTEM (ABSTRACTION)
      STUDENT NAME: PATRICK NJUGUNA WANGU
      REG  NUMBER : CT101/G/26598/25
      
 */
#include <iostream>
using namespace std;
//Bass class
class Shape{ 
    public:
    virtual double calculateArea() = 0;
    virtual ~Shape() = default;
};
//Circle area
class Circle: public Shape{
      private:
         const double PI = 3.14159;
         double radius;

      public:
         Circle(double r){
             radius = r;
         }
          double calculateArea() override{
              return PI * radius * radius;
          }
};
  //rectangle area
class Rectangle: public Shape{
    private:
         double length;
         double width;
   public:
         Rectangle(double l, double w){
               length = l;
               width = w;
         }
       double calculateArea() override{
              return length * width;
       }
};

int main (){
   
         //circle and rectangle abjects
        Circle c(6.0);
        Rectangle r(8.0, 12.0);
         //base class pointer
          Shape* Shapeptr = nullptr;
          Shapeptr = &c;
                 //calcuating the circle and rectangle
          cout << "Circle Area: " << Shapeptr->calculateArea() << endl;
    // Calculating and displaying the rectangle area with the base pointer
                 Shapeptr = &r;
           cout << "Rectangle Area: " << Shapeptr->calculateArea() << endl;
  
   return 0;
}








