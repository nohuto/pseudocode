/*
 * XREFs of ?HasDelayDeleteResources@CComposition@@QEBA_NXZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 * Callees:
 *     <none>
 */

bool __fastcall CComposition::HasDelayDeleteResources(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  bool v3; // di

  v1 = this + 144;
  EnterCriticalSection(this + 144);
  v3 = *(_QWORD *)&this[145].LockCount != 0LL;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return v3;
}
