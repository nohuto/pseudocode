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
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  int v13; // eax
  int v14; // ebx
  char v15; // si
  __int64 UserSessionState; // rax
  int v17; // ecx
  unsigned int v18; // r12d
  char v19; // si
  __int64 v20; // rax
  char v21; // si
  __int64 v22; // rax
  __int64 v23; // rdx
  char v24; // si
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r13
  char v28; // si
  void *v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  char v32; // si
  void *v33; // r9
  __int64 v34; // rdx
  char v35; // si
  void *v36; // r9
  __int64 v37; // rax
  char v38; // si
  void *v39; // r9
  __int64 v40; // rcx
  __int64 v41; // rax
  char v42; // si
  __int64 v43; // rax
  char v44; // si
  __int64 v45; // rax
  char v46; // si
  void *v47; // r9
  struct tagWND *v48; // rdx
  char v49; // si
  void *v50; // r9
  char v51; // si
  void *v52; // r9
  char v53; // si
  __int64 v54; // rax
  char v55; // si
  char v56; // si
  __int64 v57; // rax
  WPP_TRACE_CONTROL_BLOCK *v58; // rcx
  __int64 v59; // rax
  WPP_TRACE_CONTROL_BLOCK *v60; // rcx
  __int64 v61; // rax
  char v62; // si
  __int64 v63; // rax
  char v64; // si
  __int64 v65; // rax
  struct tagWND *v66; // rdx
  __int64 v67; // rax
  char v68; // si
  __int64 v69; // rax
  __int64 v70; // rdx
  char v71; // si
  __int64 v72; // rax
  char v73; // si
  __int64 v74; // rax
  __int64 v75; // rdx
  char v76; // cl
  char v77; // si
  void *v78; // r9
  int v79; // eax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v83; // [rsp+20h] [rbp-F8h]
  __int64 v84; // [rsp+28h] [rbp-F0h]
  __int64 v85; // [rsp+38h] [rbp-E0h]
  char v86; // [rsp+60h] [rbp-B8h]
  char v87; // [rsp+60h] [rbp-B8h]
  char v88; // [rsp+61h] [rbp-B7h]
  char v89; // [rsp+61h] [rbp-B7h]
  char v90; // [rsp+64h] [rbp-B4h]
  int v91; // [rsp+68h] [rbp-B0h]
  __int64 v94; // [rsp+98h] [rbp-80h]
  __int64 v95[3]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v96[16]; // [rsp+B8h] [rbp-60h] BYREF
  RECT rcSrc1; // [rsp+C8h] [rbp-50h] BYREF
  tagRECT rcDst; // [rsp+D8h] [rbp-40h] BYREF

  v91 = a4;
  v9 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v96);
  rcSrc1 = 0LL;
  v12 = PtiCurrent(v11, v10);
  LOBYTE(v13) = IAMThreadAccessGranted(v12);
  v14 = 0;
  if ( !v13 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v15,
        *(void **)(UserSessionState + 56744),
        3u,
        4u,
        0x3Au,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
LABEL_9:
    v17 = 5;
LABEL_10:
    UserSetLastError(v17);
    goto LABEL_224;
  }
  v18 = a5;
  if ( (a5 & 0xFFFFFFC0) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v19,
        *(void **)(v20 + 56744),
        3u,
        4u,
        0x3Bu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        a5);
    }
LABEL_19:
    v17 = 87;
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
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v21,
        *(void **)(v22 + 56744),
        3u,
        4u,
        0x3Cu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        a4);
    }
    goto LABEL_19;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v24,
        *(void **)(v25 + 56744),
        3u,
        4u,
        0x3Du,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    goto LABEL_9;
  }
  v26 = ValidateHwndIAM(a1, v23);
  v27 = v26;
  if ( !v26 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v28,
        v29,
        3u,
        4u,
        0x3Eu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        a1);
    }
    goto LABEL_19;
  }
  if ( !IsTopLevelWindow(v26) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v32,
        v33,
        3u,
        4u,
        0x3Fu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        a1);
    }
    goto LABEL_19;
  }
  if ( *(struct tagTHREADINFO **)(v27 + 16) == PtiCurrent(v31, v30) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v35,
        v36,
        3u,
        4u,
        0x40u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        a1);
    }
    goto LABEL_19;
  }
  if ( a2 )
  {
    v37 = ValidateHwndIAM(a2, v34);
    if ( !v37 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v38,
          v39,
          3u,
          4u,
          0x41u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          a2);
      }
      goto LABEL_19;
    }
    v40 = *(_QWORD *)(v37 + 40);
    v41 = *(_QWORD *)(v27 + 40);
    if ( *(_DWORD *)(v41 + 236) != *(_DWORD *)(v40 + 236) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_qdqd(
          WPP_GLOBAL_Control->Logger,
          v9,
          v42,
          *(void **)(v43 + 56744),
          v83,
          v84,
          0x42u,
          v85);
      }
      goto LABEL_9;
    }
    if ( ((*(_BYTE *)(v41 + 24) ^ *(_BYTE *)(v40 + 24)) & 8) != 0 )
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
        v45 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_qdqd(
          WPP_GLOBAL_Control->Logger,
          v9,
          v44,
          *(void **)(v45 + 56744),
          v83,
          v84,
          0x43u,
          v85);
      }
      goto LABEL_19;
    }
    v18 = a5;
  }
  if ( IsHungWindow((const struct tagTHREADINFO **)v27) )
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
      v47 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v46,
        v47,
        3u,
        4u,
        0x44u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        a1);
    }
    goto LABEL_94;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(v27 + 384) & 0x10) != 0
    && !WindowActions::ReserveSystemOperationDataSlot((WindowActions *)v27, v48) )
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
      v50 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v49,
        v50,
        3u,
        4u,
        0x45u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        a1);
    }
    goto LABEL_94;
  }
  if ( IsGhostWindowClass((const struct tagWND *)v27) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v52 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v51,
        v52,
        3u,
        4u,
        0x46u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        a1);
    }
    goto LABEL_94;
  }
  if ( (v18 & 0x10) != 0 && a2 )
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
      v54 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v53,
        *(void **)(v54 + 56744),
        3u,
        4u,
        0x47u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    goto LABEL_19;
  }
  v55 = 0;
  v90 = 0;
  if ( a3 )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (RECT *)MmUserProbeAddress;
    }
    rcSrc1 = *a3;
    v55 = 1;
    v90 = 1;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_131:
    if ( v55 )
    {
      goto LABEL_175;
    }
    goto LABEL_132;
  }
  if ( v55 )
  {
    if ( IsRectEmptyInl(&rcSrc1) )
    {
      v55 = 0;
    }
    v90 = v55;
    goto LABEL_131;
  }
LABEL_132:
  if ( (v18 & 0xC) != 0 )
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
      v57 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v56,
        *(void **)(v57 + 56744),
        3u,
        4u,
        0x49u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        v18);
    }
    goto LABEL_19;
  }
  if ( v91 == 3 )
  {
    if ( (v18 & 0x10) != 0 )
    {
      v58 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v58) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v58) = 0;
      }
      v86 = (char)v58;
      v88 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v59 = W32GetUserSessionState(v58);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v86,
          v88,
          *(void **)(v59 + 56744),
          4u,
          4u,
          0x4Au,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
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
        v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v65 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v9,
            v64,
            *(void **)(v65 + 56744),
            3u,
            4u,
            0x4Cu,
            (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
        }
        goto LABEL_19;
      }
      v60 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v60) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v60) = 0;
      }
      v87 = (char)v60;
      v89 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v60 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v61 = W32GetUserSessionState(v60);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v87,
          v89,
          *(void **)(v61 + 56744),
          4u,
          4u,
          0x4Bu,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v27 + 40) + 31LL) & 0x20) != 0 )
    {
      v91 = 0;
    }
    else if ( !IsArranged((const struct tagWND *)v27) )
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
        v63 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v62,
          *(void **)(v63 + 56744),
          3u,
          4u,
          0x4Du,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
      }
      goto LABEL_19;
    }
  }
LABEL_175:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v79 = ShellWindowPos::PositionWindowAsyncOld(v27, a2, &rcSrc1, v91, a5, a6) - 2;
    if ( !v79 )
    {
      goto LABEL_220;
    }
    if ( v79 == 1 )
    {
LABEL_94:
      v17 = 5023;
      goto LABEL_10;
    }
    goto LABEL_223;
  }
  if ( v91 != 3 || !v90 || IsRectEmptyInl(&rcSrc1) )
  {
LABEL_191:
    if ( (v18 & 0x10) != 0 && !RunForegroundAccessCheck(v27, 3LL) )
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
        v72 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v71,
          *(void **)(v72 + 56744),
          3u,
          4u,
          0x50u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
      }
      goto LABEL_94;
    }
    v76 = 0;
    if ( (*(_DWORD *)(v27 + 384) & 0x10) != 0 && (a5 & 0x20) == 0 )
    {
      if ( !WindowActions::ReserveSystemOperationDataSlot((WindowActions *)v27, v66) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v9 = 0;
        }
        v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v78 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v77,
            v78,
            3u,
            4u,
            0x51u,
            (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
            a1);
        }
        goto LABEL_94;
      }
      v76 = 1;
    }
    if ( !ShellWindowPos::ShellSetWindowPosAsync(
            v27,
            a2,
            (const struct tagRECT *)((unsigned __int64)&rcSrc1 & -(__int64)(v90 != 0)),
            v91,
            a5,
            a6,
            v76) )
    {
LABEL_220:
      v17 = 14;
      goto LABEL_10;
    }
LABEL_223:
    v14 = 1;
    goto LABEL_224;
  }
  v67 = MonitorFromRect((__int64)&rcSrc1, 0, 0x12u);
  v94 = v67;
  if ( !v67 )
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
      v69 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v68,
        *(void **)(v69 + 56744),
        3u,
        4u,
        0x4Eu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    goto LABEL_19;
  }
  Win32HMThreadLock<tagMONITOR>::Win32HMThreadLock<tagMONITOR>(v95, v67);
  rcDst = 0LL;
  if ( IntersectRect(&rcDst, &rcSrc1, (const RECT *)(*(_QWORD *)(v94 + 40) + 44LL))
    && *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left
    && *(_QWORD *)&rcDst.right == *(_QWORD *)&rcSrc1.right )
  {
    Win32HMThreadLock<tagMONITOR>::~Win32HMThreadLock<tagMONITOR>(v95, v70);
    goto LABEL_191;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v9 = 0;
  }
  v73 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v74 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v73,
      *(void **)(v74 + 56744),
      3u,
      4u,
      0x4Fu,
      (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
  }
  UserSetLastError(87);
  Win32HMThreadLock<tagMONITOR>::~Win32HMThreadLock<tagMONITOR>(v95, v75);
LABEL_224:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v96);
  UserSessionSwitchLeaveCrit(v81, v80);
  return v14;
}
