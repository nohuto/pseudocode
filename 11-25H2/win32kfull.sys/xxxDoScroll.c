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
  unsigned __int16 v5; // r15
  unsigned __int16 v6; // r12
  char v9; // di
  char v10; // bp
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // r9
  ULONG_PTR *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-98h]
  __int64 v17; // [rsp+28h] [rbp-90h]
  __int64 v18; // [rsp+30h] [rbp-88h]
  __int64 v19; // [rsp+38h] [rbp-80h]
  ULONG_PTR BugCheckParameter3[9]; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int16 v21; // [rsp+D8h] [rbp+20h]

  v21 = a4;
  v5 = a4;
  v6 = a3;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    GetScrollRequestCodeString((unsigned __int16)a3, a5);
    v13 = *(void **)(W32GetUserSessionState(v12, v11) + 56744);
    WPP_RECORDER_AND_TRACE_SF_qqsdl(WPP_GLOBAL_Control->Logger, v9, v10, v13, v16, v17, v18, v19);
    v5 = v21;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a2);
  if ( a1 )
  {
    v14 = *(ULONG_PTR **)a1;
  }
  else
  {
    v14 = 0LL;
  }
  xxxSendTransformableMessageTimeout(
    (const struct tagTHREADINFO **)a2,
    (unsigned int)(a5 != 0) + 276,
    v6 | (v5 << 16),
    v14,
    0,
    0,
    0LL,
    1,
    1);
  xxxWindowEvent(0x800Eu, a2, (a5 != 0) - 6, 0, 1);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
}
