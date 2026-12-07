/*
 * XREFs of ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 * Callers:
 *     ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     xxxDoScrollMenu
 *     xxxEndScroll
 *     xxxSBTrackInit
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     GetScrollRequestCodeString
 *     WPP_RECORDER_AND_TRACE_SF_qqsdl
 *     xxxSendTransformableMessageTimeout
 *     xxxWindowEvent
 */

void __fastcall xxxDoScroll(struct tagWND *a1, struct tagWND *a2, int a3, __int64 a4, int a5)
{
  char v6; // di
  char v7; // bp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-98h]
  __int64 v13; // [rsp+28h] [rbp-90h]
  __int64 v14; // [rsp+30h] [rbp-88h]
  __int64 v15; // [rsp+38h] [rbp-80h]
  ULONG_PTR BugCheckParameter3[9]; // [rsp+70h] [rbp-48h] BYREF

  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    GetScrollRequestCodeString(a3, a5);
    UserSessionState = W32GetUserSessionState(v9, v8);
    WPP_RECORDER_AND_TRACE_SF_qqsdl(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      v12,
      v13,
      v14,
      v15);
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a2);
  xxxSendTransformableMessageTimeout(a2, (a5 != 0) + 276, 0, 0, 0LL, 1, 1);
  xxxWindowEvent(0x800Eu, a2, (a5 != 0) - 6, 0, 1);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
}
