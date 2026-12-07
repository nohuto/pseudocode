/*
 * XREFs of ?HasDelayDeleteResources@CComposition@@QEBA_NXZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 * Callees:
 *     <none>
 */

bool __fastcall CComposition::HasDelayDeleteResources(CComposition *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  bool v3; // di

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 5752);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 5752));
  v3 = *((_QWORD *)this + 725) != 0LL;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return v3;
}
