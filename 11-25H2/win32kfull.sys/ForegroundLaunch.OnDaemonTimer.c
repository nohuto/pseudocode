/*
 * XREFs of ?OnDaemonTimer@ForegroundLaunch@@YAXXZ
 * Callers:
 *     _lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_
 * Callees:
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 */

void __fastcall ForegroundLaunch::OnDaemonTimer(ForegroundLaunch *this, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(this, a2);
  CForegroundLaunch::OnDaemonTimer(*(CForegroundLaunch **)(UserSessionState + 20048));
}
