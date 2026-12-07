/*
 * XREFs of NtUserRemoteRedrawScreen
 * Callers:
 *     <none>
 * Callees:
 *     RemoteRedrawScreen
 */

__int64 NtUserRemoteRedrawScreen()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx

  EnterCrit(0LL, 0LL);
  v2 = *(_QWORD *)(W32GetUserGdiSessionState(v1, v0) + 40);
  if ( PsGetCurrentProcess(v4, v3, v5, v6) == v2 )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v8, v7) + 56480) || *(_DWORD *)(W32GetUserSessionState(v8, v7) + 56332) )
    {
      UserSessionState = W32GetUserSessionState(v8, v7);
      v9 = RemoteRedrawScreen((void **)(UserSessionState + 20336), v11);
    }
    else
    {
      v9 = -1073741823;
    }
  }
  else
  {
    v9 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v9;
}
