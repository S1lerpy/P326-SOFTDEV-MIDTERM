import serial
import time


arduino = serial.Serial('COM3', 9600)
time.sleep(2)  

print("===================================")
print("1-5 = Choose LED pattern")
print("6   = Turn OFF LEDs")
print("Type 'exit' to stop the program")


while True:
    uInput = input("Enter number or 'exit': ")

    # If user types exit, stop the loop
    if uInput == "exit":
        print("Program ending... Turning LEDs off.")
        arduino.write(b"OFF\n")   # send OFF command
        break

    # If user types 1 to 6
    elif uInput == "1":
        arduino.write(b"Pattern 1\n")
        print("Pattern 1 sent!")
    elif uInput == "2":
        arduino.write(b"Pattern 2\n")
        print("Pattern 2 sent!")
    elif uInput == "3":
        arduino.write(b"Pattern 3\n")
        print("Pattern 3 sent!")
    elif uInput == "4":
        arduino.write(b"Pattern 4\n")
        print("Pattern 4 sent!")
    elif uInput == "5":
        arduino.write(b"Pattern 5\n")
        print("Pattern 5 sent!")
    elif uInput == "6":
        arduino.write(b"OFF\n")
        print("LEDs turned OFF")
    else:
        print("Invalid input! Please enter 1–6 or 'exit'.")

arduino.close()
