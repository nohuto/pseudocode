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
  struct _WINDOW_ACTION *v5; // r8
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  char v11; // si
  char v12; // bl
  __int64 UserSessionState; // rax
  int v14; // eax
  __int64 v15; // rdx
  char v16; // si
  char v17; // r12
  WindowActions *v18; // r14
  char v19; // bl
  void *v20; // r9
  char v21; // r15
  __int64 v22; // rbx
  void *v23; // r9
  const struct tagTHREADINFO *v24; // r13
  char v25; // bl
  __int64 v26; // rax
  int v27; // r15d
  struct tagWND *v28; // rdx
  struct _WINDOW_ACTION *v29; // r9
  struct tagWND *v30; // rdx
  int v31; // ebx
  __int64 v32; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v35[16]; // [rsp+78h] [rbp-110h] BYREF
  struct _WINDOW_ACTION Destination; // [rsp+88h] [rbp-100h] BYREF
  struct _WINDOW_ACTION v37; // [rsp+F0h] [rbp-98h] BYREF

  v4 = (const struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  memset_0(&v37, 0, sizeof(v37));
  memset_0(&Destination, 0, sizeof(Destination));
  RtlCopyFromUser(&Destination, Source, 0x60uLL);
  v37 = Destination;
  v6 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = WindowActions::xxxApplyAction(this, &v37, v5);
    if ( v7 )
    {
      v10 = v7;
LABEL_4:
      UserSetLastError(v10);
      goto LABEL_53;
    }
LABEL_52:
    v6 = 1;
    goto LABEL_53;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 56744),
        3u,
        4u,
        0x63u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    v10 = 5023;
    goto LABEL_4;
  }
  LOBYTE(v14) = IAMThreadAccessGranted(v4);
  if ( v14 )
  {
    v16 = 1;
    v17 = 1;
    CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)v35, v15);
    v18 = (WindowActions *)ValidateHwnd((__int64)this);
    CDisableILCheckAuto::~CDisableILCheckAuto((CDisableILCheckAuto *)v35);
  }
  else
  {
    v17 = 0;
    v18 = (WindowActions *)ValidateHwnd((__int64)this);
    v16 = 1;
  }
  if ( !v18 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v16 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v19,
        v20,
        3u,
        4u,
        0x64u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        this);
    }
LABEL_27:
    v10 = 87;
    goto LABEL_4;
  }
  if ( !IsTopLevelWindow((__int64)v18) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v16 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *(_QWORD *)v18;
      v23 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v21,
        v23,
        3u,
        4u,
        0x65u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        v22);
    }
    goto LABEL_27;
  }
  v24 = (const struct tagTHREADINFO *)*((_QWORD *)v18 + 2);
  if ( v24 != v4 && !v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v16 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v25,
        *(void **)(v26 + 56744),
        3u,
        4u,
        0x66u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    v10 = 5;
    goto LABEL_4;
  }
  v27 = v37.kinds & 0x400;
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v4, (__int64)v18);
  LOBYTE(v28) = v24 == v4;
  v31 = WindowActions::xxxApplyActionOld(v18, v28, (int *)&v37, v29);
  if ( !v31 )
  {
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, (__int64)v30);
    goto LABEL_52;
  }
  if ( !v27 && (v37.kinds & 0x400) != 0 )
  {
    WindowActions::RemoveLastSystemOperationData(v18, v30);
  }
  UserSetLastError(v31);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v32);
LABEL_53:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}
