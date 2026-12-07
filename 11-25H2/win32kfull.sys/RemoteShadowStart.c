/*
 * XREFs of RemoteShadowStart
 * Callers:
 *     NtUserRemoteShadowStart
 * Callees:
 *     bDrvShadowConnect
 *     GetRemoteHDEV
 *     memmove
 *     RemoteRedrawScreen
 *     SetPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RemoteShadowStart(volatile void *a1, unsigned int a2)
{
  SIZE_T v2; // rsi
  __int64 v3; // rdx
  __int64 RemoteContext; // r14
  char v5; // bl
  unsigned int *v6; // rcx
  char v7; // di
  __int64 UserSessionState; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  Gre::Base *RemoteHDEV; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  void *v30; // [rsp+40h] [rbp-18h]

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
      0x16u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(v6, v3) + 40);
  if ( PsGetCurrentProcess(v11, v10, v12, v13) != v9 )
  {
    return 3221225506LL;
  }
  ProbeForRead(a1, v2, 1u);
  v30 = (void *)Win32AllocPoolWithQuotaZInit(v2, 1769435989LL);
  if ( !v30 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(v30, (const void *)a1, v2);
  if ( *(_DWORD *)(W32GetUserSessionState(v16, v15) + 56340) )
  {
    RemoteHDEV = *(Gre::Base **)(W32GetUserSessionState(v18, v17) + 56384);
  }
  else
  {
    v20 = *(_QWORD *)(RemoteContext + 40);
    v21 = W32GetUserSessionState(v18, v17);
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(*(unsigned __int16 *)(v21 + 56328), v20);
  }
  v22 = bDrvShadowConnect(RemoteHDEV, (__int64)v30, v2);
  Win32FreePool(v30);
  if ( !v22 )
  {
    return 3221880856LL;
  }
  v25 = W32GetUserSessionState(v24, v23);
  RemoteRedrawScreen((void **)(v25 + 20336), v26);
  SetPointer(1LL);
  v29 = W32GetUserSessionState(v28, v27);
  *(_DWORD *)(*(_QWORD *)(v29 + 21056) + 2236LL) |= 2u;
  return 0LL;
}
