/*
 * XREFs of ?Release@CTypeAheadFramework@@UEAAKXZ
 * Callers:
 *     ?Release@CTypeAheadFramework@@W7EAAKXZ
 *     ?Release@CTypeAheadFramework@@WBA@EAAKXZ
 *     ?Release@CTypeAheadFramework@@WBI@EAAKXZ
 *     CTypeAheadFramework_CreateInstance
 * Callees:
 *     ??_ECTypeAheadFramework@@EEAAPEAXI@Z
 */

__int64 __fastcall CTypeAheadFramework::Release(CTypeAheadFramework *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CTypeAheadFramework::`vector deleting destructor'(this, 1);
  }
  return v1;
}
