/*
 * XREFs of ?LogoffCleanup@CUser@@QEAAXXZ
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 */

void __fastcall CUser::LogoffCleanup(PTP_TIMER *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rsi

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork((CUser *)this);
  v2 = qword_1400E55C0;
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
  CUser::StopUserPresencePolling((CUser *)this, 0);
}
