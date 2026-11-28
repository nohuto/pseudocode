/*
 * XREFs of ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x1800DDC20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1_Node_if@std@@UEAA@XZ @ 0x1800DD13C (--1_Node_if@std@@UEAA@XZ.c)
 */

std::_Node_if *__fastcall std::_Node_if::`vector deleting destructor'(std::_Node_if *this, char a2)
{
  std::_Node_if::~_Node_if(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
