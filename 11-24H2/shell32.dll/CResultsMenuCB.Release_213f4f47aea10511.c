/*
 * XREFs of ?Release@CResultsMenuCB@@UEAAKXZ
 * Callers:
 *     ?Release@CResultsMenuCB@@W7EAAKXZ
 * Callees:
 *     ??_ECResultsMenuCB@@EEAAPEAXI@Z
 */

__int64 __fastcall CResultsMenuCB::Release(CResultsMenuCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CResultsMenuCB::`vector deleting destructor'(this, 1);
  }
  return v1;
}
