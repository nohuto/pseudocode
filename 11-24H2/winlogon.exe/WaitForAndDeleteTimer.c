/*
 * XREFs of WaitForAndDeleteTimer
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     NotifyUnloadConfiguration
 * Callees:
 *     <none>
 */

void __fastcall WaitForAndDeleteTimer(PTP_TIMER *a1)
{
  TpSetTimer(*a1, 0LL, 0, 0);
  TpWaitForTimer(*a1, 1u);
  TpReleaseTimer(*a1);
  *a1 = 0LL;
}
