/*
 * XREFs of ?OnDaemonTimer@ShellForegroundBoost@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DeBoostIfTime@CShellForegroundBoost@@QEAAX_J@Z
 */

void __fastcall ShellForegroundBoost::OnDaemonTimer(ShellForegroundBoost *this, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(this, a2);
  CShellForegroundBoost::DeBoostIfTime(
    *(CShellForegroundBoost **)(UserSessionState + 20056),
    *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL);
}
