/*
 * XREFs of ?Apply@ShellForegroundBoost@@YAXPEAUtagPROCESSINFO@@_N@Z
 * Callers:
 *     NtUserShellForegroundBoostProcess
 * Callees:
 *     ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?DeBoost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 */

void __fastcall ShellForegroundBoost::Apply(struct _EPROCESS **this, struct tagPROCESSINFO *a2)
{
  __int64 v3; // rax
  __int64 UserSessionState; // rax

  if ( (_BYTE)a2 )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    CShellForegroundBoost::Boost(*(PULONG_PTR *)(UserSessionState + 20056), this);
  }
  else
  {
    v3 = W32GetUserSessionState(this, a2);
    CShellForegroundBoost::DeBoost(*(PULONG_PTR *)(v3 + 20056), (struct tagPROCESSINFO *)this);
  }
}
