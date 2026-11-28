/*
 * XREFs of ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x180124B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800375A8 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CKeyboardLogicSingleton *__fastcall CKeyboardLogicSingleton::`vector deleting destructor'(
        CKeyboardLogicSingleton *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CKeyboardLogicSingleton::~CKeyboardLogicSingleton(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
