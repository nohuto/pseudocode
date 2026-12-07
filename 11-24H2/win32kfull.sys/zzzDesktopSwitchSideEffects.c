/*
 * XREFs of zzzDesktopSwitchSideEffects
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     xxxSwitchDesktop
 * Callees:
 *     ?InterQueueMsgCleanup@@YAXK@Z
 *     SetOrClrWF
 */

char zzzDesktopSwitchSideEffects()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct tagWND *v6; // rdx

  ForceResetMouseButtonsDownState();
  InterQueueMsgCleanup(v0);
  *(_QWORD *)(W32GetUserSessionState(v1) + 20016) = 0LL;
  UserSessionState = W32GetUserSessionState(v2);
  if ( *(_QWORD *)(UserSessionState + 20328) )
  {
    UserSessionState = W32GetUserSessionState(v4);
    v5 = *(_QWORD *)(UserSessionState + 20328);
    if ( *(_QWORD *)(v5 + 8) )
    {
      UserSessionState = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 20328) + 8LL);
      v6 = *(struct tagWND **)(UserSessionState + 24);
      if ( v6 )
      {
        UserSessionState = *((_QWORD *)v6 + 5);
        if ( (*(_BYTE *)(UserSessionState + 31) & 8) != 0 )
        {
          LOBYTE(UserSessionState) = SetOrClrWF(0, v6, 0xF08u, 1);
        }
      }
    }
  }
  return UserSessionState;
}
