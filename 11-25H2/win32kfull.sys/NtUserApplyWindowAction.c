/*
 * XREFs of NtUserApplyWindowAction
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0CDisableILCheckAuto@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1CDisableILCheckAuto@@QEAA@XZ
 *     ?RemoveLastSystemOperationData@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     IAMThreadAccessGranted
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserApplyWindowAction(WindowActions *this, volatile void *Source)
{
  const struct tagTHREADINFO *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _WINDOW_ACTION *v7; // r8
  int v8; // edi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // rdx
  char v14; // si
  char v15; // bl
  __int64 UserSessionState; // rax
  int v17; // eax
  char v18; // si
  char v19; // r12
  WindowActions *v20; // r14
  __int64 v21; // rdx
  char v22; // bl
  void *v23; // r9
  __int64 v24; // rdx
  char v25; // r15
  __int64 v26; // rbx
  void *v27; // r9
  const struct tagTHREADINFO *v28; // r13
  char v29; // bl
  __int64 v30; // rax
  int v31; // r15d
  struct tagWND *v32; // rdx
  struct _WINDOW_ACTION *v33; // r9
  struct tagWND *v34; // rdx
  int v35; // ebx
  __int64 v36; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v39[16]; // [rsp+78h] [rbp-110h] BYREF
  struct _WINDOW_ACTION Destination; // [rsp+88h] [rbp-100h] BYREF
  struct _WINDOW_ACTION v41; // [rsp+F0h] [rbp-98h] BYREF

  v4 = (const struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  memset_0(&v41, 0, sizeof(v41));
  memset_0(&Destination, 0, sizeof(Destination));
  RtlCopyFromUser(&Destination, Source, 0x60uLL);
  v41 = Destination;
  v8 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = WindowActions::xxxApplyAction(this, &v41, v7);
    if ( v9 )
    {
      v12 = v9;
LABEL_4:
      UserSetLastError(v12);
      goto LABEL_53;
    }
LABEL_52:
    v8 = 1;
    goto LABEL_53;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext(v6, v5) & 0xF) != 2 )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(UserSessionState + 56744),
        3u,
        4u,
        0x63u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    v12 = 5023;
    goto LABEL_4;
  }
  LOBYTE(v17) = IAMThreadAccessGranted(v4, v13);
  if ( v17 )
  {
    v18 = 1;
    v19 = 1;
    CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)v39);
    v20 = (WindowActions *)ValidateHwnd((__int64)this);
    CDisableILCheckAuto::~CDisableILCheckAuto((CDisableILCheckAuto *)v39);
  }
  else
  {
    v19 = 0;
    v20 = (WindowActions *)ValidateHwnd((__int64)this);
    v18 = 1;
  }
  if ( !v20 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v18 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v21) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v18,
        v22,
        v23,
        3u,
        4u,
        0x64u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        this);
    }
LABEL_27:
    v12 = 87;
    goto LABEL_4;
  }
  if ( !IsTopLevelWindow((__int64)v20) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v18 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *(_QWORD *)v20;
      v27 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v24) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v18,
        v25,
        v27,
        3u,
        4u,
        0x65u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        v26);
    }
    goto LABEL_27;
  }
  v28 = (const struct tagTHREADINFO *)*((_QWORD *)v20 + 2);
  if ( v28 != v4 && !v19 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v18 = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v24);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v29,
        *(void **)(v30 + 56744),
        3u,
        4u,
        0x66u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    v12 = 5;
    goto LABEL_4;
  }
  v31 = v41.kinds & 0x400;
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v4, (__int64)v20);
  LOBYTE(v32) = v28 == v4;
  v35 = WindowActions::xxxApplyActionOld(v20, v32, (int *)&v41, v33);
  if ( !v35 )
  {
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, (__int64)v34);
    goto LABEL_52;
  }
  if ( !v31 && (v41.kinds & 0x400) != 0 )
  {
    WindowActions::RemoveLastSystemOperationData(v20, v34);
  }
  UserSetLastError(v35);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v36);
LABEL_53:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v8;
}
