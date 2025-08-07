# 📊 Data Structure Visualization Tool

## 🧩 Overview
The **Data Structure Visualization Tool** is an educational desktop application developed using Qt. It visually demonstrates the internal workings of fundamental data structures—making it easier for students and learners to understand insertion, deletion, and traversal operations through an intuitive GUI.

---

## ✨ Key Features

### 📦 Array
- Display array contents
- Insert at specific index
- Delete from specific index
- Sort in ascending order
- Enlarge array capacity

### 🔗 Linked Lists
#### Circular Linked List
- Insert node
- Delete node
- Display traversal

#### Doubly Linked List
- Insert node
- Delete node
- Forward and backward display

### 📚 Stack
- Push an element
- Pop the top element
- Peek at the top element
- Display the stack contents

### 🔄 Queues
#### Circular Queue
- Enqueue an element
- Dequeue an element
- Display queue

#### Double-Ended Queue (Deque)
- Enqueue/Dequeue from both ends
- Display deque state

---

## 🗂️ Project Structure

```
data_structure/
├── .gitignore
├── CMakeLists.txt            # Build configuration
├── main.cpp                  # Application entry point
├── mainwindow.h              # Main window declarations
├── mainwindow.cpp            # Main window logic
├── mainwindow.ui             # UI layout file (Qt Designer)
├── screenshots/              # UI screenshots for documentation
│   ├── array_tab.png
```

---

## ⚙️ Requirements
- Qt 5 or Qt 6
- CMake ≥ 3.5
- C++17 compatible compiler (GCC, Clang, or MSVC)

---

## 🏗️ Build Instructions

1. **Create a build directory**  
```bash
mkdir build && cd build
```

2. **Generate the build system using CMake**  
```bash
cmake ..
```

3. **Compile the application**  
```bash
cmake --build .
```

---

## 🚀 How to Use

1. Launch the application from the `build` directory.
2. Navigate through the tabs to explore different data structures.
3. Use the input fields and buttons to perform operations.
4. Results are displayed instantly with visual updates.

---

## 🖼️ Screenshots

### 📦 Array
- **Operations:** Insert, Delete, Sort, Expand
![Array 1](screenshots/array.png)
![Array 2](screenshots/array2.png)
![Array 3](screenshots/array3.png)
![Array 4](screenshots/array4.png)
![Array 5](screenshots/array5.png)

---

### 🔗 Circular Linked List
- **Operations:** Insert, Delete, Traverse
![CLL 1](screenshots/circular_linked_list.png)
![CLL 2](screenshots/circular_linked_list2.png)
![CLL 3](screenshots/circular_linked_list3.png)

---

### 🔄 Circular Queue
- **Operations:** Enqueue, Dequeue, Display
![CQ 1](screenshots/circular_Queue.png)
![CQ 2](screenshots/circular_queue2.png)
![CQ 3](screenshots/circular_Queue3.png)

---

### 🔁 Double-Ended Queue (Deque)
- **Operations:** Enqueue/Dequeue Front & Rear, Display
![Deque 1](screenshots/double_ended_queues.png)
![Deque 2](screenshots/double_ended_queues2.png)
![Deque 3](screenshots/double_ended_queues3.png)
![Deque 4](screenshots/double_ended_queues4.png)
![Deque 5](screenshots/double_ended_queues5.png)

---

### 🔗 Doubly Circular Linked List
- **Operations:** Insert, Delete, Traverse
![DCLL 1](screenshots/doubly_circular.png)
![DCLL 2](screenshots/doubly_circular2.png)
![DCLL 3](screenshots/doubly_circular3.png)
![DCLL 4](screenshots/doubly_circular4.png)

---

### 🔁 Doubly Linked List
- **Operations:** Insert, Delete, Forward & Backward Display
![DLL 1](screenshots/doubly_linked_list.png)
![DLL 2](screenshots/doubly_linked_list2.png)
![DLL 3](screenshots/doubly_linked_list3.png)

---

### 📚 Stack
- **Operations:** Push, Pop, Peek, Display
![Stack 1](screenshots/stack.png)
![Stack 2](screenshots/stack2.png)
![Stack 3](screenshots/stack3.png)
![Stack 4](screenshots/stack4.png)


---

## 📝 Notes

- The **Array** module is fully implemented and functional.
- Other modules (Stacks, Queues, Linked Lists) may have partial backend support.
- UI elements are in place for all data structures to support future feature extensions.


