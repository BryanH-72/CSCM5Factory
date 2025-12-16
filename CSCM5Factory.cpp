#include <iostream>
#include <string>
using namespace std;

// ==================== PART 1: Employee Class ====================
class Employee {
private:
    string name;
    int employeeNumber;
    string hireDate;

public:
    // Default constructor
    Employee() : name(""), employeeNumber(0), hireDate("") {}

    // Parameterized constructor
    Employee(string n, int num, string date)
        : name(n), employeeNumber(num), hireDate(date) {
    }

    // Accessors (getters)
    string getName() const { return name; }
    int getEmployeeNumber() const { return employeeNumber; }
    string getHireDate() const { return hireDate; }

    // Mutators (setters)
    void setName(string n) {
        // Precondition: n should not be empty
        // Postcondition: name is set to n
        name = n;
    }

    void setEmployeeNumber(int num) {
        // Precondition: num should be positive
        // Postcondition: employeeNumber is set to num
        employeeNumber = num;
    }

    void setHireDate(string date) {
        // Precondition: date should not be empty
        // Postcondition: hireDate is set to date
        hireDate = date;
    }

    // Print function
    void printEmployee() const {
        cout << "Employee Information:" << endl;
        cout << "Name: " << name << endl;
        cout << "Employee Number: " << employeeNumber << endl;
        cout << "Hire Date: " << hireDate << endl;
    }
};

// ==================== PART 2: ProductionWorker Class ====================
class ProductionWorker : public Employee {
private:
    int shift;  // 1 for day, 2 for night
    double hourlyPayRate;

public:
    // Default constructor using initializer list
    ProductionWorker() : Employee(), shift(1), hourlyPayRate(0.0) {}

    // Parameterized constructor using initializer list
    ProductionWorker(string n, int num, string date, int sh, double rate)
        : Employee(n, num, date), shift(sh), hourlyPayRate(rate) {
    }

    // Accessors
    int getShift() const { return shift; }
    double getHourlyPayRate() const { return hourlyPayRate; }

    string getShiftString() const {
        return (shift == 1) ? "Day" : "Night";
    }

    // Mutators
    void setShift(int sh) {
        // Precondition: sh should be 1 or 2
        // Postcondition: shift is set to sh
        shift = sh;
    }

    void setHourlyPayRate(double rate) {
        // Precondition: rate should be positive
        // Postcondition: hourlyPayRate is set to rate
        hourlyPayRate = rate;
    }

    // Print function that calls base class print
    void printProductionWorker() const {
        printEmployee();
        cout << "Shift: " << getShiftString() << " (Shift " << shift << ")" << endl;
        cout << "Hourly Pay Rate: $" << hourlyPayRate << endl;
        cout << "----------------------------------------" << endl;
    }
};

// ==================== PART 3: ShiftSupervisor Class ====================
class ShiftSupervisor : public Employee {
private:
    double annualSalary;
    double annualProductionBonus;

public:
    // Constructors using initializer lists
    ShiftSupervisor() : Employee(), annualSalary(0.0), annualProductionBonus(0.0) {}

    ShiftSupervisor(string n, int num, string date, double salary, double bonus)
        : Employee(n, num, date), annualSalary(salary), annualProductionBonus(bonus) {
    }

    // Accessors
    double getAnnualSalary() const { return annualSalary; }
    double getAnnualProductionBonus() const { return annualProductionBonus; }

    // Mutators
    void setAnnualSalary(double salary) {
        annualSalary = salary;
    }

    void setAnnualProductionBonus(double bonus) {
        annualProductionBonus = bonus;
    }

    // Print function
    void printShiftSupervisor() const {
        printEmployee();
        cout << "Annual Salary: $" << annualSalary << endl;
        cout << "Annual Production Bonus: $" << annualProductionBonus << endl;
        cout << "Total Annual Compensation: $"
            << annualSalary + annualProductionBonus << endl;
        cout << "----------------------------------------" << endl;
    }
};

// ==================== PART 4: TeamLeader Class ====================
class TeamLeader : public ProductionWorker {
private:
    double monthlyBonus;
    int requiredTrainingHours;
    int attendedTrainingHours;

public:
    // Constructors using initializer lists
    TeamLeader() : ProductionWorker(), monthlyBonus(0.0),
        requiredTrainingHours(0), attendedTrainingHours(0) {
    }

    TeamLeader(string n, int num, string date, int sh, double rate,
        double mBonus, int reqHours, int attHours)
        : ProductionWorker(n, num, date, sh, rate),
        monthlyBonus(mBonus),
        requiredTrainingHours(reqHours),
        attendedTrainingHours(attHours) {
    }

    // Accessors
    double getMonthlyBonus() const { return monthlyBonus; }
    int getRequiredTrainingHours() const { return requiredTrainingHours; }
    int getAttendedTrainingHours() const { return attendedTrainingHours; }

    // Calculate training completion percentage
    double getTrainingCompletion() const {
        if (requiredTrainingHours == 0) return 0.0;
        return (static_cast<double>(attendedTrainingHours) / requiredTrainingHours) * 100;
    }

    // Mutators
    void setMonthlyBonus(double bonus) { monthlyBonus = bonus; }
    void setRequiredTrainingHours(int hours) { requiredTrainingHours = hours; }
    void setAttendedTrainingHours(int hours) { attendedTrainingHours = hours; }

    // Print function that calls base class print
    void printTeamLeader() const {
        printProductionWorker();
        cout << "Monthly Bonus: $" << monthlyBonus << endl;
        cout << "Required Training Hours: " << requiredTrainingHours << endl;
        cout << "Attended Training Hours: " << attendedTrainingHours << endl;
        cout << "Training Completion: " << getTrainingCompletion() << "%" << endl;
        cout << "----------------------------------------" << endl;
    }
};

// ==================== MAIN FUNCTION ====================
int main() {
    cout << "FACTORY WORKERS MANAGEMENT SYSTEM" << endl;
    cout << "=================================" << endl << endl;

    // Test ProductionWorker objects (Part 2)
    cout << "PRODUCTION WORKERS:" << endl;
    cout << "===================" << endl;

    ProductionWorker worker1("John Smith", 1001, "2020-03-15", 1, 25.50);
    ProductionWorker worker2("Sarah Johnson", 1002, "2021-07-22", 2, 28.75);

    worker1.printProductionWorker();
    worker2.printProductionWorker();

    // Test ShiftSupervisor object (Part 3)
    cout << "SHIFT SUPERVISOR:" << endl;
    cout << "=================" << endl;

    ShiftSupervisor supervisor("Robert Davis", 2001, "2018-05-10", 75000.0, 15000.0);
    supervisor.printShiftSupervisor();

    // Test TeamLeader object (Part 4)
    cout << "TEAM LEADER:" << endl;
    cout << "============" << endl;

    TeamLeader leader("Emily Wilson", 3001, "2019-09-05", 1, 35.50, 500.0, 40, 36);
    leader.printTeamLeader();

    return 0;
}