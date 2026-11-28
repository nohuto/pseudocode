/*
 * XREFs of ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140063FFC
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B2E0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x1400570F0 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140039E08 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140040808 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 */

void __fastcall CUser::LogoffCleanup(CUser *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rsi

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork(this);
  v2 = qword_1400E45C0;
  v3 = 14LL;
  do
  {
    if ( *v2 )
    {
      CloseHandle(*v2);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  CUser::StopUserPresencePolling(this, 0);
}
