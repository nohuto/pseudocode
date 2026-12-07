/*
 * XREFs of ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 * Callers:
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxShowWindowViaStartupInfo@@YAXPEAUtagWND@@UShowCommandAndSource@@PEAUtagUSERSTARTUPINFO@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxInterceptApplyWindowPos@WindowActions@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@AdvancedWindowPos@@@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxAwpMinMaximizeEx
 *     _GetProp
 *     _MonitorFromRect
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxSetWindowPos
 */

void __fastcall AdvancedWindowPos::xxxApplyWindowPos(
        AdvancedWindowPos *this,
        const struct tagRECT *a2,
        const struct AdvancedWindowPos::WINDOWPOSANDSTATE *a3)
{
  LONG bottom; // edx
  char v5; // r12
  char v6; // bl
  int v7; // r14d
  int v8; // esi
  char v9; // r8
  AdvancedWindowPos *v10; // r13
  int WindowState; // eax
  WPP_TRACE_CONTROL_BLOCK **v12; // r9
  int v13; // r15d
  int v14; // edx
  WPP_TRACE_CONTROL_BLOCK *v15; // rdx
  char v16; // di
  char v17; // bl
  __int64 UserSessionState; // rax
  char v19; // di
  char v20; // bl
  __int64 v21; // rax
  char v22; // si
  char v23; // di
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rcx
  char v27; // si
  char v28; // r14
  const char *StateString; // rax
  __int64 v30; // rdi
  const char *v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rax
  struct tagWND *v34; // r14
  unsigned int v35; // r8d
  char v36; // r13
  _DWORD *v37; // rax
  int v38; // edi
  int v39; // r14d
  int v40; // ebx
  int v41; // esi
  __int64 v42; // rax
  const struct tagRECT *v43; // rsi
  char v44; // di
  char v45; // bl
  __int64 v46; // rax
  struct tagTHREADINFO *v47; // rax
  int left; // edx
  struct tagWND *v49; // rax
  char v50; // di
  char v51; // bl
  __int64 v52; // rax
  __int64 *v53; // rdx
  ULONG_PTR v54; // r9
  AdvancedWindowPos *v55; // rbx
  char v56; // r13
  _DWORD *v57; // rax
  int v58; // esi
  int v59; // r15d
  int v60; // edi
  int v61; // r14d
  int v62; // eax
  const char *v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // r15d
  char v67; // di
  struct tagMONITOR *v68; // r8
  char v69; // bl
  __int64 v70; // rax
  char v71; // di
  char v72; // bl
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rax
  CHECKPOINT *Prop; // rax
  struct tagMONITOR *v77; // r8
  int v78; // r15d
  int v79; // eax
  char v80; // di
  char v81; // bl
  __int64 v82; // rax
  char v83; // di
  char v84; // bl
  __int64 v85; // rax
  const struct tagRECT *v86; // rdx
  char v87; // di
  char v88; // bl
  LONG v89; // r14d
  LONG v90; // r13d
  __int64 v91; // rax
  struct tagMONITOR *v92; // r8
  char v93; // di
  char v94; // bl
  __int64 v95; // rax
  char v96; // bl
  char v97; // di
  __int64 v98; // rax
  char v99; // di
  char v100; // bl
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // r8
  const char *v104; // rax
  void *v105; // r9
  __int64 v106; // rcx
  __int64 v107; // rax
  char v108; // si
  char v109; // di
  __int64 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // [rsp+40h] [rbp-C0h]
  __int64 v113; // [rsp+48h] [rbp-B8h]
  __int64 v114; // [rsp+50h] [rbp-B0h]
  __int64 v115; // [rsp+58h] [rbp-A8h]
  __int64 v116; // [rsp+60h] [rbp-A0h]
  __int64 v117; // [rsp+68h] [rbp-98h]
  char v118; // [rsp+80h] [rbp-80h]
  char v119; // [rsp+81h] [rbp-7Fh]
  char v120; // [rsp+82h] [rbp-7Eh]
  unsigned int v121; // [rsp+84h] [rbp-7Ch]
  int v122; // [rsp+84h] [rbp-7Ch]
  char v123; // [rsp+88h] [rbp-78h]
  unsigned __int8 v124; // [rsp+89h] [rbp-77h]
  int v125; // [rsp+8Ch] [rbp-74h]
  int v126; // [rsp+90h] [rbp-70h]
  LONG right; // [rsp+A8h] [rbp-58h]
  int v130; // [rsp+ACh] [rbp-54h]
  int v131; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  struct tagRECT v133; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v134[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v135[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v136; // [rsp+100h] [rbp+0h]
  char v137; // [rsp+104h] [rbp+4h]
  __int128 v138; // [rsp+108h] [rbp+8h]

  bottom = a2->bottom;
  v5 = 1;
  v131 = bottom & 0x10;
  v6 = bottom & 1;
  v124 = bottom & 1;
  v126 = bottom & 8;
  v7 = bottom & 2;
  v8 = bottom & 0x20;
  v9 = 0;
  v130 = v7;
  v10 = this;
  if ( (bottom & 4) != 0 || (v118 = 0, (bottom & 8) != 0) )
  {
    v118 = 1;
  }
  if ( (bottom & 0x40) != 0 || (v119 = 1, IsRectEmptyInl(a2 + 1)) )
  {
    v119 = v9;
  }
  if ( (bottom & 0x100) != 0 || (v120 = 1, IsRectEmptyInl(a2 + 1)) )
  {
    v120 = v9;
  }
  right = a2->right;
  if ( right == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1728);
  }
  WindowState = AdvancedWindowPos::GetWindowState(v10);
  v12 = &WPP_GLOBAL_Control;
  v125 = WindowState;
  v13 = ((a2->bottom & 0x200) << 7) | 0x20;
  v14 = a2->bottom & 0x80;
  if ( !v14 )
  {
    v13 = (a2->bottom & 0x200) << 7;
  }
  v15 = (WPP_TRACE_CONTROL_BLOCK *)(v14 != 0 ? 1048640 : 64);
  v121 = (unsigned int)v15;
  if ( v6 )
  {
    v13 |= 0x10u;
    v15 = (WPP_TRACE_CONTROL_BLOCK *)((unsigned int)v15 | 0x10);
    v121 = (unsigned int)v15;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x35u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      v15 = (WPP_TRACE_CONTROL_BLOCK *)v121;
      v12 = &WPP_GLOBAL_Control;
    }
    if ( v7 )
    {
      v13 |= 0x40u;
      v15 = (WPP_TRACE_CONTROL_BLOCK *)((unsigned int)v15 | 4);
      v121 = (unsigned int)v15;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v20 = 0;
      }
      if ( v19 || v20 )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 56744),
          5u,
          4u,
          0x36u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
        v12 = &WPP_GLOBAL_Control;
      }
    }
  }
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v23 = 0;
    }
    if ( v22 || v23 )
    {
      v24 = *(_QWORD *)v10;
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v25 + 56744),
        5u,
        4u,
        0x37u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v24);
    }
    xxxSetForegroundWindowWithOptions(v10, 31LL, 0LL);
  }
  if ( (*((_DWORD *)v10 + 96) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptApplyWindowPos(v10, a2, 0LL);
    return;
  }
  v26 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v27 = 0;
  }
  v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    StateString = AdvancedWindowPos::GetStateString(a2->right, v15, 0LL, v12);
    v30 = *(_QWORD *)v10;
    v31 = StateString;
    v33 = W32GetUserSessionState(v32);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v27,
      v28,
      *(void **)(v33 + 56744),
      4u,
      4u,
      0x38u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v30,
      v31);
  }
  v34 = 0LL;
  BugCheckParameter3[0] = 0LL;
  if ( v118 )
  {
    if ( v119 )
    {
      v35 = 18;
    }
    else
    {
      v35 = *(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL);
    }
    v34 = (struct tagWND *)MonitorFromRect((__int64)&a2[1], 2u, v35);
    BugCheckParameter3[0] = (ULONG_PTR)v34;
    v15 = WPP_GLOBAL_Control;
    v36 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v26 = WPP_GLOBAL_Control->Flags[0];
      if ( (v26 & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v36 = 1;
      }
    }
    v123 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v37 = (_DWORD *)*((_QWORD *)v34 + 5);
      v38 = v37[10];
      v39 = v37[8];
      v40 = v37[9];
      v41 = v37[7];
      v42 = W32GetUserSessionState(v26);
      LODWORD(v113) = v39;
      LODWORD(v112) = v41;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v36,
        v123,
        *(void **)(v42 + 56744),
        4u,
        4u,
        0x39u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v112,
        v113,
        v40,
        v38,
        v40 - v41,
        v38 - v39);
      v34 = (struct tagWND *)BugCheckParameter3[0];
    }
    v10 = this;
  }
  v43 = 0LL;
  if ( v126 )
  {
    v43 = a2 + 1;
    v13 |= 8u;
    v26 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v44 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v45 = 0;
    }
    if ( v44 || v45 )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 56744),
        5u,
        4u,
        0x3Au,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
  }
  v47 = PtiCurrent(v26, (__int64)v15);
  Win32HM_LockIntoThread<1>((__int64)v47, (__int64)v34, (__int64 *)v134);
  v135[1] = v43;
  v137 = 0;
  left = a2[2].left;
  v49 = 0LL;
  if ( right == 1 )
  {
    v49 = v34;
  }
  v135[2] = *(_QWORD *)&a2->left;
  v135[0] = v49;
  v136 = left;
  v138 = 0LL;
  if ( right == 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v50 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v51 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v51 = 0;
    }
    if ( v50 || v51 )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v50,
        v51,
        *(void **)(v52 + 56744),
        5u,
        4u,
        0x3Bu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    if ( v130 )
    {
      v13 |= 0x40u;
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, (unsigned int)v124 + 6, v13, (__int64)v135);
    LODWORD(v54) = 0;
  }
  else if ( right == 1 )
  {
    v66 = v13 | 2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v67 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v67 = 0;
    }
    v68 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v69 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v69 = 0;
    }
    if ( v67 || v69 )
    {
      v70 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v67,
        v69,
        *(void **)(v70 + 56744),
        5u,
        4u,
        0x3Cu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      v68 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    }
    if ( v118 )
    {
      v66 |= 4u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v71 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v71 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v72 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v72 = 0;
      }
      if ( v71 || v72 )
      {
        v73 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v71,
          v72,
          *(void **)(v73 + 56744),
          5u,
          4u,
          0x3Du,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      if ( !v126 )
      {
        AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)v10, v34, v68);
      }
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, 3LL, v66, (__int64)v135);
    LODWORD(v54) = 0;
    if ( v126 )
    {
      v75 = W32GetUserSessionState(v74);
      Prop = (CHECKPOINT *)GetProp((__int64)v10, *(unsigned __int16 *)(v75 + 42534), 1u);
      if ( Prop )
      {
        CHECKPOINT::SetNormalRect(Prop, v10, v43, 0);
      }
      AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)v10, v34, v77);
      LODWORD(v54) = 0;
    }
  }
  else
  {
    v78 = v13 | 0x80;
    v79 = v121 | 0x80000;
    v122 = v121 | 0x80000;
    if ( v119 )
    {
      v122 = v79 | 0x800000;
      v78 |= 0x200u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v80 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v80 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v81 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v81 = 0;
      }
      if ( v80 || v81 )
      {
        v82 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v80,
          v81,
          *(void **)(v82 + 56744),
          5u,
          4u,
          0x3Eu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      v79 = v122;
    }
    if ( v120 )
    {
      v122 = v79 | 0x400000;
      v78 |= 0x100u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v83 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v83 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v84 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v84 = 0;
      }
      if ( v83 || v84 )
      {
        v85 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v83,
          v84,
          *(void **)(v85 + 56744),
          5u,
          4u,
          0x3Fu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
    }
    v86 = a2;
    v133 = a2[1];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v87 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v87 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v88 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v88 = 0;
    }
    v89 = v133.bottom;
    v90 = v133.right;
    if ( v87 || v88 )
    {
      v91 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v117) = v133.bottom - v133.top;
      LODWORD(v116) = v133.right - v133.left;
      LODWORD(v115) = v133.bottom;
      LODWORD(v114) = v133.right;
      LODWORD(v113) = v133.top;
      LODWORD(v112) = v133.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v87,
        v88,
        *(void **)(v91 + 56744),
        5u,
        4u,
        0x40u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v112,
        v113,
        v114,
        v115,
        v116,
        v117);
      v86 = a2;
    }
    if ( v125 )
    {
      if ( IsArranged(this) )
      {
        v78 |= 4u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v93 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v93 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v94 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v94 = 0;
        }
        if ( v93 || v94 )
        {
          v95 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v93,
            v94,
            *(void **)(v95 + 56744),
            5u,
            4u,
            0x41u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
        }
      }
      if ( BugCheckParameter3[0] && !v126 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v96 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v96 = 0;
        }
        v97 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v96 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v98 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v96,
            v97,
            *(void **)(v98 + 56744),
            4u,
            4u,
            0x42u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
        }
        AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)this, (struct tagWND *)BugCheckParameter3[0], v92);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v99 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v99 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v100 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v100 = 0;
      }
      if ( v99 || v100 )
      {
        v101 = W32GetUserSessionState(WPP_GLOBAL_Control);
        v104 = AdvancedWindowPos::GetStateString(v125, v102, v103, *(_QWORD *)(v101 + 56744));
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v99,
          v100,
          v105,
          5u,
          4u,
          0x43u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v104);
      }
      anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, 9LL, v78, (__int64)v135);
      LODWORD(v54) = 0;
      v55 = this;
      goto LABEL_98;
    }
    if ( !IsRectEmptyInl(v86 + 1) )
    {
      BugCheckParameter3[0] = -1LL;
      v106 = *v53;
      BugCheckParameter3[1] = v54;
      if ( v106 )
      {
        LOBYTE(v53) = 1;
        v107 = HMValidateHandleNoSecure(v106, (__int64)v53);
        LOWORD(v54) = 0;
        if ( v107 )
        {
          Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, v107);
          LOWORD(v54) = 0;
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v108 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v108 = v54;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v109 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v54) )
      {
        v109 = v54;
      }
      if ( v108 || v109 )
      {
        v110 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v108,
          v109,
          *(void **)(v110 + 56744),
          5u,
          4u,
          0x44u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      v55 = this;
      xxxSetWindowPos(this, v90 - v133.left, v89 - v133.top, v122);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v111);
      LODWORD(v54) = 0;
      goto LABEL_98;
    }
  }
  v55 = this;
LABEL_98:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = v54;
  }
  v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v57 = (_DWORD *)*((_QWORD *)v55 + 5);
    v58 = v57[25];
    v59 = v57[23];
    v60 = v57[24];
    v61 = v57[22];
    v62 = AdvancedWindowPos::GetWindowState(v55);
    v63 = AdvancedWindowPos::GetStateString(v62);
    v65 = W32GetUserSessionState(v64);
    LODWORD(v117) = v60 - v61;
    LODWORD(v116) = v58;
    LODWORD(v115) = v60;
    LODWORD(v114) = v59;
    LODWORD(v113) = v61;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v56,
      *(void **)(v65 + 56744),
      4u,
      4u,
      0x45u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v63,
      v113,
      v114,
      v115,
      v116,
      v117,
      v58 - v59);
    LODWORD(v54) = 0;
  }
  if ( v131 != (_DWORD)v54 )
  {
    ShellWindowPos::NotifyPosAndStateApplied(this, v125, &a2[1].left, v136);
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(v134, (__int64)v53);
}
