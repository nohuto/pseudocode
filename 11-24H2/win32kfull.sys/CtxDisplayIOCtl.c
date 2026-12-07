/*
 * XREFs of CtxDisplayIOCtl
 * Callers:
 *     NtUserCtxDisplayIOCtl
 * Callees:
 *     bDrvDisplayIOCtl
 *     GetRemoteHDEV
 *     RemoteRedrawRectangle
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CtxDisplayIOCtl(char a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 RemoteContext; // r15
  char v8; // bl
  char v9; // di
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  Gre::Base *RemoteHDEV; // rax
  __int64 v13; // rbx
  __int64 v14; // rax

  RemoteContext = GreGetRemoteContext();
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v6);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0x1Bu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v6) + 56340) )
  {
    RemoteHDEV = *(Gre::Base **)(W32GetUserSessionState(v11) + 56384);
  }
  else
  {
    v13 = *(_QWORD *)(RemoteContext + 40);
    v14 = W32GetUserSessionState(v11);
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(*(unsigned __int16 *)(v14 + 56328), v13);
  }
  if ( !(unsigned int)bDrvDisplayIOCtl(RemoteHDEV, a2, a3) )
  {
    return 3221880856LL;
  }
  if ( (a1 & 1) != 0 )
  {
    RemoteRedrawRectangle(0LL);
  }
  return 0LL;
}
