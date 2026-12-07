/*
 * XREFs of RemoteRedrawRectangle
 * Callers:
 *     CtxDisplayIOCtl
 *     NtUserRemoteRedrawRectangle
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     GetThreadDesktopWindow
 *     vDrvInvalidateRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRedrawWindow
 */

__int64 __fastcall RemoteRedrawRectangle(__int64 a1)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v6; // rdx
  struct tagWND *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xCu,
      (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
  }
  result = W32GetUserSessionState(a1);
  if ( !*(_QWORD *)(result + 20336) )
  {
    result = GetThreadDesktopWindow(0LL, v6);
    v7 = (struct tagWND *)result;
    if ( result )
    {
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, result);
      v9 = W32GetUserSessionState(v8);
      vDrvInvalidateRect(*(Gre::Base **)(*(_QWORD *)(v9 + 44480) + 48LL), a1);
      xxxRedrawWindow(v7, a1, 0LL, 645);
      return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
    }
  }
  return result;
}
