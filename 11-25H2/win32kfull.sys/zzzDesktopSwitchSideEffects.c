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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rdx

  ForceResetMouseButtonsDownState();
  InterQueueMsgCleanup(v1, v0);
  *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20016) = 0LL;
  UserSessionState = W32GetUserSessionState(v5, v4);
  if ( *(_QWORD *)(UserSessionState + 20328) )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    v10 = *(_QWORD *)(UserSessionState + 20328);
    if ( *(_QWORD *)(v10 + 8) )
    {
      UserSessionState = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 20328) + 8LL);
      v11 = *(struct tagWND **)(UserSessionState + 24);
      if ( v11 )
      {
        UserSessionState = *((_QWORD *)v11 + 5);
        if ( (*(_BYTE *)(UserSessionState + 31) & 8) != 0 )
        {
          LOBYTE(UserSessionState) = SetOrClrWF(0, v11, 0xF08u, 1);
        }
      }
    }
  }
  return UserSessionState;
}
