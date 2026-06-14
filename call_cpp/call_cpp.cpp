#include <emscripten/bind.h>
#include <algorithm>

using namespace emscripten;

class Analysis{
    public:
        int m_val;

        Analysis(int init){
            m_val=init;
        }

        void setPlus(int value){
            m_val+=value;
        }

        int squareValue(){
            return m_val*m_val;
        }
};

EMSCRIPTEN_BINDINGS(my_module){
    class_<Analysis>("Analysis")
    .constructor<int>()
    .function("setPlus", &Analysis::setPlus)
    .function("squareValue", &Analysis::squareValue)
    .property("m_val", &Analysis::m_val);
}