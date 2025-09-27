CPP = clang++ --std=c++17 -g -Wall -Wextra -Werror # compilier flags als variable

SRC := $(shell find . -name 'test.cpp')
LIB := $(shell find . -name 'dbg.h')

EXE := program


all: $(EXE)
	$(CPP) *.o -o $(EXE)

$(EXE): $(SRC) $(LIB)
	$(CPP) -c $<

clean:
	-rm -rf *.o $(EXE)