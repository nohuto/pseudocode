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
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 UserSessionState; // rdi
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  char v6; // bl
  char v7; // si
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD *RemoteHDEV; // rax
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx

  RemoteContext = GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v2, v1);
  v5 = WPP_GLOBAL_Control;
  v6 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v3 = WPP_GLOBAL_Control->Flags[0];
    if ( (v3 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v6 = 1;
    }
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(v3, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(v19 + 56744),
      4u,
      3u,
      0x1Au,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v3, v5) + 40);
  if ( PsGetCurrentProcess(v10, v9, v11, v12) != v8 )
  {
    return 3221225506LL;
  }
  if ( *(_DWORD *)(UserSessionState + 56332) )
  {
    if ( *(_DWORD *)(UserSessionState + 56340) )
    {
      RemoteHDEV = *(_DWORD **)(UserSessionState + 56384);
      v14 = *(_QWORD *)(UserSessionState + 56376);
      v15 = *(_QWORD *)(UserSessionState + 56408);
    }
    else
    {
      v15 = *(_QWORD *)(UserSessionState + 56496);
      v14 = *(_QWORD *)(UserSessionState + 56264);
      RemoteHDEV = (_DWORD *)GetRemoteHDEV(
                               *(unsigned __int16 *)(UserSessionState + 56328),
                               *(_QWORD *)(RemoteContext + 40));
    }
    if ( !(unsigned int)bDrvReconnect(RemoteHDEV, v14, v15, 1) )
    {
      return 3221880856LL;
    }
    v20 = W32GetUserSessionState(v17, v16);
    RemoteRedrawScreen((void **)(v20 + 20336), v21);
    UpdateKeyLights(0LL);
  }
  return 0LL;
}
