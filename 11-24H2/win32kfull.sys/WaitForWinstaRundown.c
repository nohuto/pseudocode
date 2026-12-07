/*
 * XREFs of ?WaitForWinstaRundown@@YAXPEAU_KEVENT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WaitForWinstaRundown(_KEVENT *StartContext)
{
  _EX_RUNDOWN_REF *UserSessionState; // rax
  __int64 v2; // rcx
  _EX_RUNDOWN_REF *v3; // rax

  if ( StartContext )
  {
    KeSetEvent(StartContext, 1, 0);
  }
  UserSessionState = (_EX_RUNDOWN_REF *)W32GetUserSessionState(StartContext);
  ExWaitForRundownProtectionRelease(UserSessionState + 6380);
  v3 = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v2);
  ExRundownCompleted(v3 + 6380);
}
