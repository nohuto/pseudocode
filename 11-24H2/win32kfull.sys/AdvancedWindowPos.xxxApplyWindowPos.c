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
  int v11; // r15d
  int v12; // edx
  WPP_TRACE_CONTROL_BLOCK *v13; // rdx
  char v14; // di
  char v15; // bl
  __int64 UserSessionState; // rax
  char v17; // di
  char v18; // bl
  __int64 v19; // rax
  char v20; // si
  char v21; // di
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // si
  char v26; // r14
  const char *StateString; // rax
  __int64 v28; // rdi
  const char *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rax
  struct tagWND *v32; // r14
  unsigned int v33; // r8d
  char v34; // r13
  _DWORD *v35; // rax
  int v36; // edi
  int v37; // r14d
  int v38; // ebx
  int v39; // esi
  __int64 v40; // rax
  const struct tagRECT *v41; // rsi
  char v42; // di
  char v43; // bl
  __int64 v44; // rax
  struct tagTHREADINFO *v45; // rax
  LONG left; // edx
  struct tagWND *v47; // rax
  char v48; // di
  char v49; // bl
  __int64 v50; // rax
  __int64 *v51; // rdx
  ULONG_PTR v52; // r9
  AdvancedWindowPos *v53; // rbx
  char v54; // r13
  _DWORD *v55; // rax
  int v56; // esi
  int v57; // r15d
  int v58; // edi
  int v59; // r14d
  int v60; // eax
  const char *v61; // rbx
  __int64 v62; // rcx
  __int64 v63; // rax
  int v64; // r15d
  char v65; // di
  struct tagMONITOR *v66; // r8
  char v67; // bl
  __int64 v68; // rax
  char v69; // di
  char v70; // bl
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  CHECKPOINT *Prop; // rax
  struct tagMONITOR *v75; // r8
  int v76; // r15d
  int v77; // eax
  char v78; // di
  char v79; // bl
  __int64 v80; // rax
  char v81; // di
  char v82; // bl
  __int64 v83; // rax
  const struct tagRECT *v84; // rdx
  char v85; // di
  char v86; // bl
  LONG v87; // r14d
  LONG v88; // r13d
  __int64 v89; // rax
  struct tagMONITOR *v90; // r8
  char v91; // di
  char v92; // bl
  __int64 v93; // rax
  char v94; // bl
  char v95; // di
  __int64 v96; // rax
  char v97; // di
  char v98; // bl
  const char *v99; // rax
  void *v100; // r9
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rbx
  char v104; // si
  char v105; // di
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rdx
  __int64 v109; // [rsp+40h] [rbp-C0h]
  __int64 v110; // [rsp+48h] [rbp-B8h]
  __int64 v111; // [rsp+50h] [rbp-B0h]
  __int64 v112; // [rsp+58h] [rbp-A8h]
  __int64 v113; // [rsp+60h] [rbp-A0h]
  __int64 v114; // [rsp+68h] [rbp-98h]
  char v115; // [rsp+80h] [rbp-80h]
  char v116; // [rsp+81h] [rbp-7Fh]
  char v117; // [rsp+82h] [rbp-7Eh]
  unsigned int v118; // [rsp+84h] [rbp-7Ch]
  int v119; // [rsp+84h] [rbp-7Ch]
  char v120; // [rsp+88h] [rbp-78h]
  unsigned __int8 v121; // [rsp+89h] [rbp-77h]
  int WindowState; // [rsp+8Ch] [rbp-74h]
  int v123; // [rsp+90h] [rbp-70h]
  LONG right; // [rsp+A8h] [rbp-58h]
  int v127; // [rsp+ACh] [rbp-54h]
  int v128; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  struct tagRECT v130; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v131[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v132[3]; // [rsp+E8h] [rbp-18h] BYREF
  LONG v133; // [rsp+100h] [rbp+0h]
  char v134; // [rsp+104h] [rbp+4h]
  __int128 v135; // [rsp+108h] [rbp+8h]

  bottom = a2->bottom;
  v5 = 1;
  v128 = bottom & 0x10;
  v6 = bottom & 1;
  v121 = bottom & 1;
  v123 = bottom & 8;
  v7 = bottom & 2;
  v8 = bottom & 0x20;
  v9 = 0;
  v127 = v7;
  v10 = this;
  if ( (bottom & 4) != 0 || (v115 = 0, (bottom & 8) != 0) )
  {
    v115 = 1;
  }
  if ( (bottom & 0x40) != 0 || (v116 = 1, IsRectEmptyInl(a2 + 1)) )
  {
    v116 = v9;
  }
  if ( (bottom & 0x100) != 0 || (v117 = 1, IsRectEmptyInl(a2 + 1)) )
  {
    v117 = v9;
  }
  right = a2->right;
  if ( right == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1728);
  }
  WindowState = AdvancedWindowPos::GetWindowState(v10);
  v11 = ((a2->bottom & 0x200) << 7) | 0x20;
  v12 = a2->bottom & 0x80;
  if ( !v12 )
  {
    v11 = (a2->bottom & 0x200) << 7;
  }
  v13 = (WPP_TRACE_CONTROL_BLOCK *)(v12 != 0 ? 1048640 : 64);
  v118 = (unsigned int)v13;
  if ( v6 )
  {
    v11 |= 0x10u;
    v13 = (WPP_TRACE_CONTROL_BLOCK *)((unsigned int)v13 | 0x10);
    v118 = (unsigned int)v13;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    if ( v14 || v15 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x35u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      v13 = (WPP_TRACE_CONTROL_BLOCK *)v118;
    }
    if ( v7 )
    {
      v11 |= 0x40u;
      v13 = (WPP_TRACE_CONTROL_BLOCK *)((unsigned int)v13 | 4);
      v118 = (unsigned int)v13;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v17 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v18 = 0;
      }
      if ( v17 || v18 )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 56744),
          5u,
          4u,
          0x36u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
    }
  }
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v21 = 0;
    }
    if ( v20 || v21 )
    {
      v22 = *(_QWORD *)v10;
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v23 + 56744),
        5u,
        4u,
        0x37u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v22);
    }
    xxxSetForegroundWindowWithOptions((__int64)v10, 0x1Fu, 0, 0);
  }
  if ( (*((_DWORD *)v10 + 96) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptApplyWindowPos(v10, a2, 0LL);
    return;
  }
  v24 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v25 = 0;
  }
  v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    StateString = AdvancedWindowPos::GetStateString(a2->right);
    v28 = *(_QWORD *)v10;
    v29 = StateString;
    v31 = W32GetUserSessionState(v30);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v31 + 56744),
      4u,
      4u,
      0x38u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v28,
      v29);
  }
  v32 = 0LL;
  BugCheckParameter3[0] = 0LL;
  if ( v115 )
  {
    if ( v116 )
    {
      v33 = 18;
    }
    else
    {
      v33 = *(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL);
    }
    v32 = (struct tagWND *)MonitorFromRect((__int64)&a2[1], 2u, v33);
    BugCheckParameter3[0] = (ULONG_PTR)v32;
    v13 = WPP_GLOBAL_Control;
    v34 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v24 = WPP_GLOBAL_Control->Flags[0];
      if ( (v24 & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v34 = 1;
      }
    }
    v120 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = (_DWORD *)*((_QWORD *)v32 + 5);
      v36 = v35[10];
      v37 = v35[8];
      v38 = v35[9];
      v39 = v35[7];
      v40 = W32GetUserSessionState(v24);
      LODWORD(v110) = v37;
      LODWORD(v109) = v39;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v34,
        v120,
        *(void **)(v40 + 56744),
        4u,
        4u,
        0x39u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v109,
        v110,
        v38,
        v36,
        v38 - v39,
        v36 - v37);
      v32 = (struct tagWND *)BugCheckParameter3[0];
    }
    v10 = this;
  }
  v41 = 0LL;
  if ( v123 )
  {
    v41 = a2 + 1;
    v11 |= 8u;
    v24 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v42 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v43 = 0;
    }
    if ( v42 || v43 )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 56744),
        5u,
        4u,
        0x3Au,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
  }
  v45 = PtiCurrent(v24, (__int64)v13);
  Win32HM_LockIntoThread<1>((__int64)v45, (__int64)v32, (__int64 *)v131);
  v132[1] = v41;
  v134 = 0;
  left = a2[2].left;
  v47 = 0LL;
  if ( right == 1 )
  {
    v47 = v32;
  }
  v132[2] = *(_QWORD *)&a2->left;
  v132[0] = v47;
  v133 = left;
  v135 = 0LL;
  if ( right == 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v48 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v48 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v49 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v49 = 0;
    }
    if ( v48 || v49 )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v49,
        *(void **)(v50 + 56744),
        5u,
        4u,
        0x3Bu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    if ( v127 )
    {
      v11 |= 0x40u;
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, (unsigned int)v121 + 6, v11, (__int64)v132);
    LODWORD(v52) = 0;
  }
  else if ( right == 1 )
  {
    v64 = v11 | 2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v65 = 0;
    }
    v66 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v67 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v67 = 0;
    }
    if ( v65 || v67 )
    {
      v68 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v65,
        v67,
        *(void **)(v68 + 56744),
        5u,
        4u,
        0x3Cu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      v66 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    }
    if ( v115 )
    {
      v64 |= 4u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v69 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v69 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v70 = 0;
      }
      if ( v69 || v70 )
      {
        v71 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v69,
          v70,
          *(void **)(v71 + 56744),
          5u,
          4u,
          0x3Du,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      if ( !v123 )
      {
        AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)v10, v32, v66);
      }
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, 3LL, v64, (__int64)v132);
    LODWORD(v52) = 0;
    if ( v123 )
    {
      v73 = W32GetUserSessionState(v72);
      Prop = (CHECKPOINT *)GetProp((__int64)v10, *(unsigned __int16 *)(v73 + 42534), 1u);
      if ( Prop )
      {
        CHECKPOINT::SetNormalRect(Prop, v10, v41, 0);
      }
      AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)v10, v32, v75);
      LODWORD(v52) = 0;
    }
  }
  else
  {
    v76 = v11 | 0x80;
    v77 = v118 | 0x80000;
    v119 = v118 | 0x80000;
    if ( v116 )
    {
      v119 = v77 | 0x800000;
      v76 |= 0x200u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v78 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v79 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v79 = 0;
      }
      if ( v78 || v79 )
      {
        v80 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v78,
          v79,
          *(void **)(v80 + 56744),
          5u,
          4u,
          0x3Eu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      v77 = v119;
    }
    if ( v117 )
    {
      v119 = v77 | 0x400000;
      v76 |= 0x100u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v81 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v81 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v82 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v82 = 0;
      }
      if ( v81 || v82 )
      {
        v83 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v81,
          v82,
          *(void **)(v83 + 56744),
          5u,
          4u,
          0x3Fu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
    }
    v84 = a2;
    v130 = a2[1];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v85 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v85 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v86 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v86 = 0;
    }
    v87 = v130.bottom;
    v88 = v130.right;
    if ( v85 || v86 )
    {
      v89 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v114) = v130.bottom - v130.top;
      LODWORD(v113) = v130.right - v130.left;
      LODWORD(v112) = v130.bottom;
      LODWORD(v111) = v130.right;
      LODWORD(v110) = v130.top;
      LODWORD(v109) = v130.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v85,
        v86,
        *(void **)(v89 + 56744),
        5u,
        4u,
        0x40u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v109,
        v110,
        v111,
        v112,
        v113,
        v114);
      v84 = a2;
    }
    if ( WindowState )
    {
      if ( IsArranged(this) )
      {
        v76 |= 4u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v91 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v91 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v92 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v92 = 0;
        }
        if ( v91 || v92 )
        {
          v93 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v91,
            v92,
            *(void **)(v93 + 56744),
            5u,
            4u,
            0x41u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
        }
      }
      if ( BugCheckParameter3[0] && !v123 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v94 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v94 = 0;
        }
        v95 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v94 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v96 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v94,
            v95,
            *(void **)(v96 + 56744),
            4u,
            4u,
            0x42u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
        }
        AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)this, (struct tagWND *)BugCheckParameter3[0], v90);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v97 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v97 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v98 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v98 = 0;
      }
      if ( v97 || v98 )
      {
        W32GetUserSessionState(WPP_GLOBAL_Control);
        v99 = AdvancedWindowPos::GetStateString(WindowState);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v97,
          v98,
          v100,
          5u,
          4u,
          0x43u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v99);
      }
      anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, 9LL, v76, (__int64)v132);
      LODWORD(v52) = 0;
      v53 = this;
      goto LABEL_98;
    }
    if ( !IsRectEmptyInl(v84 + 1) )
    {
      BugCheckParameter3[0] = -1LL;
      v101 = *v51;
      BugCheckParameter3[1] = v52;
      if ( v101 )
      {
        LOBYTE(v51) = 1;
        v102 = HMValidateHandleNoSecure(v101, (__int64)v51);
        LOWORD(v52) = 0;
        v103 = v102;
        if ( v102 )
        {
          Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, v102);
          LOWORD(v52) = 0;
        }
      }
      else
      {
        v103 = v52;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v104 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v104 = v52;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v105 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v52) )
      {
        v105 = v52;
      }
      if ( v104 || v105 )
      {
        v106 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v104,
          v105,
          *(void **)(v106 + 56744),
          5u,
          4u,
          0x44u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      v107 = v103;
      v53 = this;
      xxxSetWindowPos(this, v107, v130.left, v130.top, v88 - v130.left, v87 - v130.top, v119);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v108);
      LODWORD(v52) = 0;
      goto LABEL_98;
    }
  }
  v53 = this;
LABEL_98:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = v52;
  }
  v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v55 = (_DWORD *)*((_QWORD *)v53 + 5);
    v56 = v55[25];
    v57 = v55[23];
    v58 = v55[24];
    v59 = v55[22];
    v60 = AdvancedWindowPos::GetWindowState(v53);
    v61 = AdvancedWindowPos::GetStateString(v60);
    v63 = W32GetUserSessionState(v62);
    LODWORD(v114) = v58 - v59;
    LODWORD(v113) = v56;
    LODWORD(v112) = v58;
    LODWORD(v111) = v57;
    LODWORD(v110) = v59;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v54,
      *(void **)(v63 + 56744),
      4u,
      4u,
      0x45u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v61,
      v110,
      v111,
      v112,
      v113,
      v114,
      v56 - v57);
    LODWORD(v52) = 0;
  }
  if ( v128 != (_DWORD)v52 )
  {
    ShellWindowPos::NotifyPosAndStateApplied(this, WindowState, &a2[1].left, v133);
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(v131, (__int64)v51);
}
