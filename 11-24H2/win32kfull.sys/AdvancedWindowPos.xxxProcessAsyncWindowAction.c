/*
 * XREFs of ?xxxProcessAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?CompleteDroppedAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     _IsTopLevelWindow
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall AdvancedWindowPos::xxxProcessAsyncWindowAction(AdvancedWindowPos *this, __int64 a2)
{
  HWND v2; // rdi
  char v3; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  AdvancedWindowPos *v7; // rsi
  char v8; // di
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v10; // rax
  struct AdvancedWindowPos::WindowAction *v11; // r8
  char v12; // bp
  void *v13; // r9
  char v14; // bp
  void *v15; // r9
  __int64 v16; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-18h] BYREF

  v2 = (HWND)a2;
  v3 = 1;
  LOBYTE(a2) = 1;
  v7 = (AdvancedWindowPos *)HMValidateHandleNoSecure((__int64)this, a2);
  if ( v7 )
  {
    v10 = PtiCurrent(v6, v5);
    Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v7, BugCheckParameter3);
    if ( IsTopLevelWindow((__int64)v7) )
    {
      if ( (*(_DWORD *)v2 & 0x200) == 0 || ((_DWORD)v2[1] & 0x10000) == 0 || (*((_DWORD *)v7 + 95) & 0x10) != 0 )
      {
        *((_DWORD *)v2 + 1) &= ~0x800u;
        *((_QWORD *)v2 + 18) = 0LL;
        AdvancedWindowPos::xxxApplyWindowAction((__int64)v7, (__int64)v2, 3u);
        goto LABEL_29;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v3 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v3,
          v14,
          v15,
          3u,
          4u,
          0x7Fu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          this);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v3 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v3,
          v12,
          v13,
          3u,
          4u,
          0x7Eu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          this);
      }
    }
    AdvancedWindowPos::CompleteDroppedAction(v7, (struct tagWND *)v2, v11);
LABEL_29:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v3 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v8,
      *(void **)(UserSessionState + 56744),
      3u,
      4u,
      0x7Du,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      this);
  }
}
