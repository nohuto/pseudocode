/*
 * XREFs of ?SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180200D74
 * Callers:
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF6A4 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180200FD8 (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::SetBatteryQuotaTimer(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  _TP_TIMER *v1; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_TP_TIMER *)*((_QWORD *)this + 113);
  pftDueTime = (_FILETIME)-144000000000LL;
  SetThreadpoolTimer(v1, &pftDueTime, 0, 0x493E0u);
}
