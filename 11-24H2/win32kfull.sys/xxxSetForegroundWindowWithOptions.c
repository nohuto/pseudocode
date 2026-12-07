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

char __fastcall xxxSetForegroundWindowWithOptions(__int64 a1, unsigned int a2, __int16 a3, char a4)
{
  char v4; // bp
  bool v5; // r12
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  struct tagTHREADINFO *v11; // rbx
  char v12; // r15
  char v13; // r13
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  struct tagWND *v16; // rax
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  struct tagWND *v18; // rsi
  char v19; // r15
  char v20; // r13
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r15
  __int64 v26; // rsi
  bool v27; // r13
  char v28; // bl
  unsigned int *v29; // rdx
  char v30; // di
  __int64 v31; // rax
  char v32; // bl
  char v33; // di
  void *v34; // r9
  const char *v35; // rax
  __int64 v36; // rdx
  int v37; // esi
  WPP_TRACE_CONTROL_BLOCK *v38; // rcx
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
  __int64 v55; // rcx
  __int64 v56; // rax
  char v57; // bl
  char v58; // di
  __int64 v59; // rax
  __int64 v60; // rax
  struct tagWND *v61; // rbx
  bool v62; // al
  bool v63; // di
  struct tagTHREADINFO *v64; // r15
  char v65; // al
  _DWORD *v67; // rax
  __int64 v68; // rdx
  char v69; // bl
  char v70; // di
  __int64 v71; // rax
  char v72; // bl
  char v73; // di
  __int64 v74; // rax
  char v75; // bl
  char v76; // di
  __int64 v77; // rax
  char v78; // bl
  char v79; // di
  __int64 v80; // rax
  __int16 v81; // r8
  char v82; // bl
  char v83; // di
  __int64 v84; // rax
  char v85; // bl
  char v86; // di
  __int64 v87; // rax
  char v88; // bl
  char v89; // di
  __int64 v90; // rax
  char v91; // bl
  char v92; // di
  __int64 v93; // rax
  bool v94; // zf
  __int64 v95; // [rsp+20h] [rbp-D8h]
  unsigned __int64 v96; // [rsp+28h] [rbp-D0h]
  __int64 v97; // [rsp+30h] [rbp-C8h]
  struct tagINPUT_MESSAGE_SOURCE *v98; // [rsp+38h] [rbp-C0h]
  bool v99; // [rsp+70h] [rbp-88h]
  int v100; // [rsp+74h] [rbp-84h]
  struct tagTHREADINFO *v101; // [rsp+78h] [rbp-80h]
  __int64 v102; // [rsp+80h] [rbp-78h]
  int CanSetForegroundWindow; // [rsp+80h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-70h] BYREF
  ULONG_PTR v105[12]; // [rsp+98h] [rbp-60h] BYREF
  char v106; // [rsp+100h] [rbp+8h]

  v4 = 1;
  v106 = 1;
  v5 = 0;
  v7 = a1;
  v8 = *(_QWORD *)(W32GetUserSessionState(a1) + 20064);
  v9 = *(_QWORD *)(v7 + 16);
  BugCheckParameter3[0] = v8;
  v102 = *(_QWORD *)(v9 + 472);
  v99 = v102 == v8;
  v100 = a3 & 0x1000;
  v11 = PtiCurrent(v8, v10);
  v101 = v11;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(**(PETHREAD **)(v7 + 16));
    PsGetThreadId(*(PETHREAD *)v11);
    UserSessionState = W32GetUserSessionState(v14);
    WPP_RECORDER_AND_TRACE_SF_DqDDD(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 56744),
      v95,
      v96,
      v97,
      (__int64)v98);
  }
  v105[0] = -1LL;
  v105[1] = 0LL;
  v16 = _GhostWindowFromHungWindow((const struct tagWND *)v7);
  v18 = v16;
  if ( v16 )
  {
    Win32HM_LockIntoThread<0>((__int64)v11, (__int64)v16, v105);
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *(_QWORD *)v7;
      v22 = *(_QWORD *)v18;
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v23 + 56744),
        4u,
        2u,
        0x49u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v22,
        v21);
      v11 = v101;
    }
    v7 = (__int64)v18;
  }
  if ( v102 == BugCheckParameter3[0] )
  {
    v24 = W32GetUserSessionState(v17);
    v25 = *((_QWORD *)v11 + 59);
    v26 = *(_QWORD *)(v24 + 20064);
    v27 = v26 == v25;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v29 = 0LL;
      v28 = 0;
    }
    else
    {
      v28 = 1;
      v29 = 0LL;
    }
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v30,
        *(void **)(v31 + 56744),
        4u,
        2u,
        0x4Au,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      v29 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v32 = 0;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v35 = "Synchronously";
      if ( v26 != v25 )
      {
        v35 = "Async";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        v34,
        4u,
        2u,
        0x4Bu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v35);
    }
    goto LABEL_90;
  }
  CanSetForegroundWindow = anonymous_namespace_::CanSetForegroundWindow((struct tagWND *)v7, a2);
  v37 = CanSetForegroundWindow;
  if ( CanSetForegroundWindow == 2 )
  {
    v38 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v39 = 0;
    }
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v39 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      v41 = v100;
    }
    else
    {
      v41 = v100;
      v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v43 = "Remove";
      if ( v100 )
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
      anonymous_namespace_::RemoveForegroundActivate((__int64)v38, v36);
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
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control);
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
    v47 = (PETHREAD *)v101;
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
      if ( *((_QWORD *)v101 + 62) != *(_QWORD *)(W32GetUserSessionState(v48) + 20328) )
      {
        v49 = *(_QWORD *)(v7 + 40);
        if ( *(char *)(v49 + 19) >= 0 && *(_DWORD *)(v49 + 236) != 15 && (unsigned int)IsImmersiveBandOrShellManaged(v7) )
        {
          LOBYTE(v50) = IAMThreadAccessGranted(v101);
          if ( v50 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2440);
          }
          NonChildAncestor = GetNonChildAncestor(v7);
          TopLevelCreatorWindow = (__int64 *)anonymous_namespace_::DSW_GetTopLevelCreatorWindow(NonChildAncestor);
          PostIAMShellHookMessage(34LL, *TopLevelCreatorWindow);
        }
      }
    }
    v27 = 0;
    goto LABEL_90;
  }
  v106 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v53 = 0;
  }
  v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  v29 = 0LL;
  if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(**(PETHREAD **)(v7 + 16));
    PsGetThreadId(*(PETHREAD *)v11);
    v56 = W32GetUserSessionState(v55);
    WPP_RECORDER_AND_TRACE_SF_DqD(
      WPP_GLOBAL_Control->Logger,
      v53,
      v54,
      *(void **)(v56 + 56744),
      v95,
      v96,
      v97,
      (__int64)v98);
    v37 = CanSetForegroundWindow;
    v29 = 0LL;
  }
  if ( (a4 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v57 = 0;
    }
    v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v59 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v57,
        v58,
        *(void **)(v59 + 56744),
        4u,
        2u,
        0x4Fu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    v60 = GetNonChildAncestor(v7);
    v61 = (struct tagWND *)anonymous_namespace_::DSW_GetTopLevelCreatorWindow(v60);
    v62 = IsTrayWindow(v61, 1);
    if ( !v62 )
    {
      v61 = (struct tagWND *)v7;
    }
    v63 = !v62;
    if ( *(_DWORD *)(*((_QWORD *)v61 + 5) + 236LL) != 15 )
    {
      if ( !(unsigned int)IsImmersiveBandOrShellManaged((__int64)v61) )
      {
        v64 = v101;
        Win32HM_LockIntoThread<0>((__int64)v101, (__int64)v61, BugCheckParameter3);
        v67 = (_DWORD *)UPDWORDPointer(8196LL);
        xxxFlashWindow(v61, ((unsigned __int16)*v67 << 16) | (v63 + 2) | 0xC, 0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v68);
        goto LABEL_88;
      }
      PostIAMShellHookMessage(34LL, *(_QWORD *)v61);
    }
  }
  v64 = v101;
LABEL_88:
  if ( v37 != 1 )
  {
    v27 = *((_QWORD *)v64 + 59) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 472LL);
    v69 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v69 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v71 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v69,
        v70,
        *(void **)(v71 + 56744),
        4u,
        2u,
        0x50u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    goto LABEL_105;
  }
  v27 = 0;
LABEL_90:
  if ( !v99 )
  {
LABEL_91:
    v65 = v106;
    goto LABEL_92;
  }
LABEL_105:
  if ( (a3 & 0x400) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v72 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v72 = 0;
    }
    v73 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v72 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v74 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v72,
        v73,
        *(void **)(v74 + 56744),
        4u,
        2u,
        0x51u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    goto LABEL_91;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v75 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v75 = 0;
  }
  v29 = &WPP_RECORDER_INITIALIZED;
  v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v75 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v77 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v75,
      v76,
      *(void **)(v77 + 56744),
      4u,
      2u,
      0x52u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    v29 = &WPP_RECORDER_INITIALIZED;
  }
  if ( v27 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v78 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v78 = 0;
    }
    v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v78 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v80 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v78,
        v79,
        *(void **)(v80 + 56744),
        4u,
        2u,
        0x53u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      v29 = &WPP_RECORDER_INITIALIZED;
    }
    v81 = a3 & 0x100 | 0x82;
    if ( (a3 & 4) == 0 )
    {
      v81 = a3 & 0x100 | 0x80;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0xC0) == 0x40 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v82 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v82 = 0;
      }
      v83 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v82 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v84 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v82,
          v83,
          *(void **)(v84 + 56744),
          4u,
          2u,
          0x54u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
    }
    else
    {
      v5 = anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)v7, 0LL, v81);
    }
    goto LABEL_91;
  }
  if ( v7 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 472LL) + 144LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v85 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v85 = 0;
    }
    v86 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v85 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v87 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v85,
        v86,
        *(void **)(v87 + 56744),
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
      || (v88 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v88 = 0;
    }
    v89 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v88 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v90 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v88,
        v89,
        *(void **)(v90 + 56744),
        4u,
        2u,
        0x56u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v91 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v91 = 0;
  }
  v92 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v91 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v93 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v91,
      v92,
      *(void **)(v93 + 56744),
      4u,
      2u,
      0x57u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  v94 = (unsigned int)PostEventMessageEx(
                        *(struct tagTHREADINFO **)(v7 + 16),
                        *(struct tagQ **)(*(_QWORD *)(v7 + 16) + 472LL),
                        6u,
                        0LL,
                        0,
                        0LL,
                        *(_QWORD *)v7,
                        0LL) == 0;
  v65 = v106;
  v5 = !v94;
LABEL_92:
  if ( !v65 || !v5 )
  {
    v4 = 0;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v105, (__int64)v29);
  return v4;
}
