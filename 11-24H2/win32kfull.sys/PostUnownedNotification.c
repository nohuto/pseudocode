/*
 * XREFs of ?PostUnownedNotification@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 * Callees:
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 */

void __fastcall PostUnownedNotification(struct tagWND *a1)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 20064)
      || (UserSessionState = W32GetUserSessionState(v2),
          v4 = 26LL,
          *(struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 144LL) != a1) )
    {
      v4 = 29LL;
    }
    PostIAMShellHookMessage(v4, *(_QWORD *)a1);
  }
}
