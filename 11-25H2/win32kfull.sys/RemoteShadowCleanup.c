/*
 * XREFs of RemoteShadowCleanup
 * Callers:
 *     NtUserRemoteShadowCleanup
 * Callees:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     bDrvShadowDisconnect
 *     GetRemoteHDEV
 *     memmove
 *     RemoteRedrawScreen
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RemoteShadowCleanup(volatile void *a1, unsigned int a2)
{
  SIZE_T v2; // rsi
  __int64 v3; // rdx
  __int64 RemoteContext; // r14
  char v5; // bl
  unsigned int *v6; // rcx
  char v7; // di
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  Gre::Base *RemoteHDEV; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 UserSessionState; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  void *v37; // [rsp+40h] [rbp-18h]

  v2 = a2;
  RemoteContext = GreGetRemoteContext();
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = &WPP_RECORDER_INITIALIZED;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v7,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0x18u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v6, v3) + 40);
  if ( PsGetCurrentProcess(v10, v9, v11, v12) != v8 )
  {
    return 3221225506LL;
  }
  ProbeForRead(a1, v2, 1u);
  v37 = (void *)Win32AllocPoolWithQuotaZInit(v2, 1769435989LL);
  if ( !v37 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(v37, (const void *)a1, v2);
  v15 = W32GetUserSessionState(v14, v13);
  if ( *(_DWORD *)(v15 + 56340) )
  {
    RemoteHDEV = *(Gre::Base **)(W32GetUserSessionState(v17, v16) + 56384);
  }
  else
  {
    v32 = *(_QWORD *)(RemoteContext + 40);
    v33 = W32GetUserSessionState(v17, v16);
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(*(unsigned __int16 *)(v33 + 56328), v32);
  }
  bDrvShadowDisconnect(RemoteHDEV, (__int64)v37, v2);
  Win32FreePool(v37);
  if ( *(_DWORD *)(W32GetUserSessionState(v20, v19) + 56480) )
  {
    v35 = W32GetUserSessionState(v22, v21);
    --*(_DWORD *)(v35 + 56480);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v22, v21) + 56480) || *(_DWORD *)(W32GetUserSessionState(v24, v23) + 56332) )
  {
    v25 = W32GetUserSessionState(v24, v23);
    RemoteRedrawScreen((void **)(v25 + 20336), v26);
  }
  LOBYTE(v24) = 1;
  SetPointerInternal(v24, 6LL);
  if ( !*(_DWORD *)(W32GetUserSessionState(v28, v27) + 56480) )
  {
    v36 = W32GetUserSessionState(v30, v29);
    *(_DWORD *)(*(_QWORD *)(v36 + 21056) + 2236LL) &= ~2u;
  }
  return 0LL;
}
