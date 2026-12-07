/*
 * XREFs of ??_Eilifetime_base@xwil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 */

xwil::ilifetime_base *__fastcall xwil::ilifetime_base::`vector deleting destructor'(
        xwil::ilifetime_base *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
