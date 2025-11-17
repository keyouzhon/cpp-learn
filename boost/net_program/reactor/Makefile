CXX = g++
CXXFLAGS = -std=c++11 -Wall -g

TARGET = my_app
SOURCES = Acceptor.cc EventLoop.h Socket.cc SocketIO.cc TcpConnection.cc test.cc EventLoop.cc InetAddress.cc# 轻松添加新文件
OBJECTS = $(SOURCES:.cpp=.o)

# --- 自动变量 ---
# $@: 规则中的目标名 (e.g., my_app)
# $<: 规则中的第一个依赖名 (e.g., main.cpp)
# $^: 规则中所有依赖的列表 (e.g., main.o utils.o)

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $^ -o $@

# --- 模式规则 (Pattern Rule) ---
# 这条规则告诉 make 如何从任意 .cpp 文件生成对应的 .o 文件
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(TARGET) $(OBJECTS)
