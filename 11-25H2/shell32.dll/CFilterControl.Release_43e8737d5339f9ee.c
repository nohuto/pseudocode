/*
 * XREFs of ?Release@CFilterControl@@UEAAKXZ
 * Callers:
 *     ?Release@CFilterControl@@W7EAAKXZ
 *     ?Release@CFilterControl@@WBA@EAAKXZ
 *     CFilterControl_CreateInstance
 * Callees:
 *     ??_GCFilterControl@@EEAAPEAXI@Z
 */

__int64 __fastcall CFilterControl::Release(CFilterControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CFilterControl::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
