/*
 * XREFs of ?OnDaemonTimerRateChanged@ForegroundLaunch@@YAX_N@Z
 * Callers:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 * Callees:
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 */

void __fastcall ForegroundLaunch::OnDaemonTimerRateChanged(ForegroundLaunch *this, __int64 a2)
{
  char v2; // bl
  __int64 UserSessionState; // rax

  v2 = (char)this;
  UserSessionState = W32GetUserSessionState(this, a2);
  CForegroundLaunch::OnDaemonTimerRateChanged(*(CForegroundLaunch **)(UserSessionState + 20048), v2);
}
