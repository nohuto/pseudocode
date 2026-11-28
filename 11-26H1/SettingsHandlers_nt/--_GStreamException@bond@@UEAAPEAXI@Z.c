/*
 * XREFs of ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x18005BFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Exception@bond@@UEAA@XZ @ 0x18005AA18 (--1Exception@bond@@UEAA@XZ.c)
 */

bond::StreamException *__fastcall bond::StreamException::`scalar deleting destructor'(
        bond::StreamException *this,
        char a2)
{
  bond::Exception::~Exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
