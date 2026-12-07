/*
 * XREFs of ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetEffectiveDpi(CImmersiveMonitor *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int DpiForMonitor; // edi
  __int64 *v7; // rcx

  AcquireSRWLockShared(&stru_1804D1C28);
  *a2 = 0;
  DpiForMonitor = -2147023435;
  *a3 = 0;
  v7 = (__int64 *)*((_QWORD *)this + 10);
  if ( v7 )
  {
    DpiForMonitor = GetDpiForMonitor(*v7, 0LL, (__int64)a2, (__int64)a3);
  }
  ReleaseSRWLockShared(&stru_1804D1C28);
  return DpiForMonitor;
}
