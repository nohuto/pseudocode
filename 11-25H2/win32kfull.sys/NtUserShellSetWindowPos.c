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
  char v44; // si
  __int64 v45; // rax
  char v46; // si
  __int64 v47; // rax
  __int64 v48; // rdx
  char v49; // si
  void *v50; // r9
  struct tagWND *v51; // rdx
  char v52; // si
  void *v53; // r9
  __int64 v54; // rdx
  char v55; // si
  void *v56; // r9
  char v57; // si
  __int64 v58; // rax
  char v59; // si
  __int64 v60; // rdx
  char v61; // si
  __int64 v62; // rax
  WPP_TRACE_CONTROL_BLOCK *v63; // rcx
  __int64 v64; // rax
  WPP_TRACE_CONTROL_BLOCK *v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  char v68; // si
  __int64 v69; // rax
  char v70; // si
  __int64 v71; // rax
  struct tagWND *v72; // rdx
  __int64 v73; // rax
  __int64 v74; // rdx
  char v75; // si
  __int64 v76; // rax
  __int64 v77; // rdx
  char v78; // si
  __int64 v79; // rax
  char v80; // si
  __int64 v81; // rax
  char v82; // cl
  __int64 v83; // rdx
  char v84; // si
  void *v85; // r9
  int v86; // eax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v90; // [rsp+20h] [rbp-F8h]
  __int64 v91; // [rsp+28h] [rbp-F0h]
  __int64 v92; // [rsp+38h] [rbp-E0h]
  char v93; // [rsp+60h] [rbp-B8h]
  char v94; // [rsp+60h] [rbp-B8h]
  char v95; // [rsp+61h] [rbp-B7h]
  char v96; // [rsp+61h] [rbp-B7h]
  char v97; // [rsp+64h] [rbp-B4h]
  int v98; // [rsp+68h] [rbp-B0h]
  __int64 v101; // [rsp+98h] [rbp-80h]
  __int64 v102[3]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v103[16]; // [rsp+B8h] [rbp-60h] BYREF
  RECT rcSrc1; // [rsp+C8h] [rbp-50h] BYREF
  tagRECT rcDst; // [rsp+D8h] [rbp-40h] BYREF

  v98 = a4;
  v9 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v103);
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
    v35 = *(unsigned int *)(v43 + 236);
    if ( (_DWORD)v35 != *(_DWORD *)(v42 + 236) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v35);
        WPP_RECORDER_AND_TRACE_SF_qdqd(
          WPP_GLOBAL_Control->Logger,
          v9,
          v44,
          *(void **)(v45 + 56744),
          v90,
          v91,
          0x42u,
          v92);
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
      v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v35);
        WPP_RECORDER_AND_TRACE_SF_qdqd(
          WPP_GLOBAL_Control->Logger,
          v9,
          v46,
          *(void **)(v47 + 56744),
          v90,
          v91,
          0x43u,
          v92);
      }
      goto LABEL_19;
    }
    v19 = a5;
  }
  if ( IsHungWindow((const struct tagTHREADINFO **)v29, v35) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v50 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v48) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v49,
        v50,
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
    && !WindowActions::ReserveSystemOperationDataSlot((WindowActions *)v29, v51) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v53 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v51) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v52,
        v53,
        3u,
        4u,
        0x45u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        a1);
    }
    goto LABEL_94;
  }
  if ( IsGhostWindowClass((const struct tagWND *)v29, (__int64)v51) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v56 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v54) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v55,
        v56,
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
    v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v54);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v57,
        *(void **)(v58 + 56744),
        3u,
        4u,
        0x47u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_19;
  }
  v59 = 0;
  v97 = 0;
  if ( a3 )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (RECT *)MmUserProbeAddress;
    }
    rcSrc1 = *a3;
    v59 = 1;
    v97 = 1;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_131:
    if ( v59 )
    {
      goto LABEL_175;
    }
    goto LABEL_132;
  }
  if ( v59 )
  {
    if ( IsRectEmptyInl(&rcSrc1) )
    {
      v59 = 0;
    }
    v97 = v59;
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
    v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v62 = W32GetUserSessionState(WPP_GLOBAL_Control, v60);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v61,
        *(void **)(v62 + 56744),
        3u,
        4u,
        0x49u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        v19);
    }
    goto LABEL_19;
  }
  if ( v98 == 3 )
  {
    if ( (v19 & 0x10) != 0 )
    {
      v63 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v63) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v63) = 0;
      }
      v93 = (char)v63;
      v95 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v63 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v64 = W32GetUserSessionState(v63, v60);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v93,
          v95,
          *(void **)(v64 + 56744),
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
        v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v60);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v9,
            v70,
            *(void **)(v71 + 56744),
            3u,
            4u,
            0x4Cu,
            (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
        }
        goto LABEL_19;
      }
      v65 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v65) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v65) = 0;
      }
      v94 = (char)v65;
      v96 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v65 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v66 = W32GetUserSessionState(v65, v60);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v94,
          v96,
          *(void **)(v66 + 56744),
          4u,
          4u,
          0x4Bu,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v29 + 40) + 31LL) & 0x20) != 0 )
    {
      v98 = 0;
    }
    else if ( !IsArranged((const struct tagWND *)v29) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v67);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v68,
          *(void **)(v69 + 56744),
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
    v86 = ShellWindowPos::PositionWindowAsyncOld((struct tagTHREADINFO **)v29, a2, &rcSrc1, v98, a5, a6) - 2;
    if ( !v86 )
    {
      goto LABEL_220;
    }
    if ( v86 == 1 )
    {
LABEL_94:
      v18 = 5023;
      goto LABEL_10;
    }
    goto LABEL_223;
  }
  if ( v98 != 3 || !v97 || IsRectEmptyInl(&rcSrc1) )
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
      v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v79 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v78,
          *(void **)(v79 + 56744),
          3u,
          4u,
          0x50u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
      goto LABEL_94;
    }
    v82 = 0;
    if ( (*(_DWORD *)(v29 + 384) & 0x10) != 0 && (a5 & 0x20) == 0 )
    {
      if ( !WindowActions::ReserveSystemOperationDataSlot((WindowActions *)v29, v72) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v9 = 0;
        }
        v84 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v85 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v83) + 56744);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v84,
            v85,
            3u,
            4u,
            0x51u,
            (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
            a1);
        }
        goto LABEL_94;
      }
      v82 = 1;
    }
    if ( !ShellWindowPos::ShellSetWindowPosAsync(
            v29,
            a2,
            (const struct tagRECT *)((unsigned __int64)&rcSrc1 & -(__int64)(v97 != 0)),
            v98,
            a5,
            a6,
            v82) )
    {
LABEL_220:
      v18 = 14;
      goto LABEL_10;
    }
LABEL_223:
    v15 = 1;
    goto LABEL_224;
  }
  v73 = MonitorFromRect((__int64)&rcSrc1, 0, 0x12u);
  v101 = v73;
  if ( !v73 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v75 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v76 = W32GetUserSessionState(WPP_GLOBAL_Control, v74);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v75,
        *(void **)(v76 + 56744),
        3u,
        4u,
        0x4Eu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_19;
  }
  Win32HMThreadLock<tagMONITOR>::Win32HMThreadLock<tagMONITOR>(v102, v73);
  rcDst = 0LL;
  if ( IntersectRect(&rcDst, &rcSrc1, (const RECT *)(*(_QWORD *)(v101 + 40) + 44LL))
    && *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left
    && *(_QWORD *)&rcDst.right == *(_QWORD *)&rcSrc1.right )
  {
    Win32HMThreadLock<tagMONITOR>::~Win32HMThreadLock<tagMONITOR>(v102);
    goto LABEL_191;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v9 = 0;
  }
  v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v81 = W32GetUserSessionState(WPP_GLOBAL_Control, v77);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v80,
      *(void **)(v81 + 56744),
      3u,
      4u,
      0x4Fu,
      (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
  }
  UserSetLastError(87);
  Win32HMThreadLock<tagMONITOR>::~Win32HMThreadLock<tagMONITOR>(v102);
LABEL_224:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v103);
  UserSessionSwitchLeaveCrit(v88, v87);
  return v15;
}
