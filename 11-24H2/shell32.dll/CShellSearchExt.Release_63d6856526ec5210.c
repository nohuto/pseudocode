/*
 * XREFs of ?Release@CShellSearchExt@@UEAAKXZ
 * Callers:
 *     ?Release@CShellSearchExt@@W7EAAKXZ
 *     CShellSearchExt_CreateInstance
 * Callees:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z
 */

__int64 __fastcall CShellSearchExt::Release(CShellSearchExt *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CShellSearchExt::`vector deleting destructor'(this, 1);
  }
  return v1;
}
