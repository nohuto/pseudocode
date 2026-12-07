/*
 * XREFs of xxxRemoteShadowSetup
 * Callers:
 *     NtUserRemoteShadowSetup
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 */

__int64 __fastcall xxxRemoteShadowSetup(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax

  v2 = WPP_GLOBAL_Control;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0x15u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v6 = *(_QWORD *)(W32GetUserGdiSessionState(v2, a2) + 40);
  if ( PsGetCurrentProcess(v8, v7, v9, v10) != v6 )
  {
    return 3221225506LL;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v12, v11) + 56480) || *(_DWORD *)(W32GetUserSessionState(v15, v14) + 56332) )
  {
    xxxRemoteStopScreenUpdates(v15, v14);
  }
  v16 = W32GetUserSessionState(v15, v14);
  ++*(_DWORD *)(v16 + 56480);
  return 0LL;
}
