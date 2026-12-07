/*
 * XREFs of ?OnDaemonTimerRateChanged@ForegroundLaunch@@YAX_N@Z
 * Callers:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 * Callees:
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 */

void __fastcall ForegroundLaunch::OnDaemonTimerRateChanged(ForegroundLaunch *this)
{
  char v1; // bl
  __int64 UserSessionState; // rax

  v1 = (char)this;
  UserSessionState = W32GetUserSessionState(this);
  CForegroundLaunch::OnDaemonTimerRateChanged(*(CForegroundLaunch **)(UserSessionState + 20048), v1);
}
