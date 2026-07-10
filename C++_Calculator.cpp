#include <iostream>
#include <cmath>
using namespace std;

void addition()
{
    int a, b;
    cout << "Enter the first number you want to add: ";
    cin >> a;
    cout << "Enter the second number you want to add: ";
    cin >> b;
    cout << "The addition of " << a << " and " << b << " is: " << a + b << endl;
}

void subtraction()
{
    int a, b;
    cout << "Enter the first number you want to subtract: ";
    cin >> a;
    cout << "Enter the second number you want to subtract: ";
    cin >> b;
    cout << "The Subtraction of " << a << " and " << b << " is: " << a - b << endl;
}

void multiplication()
{
    int a, b;
    cout << "Enter the first number you want to multiply: ";
    cin >> a;
    cout << "Enter the second number you want to multiply: ";
    cin >> b;
    cout << "The Multiplication of " << a << " and " << b << " is: " << a * b << endl;
}

void division()
{
    int a, b;
    cout << "Enter the first number you want to divide: ";
    cin >> a;
    cout << "Enter the second number you want to divide: ";
    cin >> b;
    if (b != 0) {
    cout << "The Division of " << a << " and " << b << " is: " << static_cast<double>(a) / b << endl;
    } 
    else 
    {
    cout << "Cannot divide by zero." << endl;
    }
}

void factorial()
{
    cout << "Enter the number you want the factorial of: ";
    int n;
    cin >> n;
    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    cout << "The factorial of " << n << " is: " << fact << endl;
}

void power()
{
    cout << "Enter the base: ";
    double b;
    cin >> b;
    cout << "Enter the exponent: ";
    double e;
    cin >> e;
    double power = pow(b, e);
    cout << "The solution for base " << b << " and exponent " << e << " is: " << power << endl;
}

void square()
{
    cout << "Enter the base: ";
    double b;
    cin >> b;
    double square = pow(b, 2);
    cout << "The square of " << b << " is: " << square << endl;
}

void cube()
{
    cout << "Enter the base: ";
    double b;
    cin >> b;
    double cube = pow(b, 3);
    cout << "The cube of " << b << " is: " << cube << endl;
}

void squareroot()
{
    cout << "Enter the number you want the square root of: ";
    double n;
    cin >> n;
    if (n >= 0) {
        double squareRoot = sqrt(n);
        cout << "The Square root of " << n << " is: " << squareRoot << endl;
    } else {
        cout << "Cannot calculate square root of a negative number." << endl;
    }
}

void sin()
{
    double a;
    cout << "Enter the number you want the sin of (in degrees): ";
    cin >> a;
    double radians = a * (M_PI / 180);
    cout << "The sin of " << a << " degrees is: " << sin(radians) << endl;
}

void cos()
{
    double a;
    cout << "Enter the number you want the cos of (in degrees): ";
    cin >> a;
    double radians = a * (M_PI / 180);
    cout << "The cos of " << a << " degrees is: " << cos(radians) << endl;
}

void tan()
{
    double a;
    cout << "Enter the number you want the tan of (in degrees): ";
    cin >> a;
    double radians = a * (M_PI / 180);
    cout << "The tan of " << a << " degrees is: " << tan(radians) << endl;
}

void asin()
{
    double a;
    cout << "Enter the number you want the asin of: ";
    cin >> a;
    double result = asin(a) * (180 / M_PI);
    cout << "The arcsin of " << a << " is: " << result << " degrees" << endl;
}

void acos()
{
    double a;
    cout << "Enter the number you want the acos of: ";
    cin >> a;
    double result = acos(a) * (180 / M_PI);
    cout << "The arccos of " << a << " is: " << result << " degrees" << endl;
}

void atan()
{
    double a;
    cout << "Enter the number you want the atan of: ";
    cin >> a;
    double result = atan(a) * (180 / M_PI);
    cout << "The arctan of " << a << " is: " << result << " degrees" << endl;
}

void log()
{
    cout << "Enter the number you want the log of: ";
    double n;
    cin >> n;
    if (n > 0)
    {
    double result = log10(n);
    cout << "The Log of " << n << " is: " << result << endl;
    } 
    else 
    {
    cout << "Cannot calculate logarithm of a non-positive number." << endl;
    }
}

void calculateSineOfSum() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sum = num1 + num2;
    double sum_radians = sum * M_PI / 180;
    double result = sin(sum_radians);
    cout << "The sine of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateSineOfSub() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sub = num1 - num2;
    double sub_radians = sub * M_PI / 180;
    double result = sin(sub_radians);
    cout << "The sine of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateSineOfMul() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double mul = num1 * num2;
    double mul_radians = mul * M_PI / 180;
    double result = sin(mul_radians);
    cout << "The sine of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateSineOfDiv() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double div = num1 / num2;
    double div_radians = div * M_PI / 180;
    double result = sin(div_radians);
    cout << "The sine of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateCosineOfSum() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sum = num1 + num2;
    double sum_radians = sum * M_PI / 180;
    double result = cos(sum_radians);
    cout << "The cosine of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateCosineOfSub() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sub = num1 - num2;
    double sub_radians = sub * M_PI / 180;
    double result = cos(sub_radians);
    cout << "The cosine of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateCosineOfMul() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double mul = num1 * num2;
    double mul_radians = mul * M_PI / 180;
    double result = cos(mul_radians);
    cout << "The cosine of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateCosineOfDiv() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double div = num1 / num2;
    double div_radians = div * M_PI / 180;
    double result = cos(div_radians);
    cout << "The cosine of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateTangentOfSum() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sum = num1 + num2;
    double sum_radians = sum * M_PI / 180;
    double result = tan(sum_radians);
    cout << "The tangent of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateTangentOfSub() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sub = num1 - num2;
    double sub_radians = sub * M_PI / 180;
    double result = tan(sub_radians);
    cout << "The tangent of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateTangentOfMul() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double mul = num1 * num2;
    double mul_radians = mul * M_PI / 180;
    double result = tan(mul_radians);
    cout << "The tangent of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateTangentOfDiv() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double div = num1 / num2;
    double div_radians = div * M_PI / 180;
    double result = tan(div_radians);
    cout << "The tangent of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateLogOfSum() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sum = num1 + num2;
    double result = log10(sum);
    cout << "The natural logarithm of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateLogOfSub() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sub = num1 - num2;
    double result = log10(sub);
    cout << "The natural logarithm of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateLogOfMul() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double mul = num1 * num2;
    double result = log10(mul);
    cout << "The natural logarithm of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateLogOfDiv() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double div = num1 / num2;
    double result = log10(div);
    cout << "The natural logarithm of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArcsinOfSum() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sum = num1 + num2;
    double sum_radians = sum * M_PI / 180;
    double result = asin(sum_radians);
    cout << "The asin of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArcsinOfSub() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sub = num1 - num2;
    double sub_radians = sub * M_PI / 180;
    double result = asin(sub_radians);
    cout << "The asin of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArcsinOfMul() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double mul = num1 * num2;
    double mul_radians = mul * M_PI / 180;
    double result = asin(mul_radians);
    cout << "The asin of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArcsinOfDiv() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double div = num1 / num2;
    double div_radians = div * M_PI / 180;
    double result = asin(div_radians);
    cout << "The asin of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArccosineOfSum() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sum = num1 + num2;
    double sum_radians = sum * M_PI / 180;
    double result = acos(sum_radians);
    cout << "The acos of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArccosineOfSub() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sub = num1 - num2;
    double sub_radians = sub * M_PI / 180;
    double result = acos(sub_radians);
    cout << "The acos of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArccosineOfMul() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double mul = num1 * num2;
    double mul_radians = mul * M_PI / 180;
    double result = acos(mul_radians);
    cout << "The acos of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArccosineOfDiv() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double div = num1 / num2;
    double div_radians = div * M_PI / 180;
    double result = acos(div_radians);
    cout << "The acos of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArctanOfSum() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sum = num1 + num2;
    double sum_radians = sum * M_PI / 180;
    double result = atan(sum_radians);
    cout << "The atan of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArctanOfSub() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double sub = num1 - num2;
    double sub_radians = sub * M_PI / 180;
    double result = atan(sub_radians);
    cout << "The atan of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArctanOfMul() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double mul = num1 * num2;
    double mul_radians = mul * M_PI / 180;
    double result = acos(mul_radians);
    cout << "The atan of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

void calculateArctanOfDiv() {
    double num1, num2;
    
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    double div = num1 / num2;
    double div_radians = div * M_PI / 180;
    double result = atan(div_radians);
    cout << "The atan of the sum of " << num1 << " and " << num2 << " is: " << result << endl;
}

int main()

{

cout << "===CALCULADORA CIENTIFICA BY USING C++===" << endl;
cout << "-----------SUBMITTED BY: RANA ABDULHAI, HUNAIN, HUSSNAIN-------------" << endl;
cout << ".......SUBMITTED TO: MISS. MARYIUM......." << endl;
cout << "<<<<***PRESS ZERO TO QUIT PROGRAM***>>>>" << endl;
cout << "\t[ Enter 1 for Addition]\t"; cout << "\t[ Enter 2 for Subtraction]\n";
cout << "\t[ Enter 3 for Multiplication]\t"; cout << "[ Enter 4 for Division]\n";
cout << "\t[ Enter 5 for Factorial]\t"; cout << "[ Enter 6 for Power]\n";
cout << "\t[ Enter 7 for Square]\t"; cout << "\t[ Enter 8 for Cube]\n";
cout << "\t[ Enter 9 for Squareroot]\t"; cout << "[ Enter 10 for Sin]\n";
cout << "\t[ Enter 11 for Cos]\t"; cout << "\t[ Enter 12 for Tan]\n";
cout << "\t[ Enter 13 for asin]\t"; cout << "\t[ Enter 14 for acos]\n";
cout << "\t[ Enter 15 for atan]\t"; cout << "\t[ Enter 16 for log]\n";
cout << "\t[ Enter 17 for add&sin]\t"; cout << "\t[ Enter 18 for sub&sin]\n";
cout << "\t[ Enter 19 for mul&sin]\t"; cout << "\t[ Enter 20 for div&sin]\n";
cout << "\t[ Enter 21 for sum&cos]\t"; cout << "\t[ Enter 22 for sub&cos]\n";
cout << "\t[ Enter 23 for mul&cos]\t"; cout << "\t[ Enter 24 for div&cos]\n";
cout << "\t[ Enter 25 for sum&tan]\t"; cout << "\t[ Enter 26 for sub&tan]\n";
cout << "\t[ Enter 27 for mul&tan]\t"; cout << "\t[ Enter 28 for div&tan]\n";
cout << "\t[ Enter 29 for sum&log]\t"; cout << "\t[ Enter 30 for sub&log]\n";
cout << "\t[ Enter 31 for mul&log]\t"; cout << "\t[ Enter 32 for div&log]\n";
cout << "\t[ Enter 33 for sum&asin]\t"; cout << "\t[ Enter 34 for sub&asin\n";
cout << "\t[ Enter 35 for mul&asin]\t"; cout << "\t[ Enter 36 for div&asin]\n";
cout << "\t[ Enter 37 for sum&acos]\t"; cout << "\t[ Enter 38 for sub&acos]\n";
cout << "\t[ Enter 39 for mul&acos]\t"; cout << "\t[ Enter 40 for div&acos]\n";
cout << "\t[ Enter 41 for sum&atan]\t"; cout << "\t[ Enter 42 for sub&atan]\n";
cout << "\t[ Enter 43 for mul&atan]\t"; cout << "\t[ Enter 44 for div&atan]\n";

int choice;
do {
  cout << "======Enter the Operation====== : ";
  cin >> choice;
  cout << endl;
  switch (choice) {
  case 1:
  addition();
  break;
  case 2:
  subtraction();
  break;
  case 3:
  multiplication();
  break;
  case 4:
  division();
  break;
  case 5:
  factorial();
  break;
  case 6:
  power();
  break;
  case 7:
  square();
  break;
  case 8:
  cube();
  break;
  case 9:
  squareroot();
  break;
  case 10:
  sin();
  break;
  case 11:
  cos();
  break;
  case 12:
  tan();
  break;
  case 13:
  asin();
  break;
  case 14:
  acos();
  break;
  case 15:
  atan();
  break;
  case 16:
  log();
  break;
  case 17:
  calculateSineOfSum();
  break;
  case 18:
  calculateSineOfSub();
  break;
  case 19:
  calculateSineOfMul();
  break;
  case 20:
  calculateSineOfDiv();
  break;
  case 21:
  calculateCosineOfSum();
  break;
  case 22:
  calculateCosineOfSub();
  break;
  case 23:
  calculateCosineOfMul();
  break;
  case 24:
  calculateCosineOfDiv();
  break;
  case 25:
 calculateTangentOfSum();
  break;
  case 26:
  calculateTangentOfSub();
  break;
  case 27:
  calculateTangentOfMul();
  break;
  case 28:
  calculateTangentOfDiv();
  break;
  case 29:
  calculateLogOfSum();
  break;
  case 30:
  calculateLogOfSub();
  break;
  case 31:
  calculateLogOfMul();
  break;
  case 32:
  calculateLogOfDiv();
  break;
  case 33:
  calculateArcsinOfSum();
  break;
  case 34:
  calculateArcsinOfSub();
  break;
  case 35:
  calculateArcsinOfMul();
  break;
  case 36:
  calculateArcsinOfDiv();
  break;
  case 37:
  calculateArccosineOfSum();
  break;
  case 38:
  calculateArccosineOfSub();
  break;
  case 39:
  calculateArccosineOfMul();
  break;
  case 40:
  calculateArccosineOfDiv();
  break;
    case 41:
  calculateArctanOfSum();
  break;
  case 42:
  calculateArctanOfSub();
  break;
  case 43:
  calculateArctanOfMul();
  break;
  case 44:
  calculateArctanOfDiv();
  break;
  case 0:
  cout << "Exiting program. Goodbye :)" << endl;
  break;
  default:
  cout << "\nInvalid Operator" << endl;
  }
  } 
  while (choice != 0);
  return 0;
}