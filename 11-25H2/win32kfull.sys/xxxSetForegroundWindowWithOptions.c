/*
 * XREFs of ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 * Callers:
 *     ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     ?xxxIVSyncForeground@IVContainerForegroundSync@@YAXXZ
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxSetForegroundForWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 *     NtUserRaiseLowerShellWindow
 *     NtUserSetForegroundWindow
 *     NtUserSetForegroundWindowForApplication
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     xxxMenuWindowProc
 *     xxxRealDefWindowProc
 *     xxxSwitchDesktop
 *     xxxSysCommand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::DSW_GetTopLevelCreatorWindow
 *     _anonymous_namespace_::RemoveForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     GetNonChildAncestor
 *     IAMThreadAccessGranted
 *     IsImmersiveBandOrShellManaged
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DqD
 *     WPP_RECORDER_AND_TRACE_SF_DqDDD
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     xxxFlashWindow
 */

char __fastcall xxxSetForegroundWindowWithOptions(__int64 a1, __int64 a2, __int16 a3, char a4)
{
  char v4; // bp
  bool v5; // r12
  __int64 v7; // r14
  ULONG_PTR v8; // rcx
  __int64 v9; // rax
  struct tagTHREADINFO *v10; // rbx
  char v11; // r15
  char v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  struct tagWND *v16; // rax
  __int64 v17; // rdx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  struct tagWND *v19; // rsi
  char v20; // r15
  char v21; // r13
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // r15
  __int64 v27; // rsi
  bool v28; // r13
  char v29; // bl
  unsigned int *v30; // rdx
  char v31; // di
  __int64 v32; // rax
  char v33; // bl
  char v34; // di
  void *v35; // r9
  const char *v36; // rax
  __int64 v37; // rdx
  int v38; // esi
  char v39; // bl
  char v40; // di
  int v41; // esi
  void *v42; // r9
  const char *v43; // rax
  char v44; // bl
  char v45; // di
  __int64 v46; // rax
  PETHREAD *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // eax
  __int64 NonChildAncestor; // rax
  __int64 *TopLevelCreatorWindow; // rax
  char v53; // r15
  char v54; // r13
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  char v58; // bl
  char v59; // di
  __int64 v60; // rax
  __int64 v61; // rax
  struct tagWND *v62; // rbx
  bool v63; // al
  bool v64; // di
  struct tagTHREADINFO *v65; // r15
  char v66; // al
  _DWORD *v68; // rax
  __int64 v69; // rdx
  char v70; // bl
  char v71; // di
  __int64 v72; // rax
  char v73; // bl
  char v74; // di
  __int64 v75; // rax
  char v76; // bl
  char v77; // di
  __int64 v78; // rax
  char v79; // bl
  char v80; // di
  __int64 v81; // rax
  __int16 v82; // r8
  char v83; // bl
  char v84; // di
  __int64 v85; // rax
  char v86; // bl
  char v87; // di
  __int64 v88; // rax
  char v89; // bl
  char v90; // di
  __int64 v91; // rax
  char v92; // bl
  char v93; // di
  __int64 v94; // rax
  bool v95; // zf
  __int64 v96; // [rsp+20h] [rbp-D8h]
  unsigned __int64 v97; // [rsp+28h] [rbp-D0h]
  __int64 v98; // [rsp+30h] [rbp-C8h]
  struct tagINPUT_MESSAGE_SOURCE *v99; // [rsp+38h] [rbp-C0h]
  bool v100; // [rsp+70h] [rbp-88h]
  int v101; // [rsp+74h] [rbp-84h]
  struct tagTHREADINFO *v102; // [rsp+78h] [rbp-80h]
  __int64 v103; // [rsp+80h] [rbp-78h]
  int CanSetForegroundWindow; // [rsp+80h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-70h] BYREF
  ULONG_PTR v106[12]; // [rsp+98h] [rbp-60h] BYREF
  char v107; // [rsp+100h] [rbp+8h]
  int v108; // [rsp+108h] [rbp+10h]

  v108 = a2;
  v4 = 1;
  v107 = 1;
  v5 = 0;
  v7 = a1;
  v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064);
  v9 = *(_QWORD *)(v7 + 16);
  BugCheckParameter3[0] = v8;
  v103 = *(_QWORD *)(v9 + 472);
  v100 = v103 == v8;
  v101 = a3 & 0x1000;
  v10 = PtiCurrent();
  v102 = v10;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(**(PETHREAD **)(v7 + 16));
    PsGetThreadId(*(PETHREAD *)v10);
    UserSessionState = W32GetUserSessionState(v14, v13);
    WPP_RECORDER_AND_TRACE_SF_DqDDD(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 56744),
      v96,
      v97,
      v98,
      (__int64)v99);
  }
  v106[0] = -1LL;
  v106[1] = 0LL;
  v16 = _GhostWindowFromHungWindow((const struct tagWND *)v7);
  v19 = v16;
  if ( v16 )
  {
    Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v16, v106);
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *(_QWORD *)v7;
      v23 = *(_QWORD *)v19;
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v24 + 56744),
        4u,
        2u,
        0x49u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v23,
        v22);
      v10 = v102;
    }
    v7 = (__int64)v19;
  }
  if ( v103 == BugCheckParameter3[0] )
  {
    v25 = W32GetUserSessionState(v18, v17);
    v26 = *((_QWORD *)v10 + 59);
    v27 = *(_QWORD *)(v25 + 20064);
    v28 = v27 == v26;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v30 = 0LL;
      v29 = 0;
    }
    else
    {
      v29 = 1;
      v30 = 0LL;
    }
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        v31,
        *(void **)(v32 + 56744),
        4u,
        2u,
        0x4Au,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      v30 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v33 = 0;
    }
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 56744);
      v36 = "Synchronously";
      if ( v27 != v26 )
      {
        v36 = "Async";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        v35,
        4u,
        2u,
        0x4Bu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v36);
    }
    goto LABEL_90;
  }
  CanSetForegroundWindow = anonymous_namespace_::CanSetForegroundWindow((struct tagWND *)v7, v108);
  v38 = CanSetForegroundWindow;
  if ( CanSetForegroundWindow == 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v39 = 0;
    }
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v39 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      v41 = v101;
    }
    else
    {
      v41 = v101;
      v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v37) + 56744);
      v43 = "Remove";
      if ( v101 )
      {
        v43 = "Preserve";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v39,
        v40,
        v42,
        4u,
        2u,
        0x4Cu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v43);
    }
    if ( !v41 )
    {
      anonymous_namespace_::RemoveForegroundActivate();
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v44 = 0;
    }
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 56744),
        4u,
        2u,
        0x4Du,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    v47 = (PETHREAD *)v102;
    if ( (a3 & 0x400) != 0 )
    {
      v47 = 0LL;
    }
    if ( (unsigned int)xxxSetForegroundWindow2(v7, v47, a3 & 0x3FF) )
    {
      v5 = 1;
    }
    else
    {
      v5 = 0;
      if ( *((_QWORD *)v102 + 62) != *(_QWORD *)(W32GetUserSessionState(v48, v30) + 20328) )
      {
        v49 = *(_QWORD *)(v7 + 40);
        if ( *(char *)(v49 + 19) >= 0 && *(_DWORD *)(v49 + 236) != 15 && (unsigned int)IsImmersiveBandOrShellManaged(v7) )
        {
          LOBYTE(v50) = IAMThreadAccessGranted(v102, (__int64)v30);
          if ( v50 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2440);
          }
          NonChildAncestor = GetNonChildAncestor(v7);
          TopLevelCreatorWindow = (__int64 *)anonymous_namespace_::DSW_GetTopLevelCreatorWindow(NonChildAncestor);
          PostIAMShellHookMessage(0x22u, *TopLevelCreatorWindow);
        }
      }
    }
    v28 = 0;
    goto LABEL_90;
  }
  v107 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v53 = 0;
  }
  v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  v30 = 0LL;
  if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(**(PETHREAD **)(v7 + 16));
    PsGetThreadId(*(PETHREAD *)v10);
    v57 = W32GetUserSessionState(v56, v55);
    WPP_RECORDER_AND_TRACE_SF_DqD(
      WPP_GLOBAL_Control->Logger,
      v53,
      v54,
      *(void **)(v57 + 56744),
      v96,
      v97,
      v98,
      (__int64)v99);
    v38 = CanSetForegroundWindow;
    v30 = 0LL;
  }
  if ( (a4 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v58 = 0;
    }
    v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v60 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v58,
        v59,
        *(void **)(v60 + 56744),
        4u,
        2u,
        0x4Fu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    v61 = GetNonChildAncestor(v7);
    v62 = (struct tagWND *)anonymous_namespace_::DSW_GetTopLevelCreatorWindow(v61);
    v63 = IsTrayWindow(v62, 1);
    if ( !v63 )
    {
      v62 = (struct tagWND *)v7;
    }
    v64 = !v63;
    if ( *(_DWORD *)(*((_QWORD *)v62 + 5) + 236LL) != 15 )
    {
      if ( !(unsigned int)IsImmersiveBandOrShellManaged((__int64)v62) )
      {
        v65 = v102;
        Win32HM_LockIntoThread<0>((__int64)v102, (__int64)v62, BugCheckParameter3);
        v68 = (_DWORD *)UPDWORDPointer(8196LL);
        xxxFlashWindow(v62, ((unsigned __int16)*v68 << 16) | (v64 + 2) | 0xCu, 0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v69);
        goto LABEL_88;
      }
      PostIAMShellHookMessage(0x22u, *(_QWORD *)v62);
    }
  }
  v65 = v102;
LABEL_88:
  if ( v38 != 1 )
  {
    v28 = *((_QWORD *)v65 + 59) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 472LL);
    v70 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v71 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v70 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v72 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v70,
        v71,
        *(void **)(v72 + 56744),
        4u,
        2u,
        0x50u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    goto LABEL_105;
  }
  v28 = 0;
LABEL_90:
  if ( !v100 )
  {
LABEL_91:
    v66 = v107;
    goto LABEL_92;
  }
LABEL_105:
  if ( (a3 & 0x400) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v73 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v73 = 0;
    }
    v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v73 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v73,
        v74,
        *(void **)(v75 + 56744),
        4u,
        2u,
        0x51u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    goto LABEL_91;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v76 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v76 = 0;
  }
  v30 = &WPP_RECORDER_INITIALIZED;
  v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v76 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v78 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v76,
      v77,
      *(void **)(v78 + 56744),
      4u,
      2u,
      0x52u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    v30 = &WPP_RECORDER_INITIALIZED;
  }
  if ( v28 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v79 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v79 = 0;
    }
    v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v79 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v81 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v79,
        v80,
        *(void **)(v81 + 56744),
        4u,
        2u,
        0x53u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      v30 = &WPP_RECORDER_INITIALIZED;
    }
    v82 = a3 & 0x100 | 0x82;
    if ( (a3 & 4) == 0 )
    {
      v82 = a3 & 0x100 | 0x80;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0xC0) == 0x40 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v83 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v83 = 0;
      }
      v84 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v83 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v85 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v83,
          v84,
          *(void **)(v85 + 56744),
          4u,
          2u,
          0x54u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
    }
    else
    {
      v5 = anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)v7, 0, v82);
    }
    goto LABEL_91;
  }
  if ( v7 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 472LL) + 144LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v86 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v86 = 0;
    }
    v87 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v86 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v88 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v86,
        v87,
        *(void **)(v88 + 56744),
        4u,
        2u,
        0x55u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    v5 = 1;
    goto LABEL_91;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0xC0) == 0x40 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v89 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v89 = 0;
    }
    v90 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v89 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v91 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v89,
        v90,
        *(void **)(v91 + 56744),
        4u,
        2u,
        0x56u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v92 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v92 = 0;
  }
  v93 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v92 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v94 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v92,
      v93,
      *(void **)(v94 + 56744),
      4u,
      2u,
      0x57u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  v95 = (unsigned int)PostEventMessageEx(
                        *(struct tagTHREADINFO **)(v7 + 16),
                        *(struct tagQ **)(*(_QWORD *)(v7 + 16) + 472LL),
                        6u,
                        0LL,
                        0,
                        0LL,
                        *(_QWORD *)v7,
                        0LL) == 0;
  v66 = v107;
  v5 = !v95;
LABEL_92:
  if ( !v66 || !v5 )
  {
    v4 = 0;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v106, (__int64)v30);
  return v4;
}
