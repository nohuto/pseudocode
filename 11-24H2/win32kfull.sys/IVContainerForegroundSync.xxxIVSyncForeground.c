/*
 * XREFs of ?xxxIVSyncForeground@IVContainerForegroundSync@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall IVContainerForegroundSync::xxxIVSyncForeground(IVContainerForegroundSync *this)
{
  WPP_TRACE_CONTROL_BLOCK *v1; // rcx
  char v2; // di
  char v3; // bl
  char v4; // si
  __int64 UserSessionState; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 *ShellSpecialWindow; // rsi
  char v12; // bp
  __int64 v13; // rbx
  __int64 v14; // rax
  char v15; // bp
  __int64 v16; // rax
  __int64 v17; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v1 = WPP_GLOBAL_Control;
  v2 = 1;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x75u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  v6 = W32GetUserSessionState(v1);
  v8 = *(_QWORD *)(v6 + 20680);
  if ( v8 )
  {
    ShellSpecialWindow = (__int64 *)ValidateHwnd(*(_QWORD *)(v6 + 20680));
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v2 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v2,
        v15,
        *(void **)(v16 + 56744),
        4u,
        2u,
        0x77u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v8);
    }
  }
  else
  {
    v9 = W32GetUserSessionState(v7);
    ShellSpecialWindow = (__int64 *)ShellWindowManagement::GetShellSpecialWindow(*(_QWORD *)(v9 + 20328), 0);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v10 = WPP_GLOBAL_Control->Flags[0], (v10 & 2) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v2 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *ShellSpecialWindow;
      v14 = W32GetUserSessionState(v10);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v2,
        v12,
        *(void **)(v14 + 56744),
        4u,
        2u,
        0x76u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v13);
    }
  }
  if ( ShellSpecialWindow )
  {
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
      BugCheckParameter3,
      (__int64)ShellSpecialWindow);
    xxxSetForegroundWindowWithOptions((__int64)ShellSpecialWindow, 0x1Fu, 128, 0);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
  }
}
