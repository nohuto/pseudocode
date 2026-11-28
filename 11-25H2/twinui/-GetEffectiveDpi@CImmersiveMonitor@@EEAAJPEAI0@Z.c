/*
 * XREFs of ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x1800A2810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetEffectiveDpi(CImmersiveMonitor *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int DpiForMonitor; // edi
  _QWORD *v7; // rcx

  AcquireSRWLockShared(&stru_1804D2BB8);
  *a2 = 0;
  DpiForMonitor = -2147023435;
  *a3 = 0;
  v7 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v7 )
    DpiForMonitor = GetDpiForMonitor(*v7, 0LL, a2, a3);
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return DpiForMonitor;
}
