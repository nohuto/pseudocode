/*
 * XREFs of ?OnDaemonTimerRateChanged@ShellForegroundBoost@@YAX_N@Z
 * Callers:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 * Callees:
 *     ?DeBoostAll@CShellForegroundBoost@@QEAAXXZ
 */

void __fastcall ShellForegroundBoost::OnDaemonTimerRateChanged(ShellForegroundBoost *this, __int64 a2)
{
  __int64 UserSessionState; // rax

  if ( !(_BYTE)this )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    CShellForegroundBoost::DeBoostAll(*(CShellForegroundBoost **)(UserSessionState + 20056));
  }
}
