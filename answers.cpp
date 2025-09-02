
// 1 Main function
//   2. Whatistheprimarypurposeofthe‘main‘ function?Whyisittypicallydeclaredas ‘static‘ inJava?
//     Java needs to execute code starting from Main method, and if not initiated as static then Java compiler needs to create object to run the code
//   3. Howdoesthe ‘main‘ functionsignaturedifferbetweenC++andJavaintermsof returntype,parameters,andaccessmodifiers?
//     C++ returns Int values while java's main function is void, which doesn't return anything. parametrs in C++ are argv = array of strings and argc = argument counter, Java on the other hand only have args = array of string objects. In C++ no need to be neither private or public, but in Java Main method always should be public othwerwise compiler shows an Error 'NoSuchMethod'
//   4. Whatdoes the integer returnvalue fromthe ‘main‘ functionsignify? Howis a non-zeroexitstatustypicallyachievedinJava?
//     if it is 0 then program terminated succesfully otherwise not. In Java we can use System.exit(NoN Zero Value) to stop the code from running with an error.
//
// 2 Variables
//
//   1.  Explain the difference between primitive types (like ‘int‘, ‘double‘) and reference types (objects, pointers) in terms of memory allocation and storage
//      objects like Int and Double stored in memory and reference is linked into memory but its object might be stored in heap
//   2. What is ’scope’ in the context of variables? Describe local scope (within a method /function) and class-level/static scope
//      scope of variables determines whether they are accessible in function by its location and purpose, variable in local scope can be taken only inside of that scope,and global variables can be accessible to all methods/functions
//   3.  Both C++ and Java are statically-typed languages. Explain what this means and contrast it with dynamic typing
//      static typing languages such as C++ and Java, programmer needs to specify each variable, while there is no need to verify in dynamic languages
//
// 3  Control Flow
//   1. Explain the difference between a ‘while‘ loop and a ‘do-while‘ loop. Why might one be chosen over the other?
//      do-while loop checks the conditions before executing, and while executes before checking the conditions
//   2. What is a ‘switch‘ statement? Discuss the role of ‘case‘, ‘break‘, and ‘default‘ labels within a switch block.
//      switch -- in both Java and C++ condemns for different statements(cases), in each case there should be break command in order to stop the switch, if there no shown cases it returns default value
//   3. Describe ’short-circuit evaluation’ for logical AND (‘‘) and logical OR (‘——‘) operators. Provide an example where this behavior is useful.
//       AND = && , OR = //
//
// 4  Functions / Methods
//
//   1. Contrasthowargumentsarepassedtofunctions/methodsinC++andJava.Discuss ’pass-by-value’, ’pass-by-pointer’(C++), ’pass-by-reference’(C++),andhowJavapassesobject referencesbyvalue
//
//   2.  Explaintheconceptof function/methodoverloading. Whatpartsof the function signaturemustbedifferentforoverloadingtobevalidinC++andJava
//      method overloading occurs when methods/functions have the same name but different arguments, to be valid argument type or count should be different
//   3. What isrecursion?What isa”basecase”andwhyis itessential foranyrecursive function
//       recursion as its name suggests, ever returning function to itself until the some certain conditions are met, those conditions are base case
//
// 5 Comments
//
//   1. Whyarecomments important forcodemaintainability,especiallywhenworkingin a team
//      Maintaining comments also crucial for understanding the parts of the code without running, such amends can be useful when debugging or when other developers see your codes
//   2. What isthepurposeofdocumentationcommentsystems likeJavadocforJavaand DoxygenforC++?
//      documentation is necessary for showing certain purposes of software or built program, and both Javadoc and Doxygen is documentation generator tools
//   3. Discuss thephilosophy”Goodcode is self-documenting.”Whenmight comments stillbenecessaryevenifthecodeisveryclear?
//      while documentation is crucial for revealing purposes of software, comments still needed in developement parts
//
// 6 Classes
//
//   1. What isthedifferencebetweena‘class‘andan‘object‘ (orinstance)?
//
//   2. Explainthepurposeof ‘public‘, ‘private‘,and‘protected‘accessspecifiers.
//      public cam be used in all clesses and literally open, private only accessible by its own class, protected is accessible within the class and derived classes
//   3. What is aconstructor? What is adefault constructor, andwhen is itprovided automatically?
//      a constructor is a special member function that is automatically called when an object of the class is created. Among different types of constructors, a default constructor is the one that takes no arguments

// 7 enums
// 1. Advantages already answered.
// 2. In what ways can enums improve type safety and self-documentation?
// Enums prevent invalid values (type safety) and give meaningful names instead of magic numbers or strings (self-documenting).
// Code like Color.RED is safer and clearer than just "1" or "red".

// 3. Compare the capabilities of enums in Java and C++.
//   - Java enums are **full-fledged classes**: they can have fields, methods, and constructors. They are strongly typed and safer.
//   - C++ "enum class" (C++11) improves type safety over older C-style enums by preventing implicit conversions to int.
//     Old C-style enums are basically integers with names and can lead to collisions.
//   - Java enums are richer; C++ enums are lighter weight but less powerful.


// 8 Inheritance
// 2. Explain the "is-a" relationship in inheritance and contrast it with "has-a" relationship (composition).
//   - "is-a": Inheritance → A Car is-a Vehicle.
//   - "has-a": Composition → A Car has-a Engine.

// 3. What is method overriding?
// When a derived class provides its own implementation of a base class method with the same signature.
//   - C++: use 'virtual' in base, 'override' in derived for clarity.
//   - Java: all non-static methods can be overridden unless marked 'final'. '@Override' annotation is used for clarity and compiler checks.

// 4. What is the “Diamond Problem” in multiple inheritance?
// Occurs when a class inherits from two classes that both inherit from the same base, leading to ambiguity.
//   - C++: solved by virtual inheritance.
//   - Java: avoids diamond problem entirely since it does not allow multiple inheritance of classes, only interfaces.


// 9 Mixins and Interfaces
// 2. What is the primary goal of patterns like mixins or interfaces with default methods?
// To promote code reuse and modularity without forcing strict inheritance hierarchies.
// They let unrelated classes share common behavior.

// 3. How can Java’s ‘default‘ methods in interfaces achieve a similar outcome to mixins?
// Interfaces in Java can provide default method implementations.
// Classes that implement the interface automatically inherit this behavior, much like a mixin, while still being free to override.

// 4. Trade-offs: inheritance vs composition vs mixin-like patterns.
//   - Inheritance: good for is-a relationships, but rigid and can lead to deep hierarchies.
//   - Composition: more flexible, avoids diamond problem, encourages reuse by including components.
//   - Mixins/interfaces: allow adding specific behavior across classes without hierarchy constraints, but can lead to fragmented code if overused.


// 10 Polymorphism
// 1. Already solved with code.
// 2. Differentiate between compile-time (static) vs runtime (dynamic) polymorphism.
//   - Compile-time: resolved at compile time. Example: method overloading or operator overloading in C++.
//   - Runtime: resolved at runtime via virtual functions or overriding. Example: base class pointer calling derived class’s overridden method.

// 3. What is an ‘abstract class’? What is an ‘interface’ (in Java) or fully abstract class (C++)?
//   - Abstract class: can have both implemented and abstract (pure virtual) methods. Cannot be instantiated.
//   - Interface (Java): all methods are abstract (except default/static methods). Used for contracts.
//   - Fully abstract class (C++): a class with only pure virtual functions.
// Use abstract class when you want shared code + contract, interface when you want only the contract.

// 4. How are interfaces in Java and abstract classes with only pure virtual functions in C++ used for polymorphism?
// Both define a contract without implementation.
// Derived/implementing classes must provide implementations.
// Objects can be used polymorphically through base/interface references.


// 11 Async Operations
// 2. What is the primary problem asynchronous programming solves?
// It prevents blocking the main thread on long-running tasks (like network requests, file I/O). This keeps programs responsive.

// 3. Difference between parallel and concurrent execution.
//   - Parallel: tasks literally run at the same time (multi-core).
//   - Concurrent: tasks appear to run simultaneously by interleaving execution, may still run on one core.

// 4. What is a ‘Future’ or ‘Promise’?
// Abstractions for representing a value that may not be available yet.
//   - Future: a read-only handle to a value that will be available later.
//   - Promise: an object that can set the value of a corresponding Future.
//   - In Java: Future/CompletableFuture. In C++: std::future/std::promise.


// 12 Exceptions
// 2. Purpose of try, catch, finally. How does C++ achieve finally?
//   - try: block of code where exceptions may occur.
//   - catch: handles exceptions thrown in try.
//   - finally (Java): block always executed (cleanup).
//   - C++: uses RAII pattern → destructors release resources automatically when an object goes out of scope.

// 3. Difference between checked and unchecked exceptions in Java. Does C++ make this distinction?
//   - Checked: must be declared or handled (e.g., IOException).
//   - Unchecked: runtime exceptions, not required to declare (e.g., NullPointerException).
//   - C++: no such distinction. All exceptions are unchecked.

// 4. Advantages/disadvantages of using exceptions over error codes.
//   - Advantages: separates error-handling from logic, more readable, propagates errors automatically, reduces boilerplate.
//   - Disadvantages: can be slower, misuse leads to spaghetti error handling, harder to reason about control flow, not always ideal for performance-critical code.