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
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  Gre::Base *RemoteHDEV; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 UserSessionState; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  void *v29; // [rsp+40h] [rbp-18h]

  v2 = a2;
  RemoteContext = GreGetRemoteContext();
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = &WPP_RECORDER_INITIALIZED;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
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
  v29 = (void *)Win32AllocPoolWithQuotaZInit(v2, 1769435989LL);
  if ( !v29 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(v29, (const void *)a1, v2);
  v14 = W32GetUserSessionState(v13);
  if ( *(_DWORD *)(v14 + 56340) )
  {
    RemoteHDEV = *(Gre::Base **)(W32GetUserSessionState(v15) + 56384);
  }
  else
  {
    v24 = *(_QWORD *)(RemoteContext + 40);
    v25 = W32GetUserSessionState(v15);
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(*(unsigned __int16 *)(v25 + 56328), v24);
  }
  bDrvShadowDisconnect(RemoteHDEV, (__int64)v29, v2);
  Win32FreePool(v29);
  if ( *(_DWORD *)(W32GetUserSessionState(v17) + 56480) )
  {
    v27 = W32GetUserSessionState(v18);
    --*(_DWORD *)(v27 + 56480);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v18) + 56480) || *(_DWORD *)(W32GetUserSessionState(v19) + 56332) )
  {
    v20 = W32GetUserSessionState(v19);
    RemoteRedrawScreen((void **)(v20 + 20336));
  }
  LOBYTE(v19) = 1;
  SetPointerInternal(v19, 6);
  if ( !*(_DWORD *)(W32GetUserSessionState(v21) + 56480) )
  {
    v28 = W32GetUserSessionState(v22);
    *(_DWORD *)(*(_QWORD *)(v28 + 21056) + 2236LL) &= ~2u;
  }
  return 0LL;
}
