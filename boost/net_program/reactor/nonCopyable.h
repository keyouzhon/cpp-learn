#ifndef __noCopyable_H__
#define __noCopyable_H__
class nonCopyable
{
protected:
    nonCopyable(){};
    ~nonCopyable(){};
    nonCopyable(const nonCopyable &)=delete;
    nonCopyable & operator=(const nonCopyable &)=delete;

}
;




#endif
