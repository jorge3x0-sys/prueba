all: main

Brazo.o: Brazo.cpp Brazo.h
	g++ -c Brazo.cpp

main.o: main.cpp Brazo.h
	g++ -c main.cpp

main: main.o Brazo.o
	g++ -o main main.o Brazo.o

clean:
	rm -f *.o main

test: all
	./main
