/*
 * XREFs of NtUserShellSetWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLock@UtagMONITOR@@@@QEAA@PEAUtagMONITOR@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagMONITOR@@@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PositionWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReserveSystemOperationDataSlot@WindowActions@@YA_NPEAUtagWND@@@Z
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     ?ShellSetWindowPosAsync@ShellWindowPos@@YA_NPEAUtagWND@@PEAUHWND__@@PEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K_N@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     IAMThreadAccessGranted
 *     IntersectRect
 *     SetLastNtError
 *     UserSetLastError
 *     ValidateHwndIAM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdqd
 */

__int64 __fastcall NtUserShellSetWindowPos(
        __int64 a1,
        __int64 a2,
        RECT *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int32 a6)
{
  char v9; // di
  const struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  char v16; // si
  __int64 UserSessionState; // rax
  int v18; // ecx
  unsigned int v19; // r12d
  char v20; // si
  __int64 v21; // rax
  char v22; // si
  __int64 v23; // rax
  __int64 v24; // rdx
  char v25; // si
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r13
  char v30; // si
  void *v31; // r9
  __int64 v32; // rdx
  char v33; // si
  void *v34; // r9
  __int64 v35; // rdx
  char v36; // si
  void *v37; // r9
  __int64 v38; // rax
  __int64 v39; // rdx
  char v40; // si
  void *v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  char v45; // si
  __int64 v46; // rax
  char v47; // si
  __int64 v48; // rax
  __int64 v49; // rdx
  char v50; // si
  void *v51; // r9
  struct tagWND *v52; // rdx
  char v53; // si
  void *v54; // r9
  __int64 v55; // rdx
  char v56; // si
  void *v57; // r9
  char v58; // si
  __int64 v59; // rax
  char v60; // si
  __int64 v61; // rdx
  char v62; // si
  __int64 v63; // rax
  WPP_TRACE_CONTROL_BLOCK *v64; // rcx
  __int64 v65; // rax
  WPP_TRACE_CONTROL_BLOCK *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  char v69; // si
  __int64 v70; // rax
  char v71; // si
  __int64 v72; // rax
  struct tagWND *v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rdx
  char v76; // si
  __int64 v77; // rax
  __int64 v78; // rdx
  char v79; // si
  __int64 v80; // rax
  char v81; // si
  __int64 v82; // rax
  char v83; // cl
  __int64 v84; // rdx
  char v85; // si
  void *v86; // r9
  int v87; // eax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v91; // [rsp+20h] [rbp-F8h]
  __int64 v92; // [rsp+28h] [rbp-F0h]
  __int64 v93; // [rsp+38h] [rbp-E0h]
  char v94; // [rsp+60h] [rbp-B8h]
  char v95; // [rsp+60h] [rbp-B8h]
  char v96; // [rsp+61h] [rbp-B7h]
  char v97; // [rsp+61h] [rbp-B7h]
  char v98; // [rsp+64h] [rbp-B4h]
  int v99; // [rsp+68h] [rbp-B0h]
  __int64 v102; // [rsp+98h] [rbp-80h]
  __int64 v103[3]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v104[16]; // [rsp+B8h] [rbp-60h] BYREF
  RECT rcSrc1; // [rsp+C8h] [rbp-50h] BYREF
  tagRECT rcDst; // [rsp+D8h] [rbp-40h] BYREF

  v99 = a4;
  v9 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v104);
  rcSrc1 = 0LL;
  v10 = PtiCurrent();
  LOBYTE(v12) = IAMThreadAccessGranted(v10, v11);
  v15 = 0;
  if ( !v12 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v16,
        *(void **)(UserSessionState + 56744),
        3u,
        4u,
        0x3Au,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
LABEL_9:
    v18 = 5;
LABEL_10:
    UserSetLastError(v18);
    goto LABEL_224;
  }
  v19 = a5;
  if ( (a5 & 0xFFFFFFC0) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v20,
        *(void **)(v21 + 56744),
        3u,
        4u,
        0x3Bu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        a5);
    }
LABEL_19:
    v18 = 87;
    goto LABEL_10;
  }
  if ( a4 > 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v22,
        *(void **)(v23 + 56744),
        3u,
        4u,
        0x3Cu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        a4);
    }
    goto LABEL_19;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext(v14, v13) & 0xF) != 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v25,
        *(void **)(v26 + 56744),
        3u,
        4u,
        0x3Du,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_9;
  }
  v27 = ValidateHwndIAM(a1);
  v29 = v27;
  if ( !v27 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v28) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v30,
        v31,
        3u,
        4u,
        0x3Eu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        a1);
    }
    goto LABEL_19;
  }
  if ( !IsTopLevelWindow(v27) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v33,
        v34,
        3u,
        4u,
        0x3Fu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        a1);
    }
    goto LABEL_19;
  }
  if ( *(struct tagTHREADINFO **)(v29 + 16) == PtiCurrent() )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v35) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v36,
        v37,
        3u,
        4u,
        0x40u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        a1);
    }
    goto LABEL_19;
  }
  if ( a2 )
  {
    v38 = ValidateHwndIAM(a2);
    if ( !v38 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v41 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v39) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v40,
          v41,
          3u,
          4u,
          0x41u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          a2);
      }
      goto LABEL_19;
    }
    v42 = *(_QWORD *)(v38 + 40);
    v43 = *(_QWORD *)(v29 + 40);
    v44 = *(unsigned int *)(v43 + 236);
    if ( (_DWORD)v44 != *(_DWORD *)(v42 + 236) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v44);
        WPP_RECORDER_AND_TRACE_SF_qdqd(
          WPP_GLOBAL_Control->Logger,
          v9,
          v45,
          *(void **)(v46 + 56744),
          v91,
          v92,
          0x42u,
          v93);
      }
      goto LABEL_9;
    }
    if ( ((*(_BYTE *)(v43 + 24) ^ *(_BYTE *)(v42 + 24)) & 8) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v44);
        WPP_RECORDER_AND_TRACE_SF_qdqd(
          WPP_GLOBAL_Control->Logger,
          v9,
          v47,
          *(void **)(v48 + 56744),
          v91,
          v92,
          0x43u,
          v93);
      }
      goto LABEL_19;
    }
    v19 = a5;
  }
  if ( IsHungWindow((const struct tagTHREADINFO **)v29) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v51 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v49) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v50,
        v51,
        3u,
        4u,
        0x44u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        a1);
    }
    goto LABEL_94;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(v29 + 384) & 0x10) != 0
    && !WindowActions::ReserveSystemOperationDataSlot((WindowActions *)v29, v52) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v54 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v52) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v53,
        v54,
        3u,
        4u,
        0x45u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        a1);
    }
    goto LABEL_94;
  }
  if ( IsGhostWindowClass((const struct tagWND *)v29, (__int64)v52) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v57 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v55) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v56,
        v57,
        3u,
        4u,
        0x46u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        a1);
    }
    goto LABEL_94;
  }
  if ( (v19 & 0x10) != 0 && a2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v58,
        *(void **)(v59 + 56744),
        3u,
        4u,
        0x47u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_19;
  }
  v60 = 0;
  v98 = 0;
  if ( a3 )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (RECT *)MmUserProbeAddress;
    }
    rcSrc1 = *a3;
    v60 = 1;
    v98 = 1;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_131:
    if ( v60 )
    {
      goto LABEL_175;
    }
    goto LABEL_132;
  }
  if ( v60 )
  {
    if ( IsRectEmptyInl(&rcSrc1) )
    {
      v60 = 0;
    }
    v98 = v60;
    goto LABEL_131;
  }
LABEL_132:
  if ( (v19 & 0xC) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v63 = W32GetUserSessionState(WPP_GLOBAL_Control, v61);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v62,
        *(void **)(v63 + 56744),
        3u,
        4u,
        0x49u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        v19);
    }
    goto LABEL_19;
  }
  if ( v99 == 3 )
  {
    if ( (v19 & 0x10) != 0 )
    {
      v64 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v64) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v64) = 0;
      }
      v94 = (char)v64;
      v96 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v64 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v65 = W32GetUserSessionState(v64, v61);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v94,
          v96,
          *(void **)(v65 + 56744),
          4u,
          4u,
          0x4Au,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
    }
    else
    {
      if ( !a2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v9 = 0;
        }
        v71 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v72 = W32GetUserSessionState(WPP_GLOBAL_Control, v61);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v9,
            v71,
            *(void **)(v72 + 56744),
            3u,
            4u,
            0x4Cu,
            (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
        }
        goto LABEL_19;
      }
      v66 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v66) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v66) = 0;
      }
      v95 = (char)v66;
      v97 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v66 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v67 = W32GetUserSessionState(v66, v61);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v95,
          v97,
          *(void **)(v67 + 56744),
          4u,
          4u,
          0x4Bu,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v29 + 40) + 31LL) & 0x20) != 0 )
    {
      v99 = 0;
    }
    else if ( !IsArranged((const struct tagWND *)v29) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v69 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v68);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v69,
          *(void **)(v70 + 56744),
          3u,
          4u,
          0x4Du,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
      goto LABEL_19;
    }
  }
LABEL_175:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v87 = ShellWindowPos::PositionWindowAsyncOld((struct tagTHREADINFO **)v29, a2, &rcSrc1, v99, a5, a6) - 2;
    if ( !v87 )
    {
      goto LABEL_220;
    }
    if ( v87 == 1 )
    {
LABEL_94:
      v18 = 5023;
      goto LABEL_10;
    }
    goto LABEL_223;
  }
  if ( v99 != 3 || !v98 || IsRectEmptyInl(&rcSrc1) )
  {
LABEL_191:
    if ( (v19 & 0x10) != 0 && !RunForegroundAccessCheck(v29, 3LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v80 = W32GetUserSessionState(WPP_GLOBAL_Control, v73);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v79,
          *(void **)(v80 + 56744),
          3u,
          4u,
          0x50u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
      goto LABEL_94;
    }
    v83 = 0;
    if ( (*(_DWORD *)(v29 + 384) & 0x10) != 0 && (a5 & 0x20) == 0 )
    {
      if ( !WindowActions::ReserveSystemOperationDataSlot((WindowActions *)v29, v73) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v9 = 0;
        }
        v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v86 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v84) + 56744);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v85,
            v86,
            3u,
            4u,
            0x51u,
            (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
            a1);
        }
        goto LABEL_94;
      }
      v83 = 1;
    }
    if ( !ShellWindowPos::ShellSetWindowPosAsync(
            v29,
            a2,
            (const struct tagRECT *)((unsigned __int64)&rcSrc1 & -(__int64)(v98 != 0)),
            v99,
            a5,
            a6,
            v83) )
    {
LABEL_220:
      v18 = 14;
      goto LABEL_10;
    }
LABEL_223:
    v15 = 1;
    goto LABEL_224;
  }
  v74 = MonitorFromRect((__int64)&rcSrc1, 0, 0x12u);
  v102 = v74;
  if ( !v74 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v75);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v76,
        *(void **)(v77 + 56744),
        3u,
        4u,
        0x4Eu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_19;
  }
  Win32HMThreadLock<tagMONITOR>::Win32HMThreadLock<tagMONITOR>(v103, v74);
  rcDst = 0LL;
  if ( IntersectRect(&rcDst, &rcSrc1, (const RECT *)(*(_QWORD *)(v102 + 40) + 44LL))
    && *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left
    && *(_QWORD *)&rcDst.right == *(_QWORD *)&rcSrc1.right )
  {
    Win32HMThreadLock<tagMONITOR>::~Win32HMThreadLock<tagMONITOR>(v103);
    goto LABEL_191;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v9 = 0;
  }
  v81 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v82 = W32GetUserSessionState(WPP_GLOBAL_Control, v78);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v81,
      *(void **)(v82 + 56744),
      3u,
      4u,
      0x4Fu,
      (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
  }
  UserSetLastError(87);
  Win32HMThreadLock<tagMONITOR>::~Win32HMThreadLock<tagMONITOR>(v103);
LABEL_224:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v104);
  UserSessionSwitchLeaveCrit(v89, v88);
  return v15;
}
