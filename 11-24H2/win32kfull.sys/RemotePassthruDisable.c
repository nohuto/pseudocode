/*
 * XREFs of RemotePassthruDisable
 * Callers:
 *     NtUserRemotePassthruDisable
 * Callees:
 *     bDrvReconnect
 *     GetRemoteHDEV
 *     RemoteRedrawScreen
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 RemotePassthruDisable()
{
  __int64 RemoteContext; // rbp
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 UserSessionState; // rdi
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  char v5; // bl
  char v6; // si
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _DWORD *RemoteHDEV; // rax
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v17; // rax
  __int64 v18; // rax

  RemoteContext = GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v1);
  v4 = WPP_GLOBAL_Control;
  v5 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v2 = WPP_GLOBAL_Control->Flags[0];
    if ( (v2 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v5 = 1;
    }
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(v2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(v17 + 56744),
      4u,
      3u,
      0x1Au,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v7 = *(_QWORD *)(W32GetUserGdiSessionState(v2, v4) + 40);
  if ( PsGetCurrentProcess(v9, v8, v10, v11) != v7 )
  {
    return 3221225506LL;
  }
  if ( *(_DWORD *)(UserSessionState + 56332) )
  {
    if ( *(_DWORD *)(UserSessionState + 56340) )
    {
      RemoteHDEV = *(_DWORD **)(UserSessionState + 56384);
      v13 = *(_QWORD *)(UserSessionState + 56376);
      v14 = *(_QWORD *)(UserSessionState + 56408);
    }
    else
    {
      v14 = *(_QWORD *)(UserSessionState + 56496);
      v13 = *(_QWORD *)(UserSessionState + 56264);
      RemoteHDEV = (_DWORD *)GetRemoteHDEV(
                               *(unsigned __int16 *)(UserSessionState + 56328),
                               *(_QWORD *)(RemoteContext + 40));
    }
    if ( !(unsigned int)bDrvReconnect(RemoteHDEV, v13, v14, 1) )
    {
      return 3221880856LL;
    }
    v18 = W32GetUserSessionState(v15);
    RemoteRedrawScreen((void **)(v18 + 20336));
    UpdateKeyLights(0LL);
  }
  return 0LL;
}
