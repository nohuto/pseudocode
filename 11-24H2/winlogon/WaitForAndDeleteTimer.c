/*
 * XREFs of WaitForAndDeleteTimer @ 0x140042570
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14000C26C (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     NotifyUnloadConfiguration @ 0x140011944 (NotifyUnloadConfiguration.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140039E08 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140040568 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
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
