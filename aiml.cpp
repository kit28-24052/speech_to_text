class Employee {
    String firstName, lastName;

    Employee(String f, String l) {
        firstName = f;
        lastName = l;
    }

    String getFirstName() { return firstName; }
    String getLastName() { return lastName; }
}

// Contract Employee
class ContractEmployee extends Employee {
    String dept, desig;
    double salary = 20000;

	
    ContractEmployee(String f, String l) {
        super(f, l);
    }

    void setDetails(String d, String ds) {
        dept = d;
        desig = ds;
    }

    void displayFullName() {
        System.out.println(getFirstName() + " " + getLastName());
    }

    String getDepartment() { return dept; }
    String getDesig() { return desig; }

    void printSalary() {
        System.out.println("Salary: " + salary);
    }
}

// Regular Employee
class RegularEmployee extends Employee {
    String dept, desig;
    double salary = 40000;

    RegularEmployee(String f, String l) {
        super(f, l);
    }

    void setDetails(String d, String ds) {
        dept = d;
        desig = ds;
    }

    void displayFullName() {
        System.out.println(getFirstName() + " " + getLastName());
    }

    String getDepartment() { return dept; }
    String getDesig() { return desig; }

    void printSalary() {
        System.out.println("Salary: " + salary);
    }
}

// Main class
public class Main {
    public static void main(String[] args) {

        ContractEmployee c = new ContractEmployee("Ram", "Kumar");
        c.setDetails("IT", "Developer");

        c.displayFullName();
        System.out.println(c.getDepartment());
        System.out.println(c.getDesig());
        c.printSalary();

        System.out.println("------");

        RegularEmployee r = new RegularEmployee("Sita", "Sharma");
        r.setDetails("HR", "Manager");

        r.displayFullName();
        System.out.println(r.getDepartment());
        System.out.println(r.getDesig());
        r.printSalary();
    }
}
