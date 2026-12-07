/*
 * XREFs of ?GetEffectiveDpiNoLock@CImmersiveMonitor@@EEAAJPEAI0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetEffectiveDpiNoLock(
        CImmersiveMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 result; // rax
  __int64 *v4; // rcx

  *a2 = 0;
  result = 2147943861LL;
  *a3 = 0;
  v4 = (__int64 *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    return GetDpiForMonitor(*v4, 0LL, (__int64)a2, (__int64)a3);
  }
  return result;
}
