/*
 * XREFs of ?CancelForegroundActivate@ForegroundLaunch@@YAXXZ
 * Callers:
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 * Callees:
 *     ?CancelForegroundActivate@CForegroundLaunch@@QEAAXXZ
 */

void __fastcall ForegroundLaunch::CancelForegroundActivate(ForegroundLaunch *this, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(this, a2);
  CForegroundLaunch::CancelForegroundActivate(*(CForegroundLaunch **)(UserSessionState + 20048));
}
