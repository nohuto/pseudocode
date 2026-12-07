/*
 * XREFs of ?InvalidateWeakRef@CMILCOMWeakRef@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMILCOMWeakRef::InvalidateWeakRef(CMILCOMWeakRef *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_QWORD *)this + 7) = 0LL;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
