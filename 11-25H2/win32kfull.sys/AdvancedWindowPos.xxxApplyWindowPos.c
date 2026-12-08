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
  unsigned __int64 v13; // rdx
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
  char v24; // si
  char v25; // r14
  const char *StateString; // rax
  __int64 v27; // rdi
  const char *v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  struct tagWND *v32; // r14
  unsigned int v33; // r8d
  __int64 v34; // rcx
  char v35; // r13
  _DWORD *v36; // rax
  int v37; // edi
  int v38; // r14d
  int v39; // ebx
  int v40; // esi
  __int64 v41; // rax
  const struct tagRECT *v42; // rsi
  char v43; // di
  char v44; // bl
  __int64 v45; // rax
  struct tagTHREADINFO *v46; // rax
  __int64 left; // rdx
  struct tagWND *v48; // rax
  char v49; // di
  char v50; // bl
  __int64 v51; // rax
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
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  int v65; // r15d
  char v66; // di
  struct tagMONITOR *v67; // r8
  char v68; // bl
  __int64 v69; // rax
  char v70; // di
  char v71; // bl
  __int64 v72; // rax
  __int64 v73; // rdx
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
  const char *v101; // rax
  void *v102; // r9
  __int64 *v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rbx
  char v107; // si
  char v108; // di
  __int64 v109; // rax
  __int64 v110; // rdx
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
  int WindowState; // [rsp+8Ch] [rbp-74h]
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
  v11 = ((a2->bottom & 0x200) << 7) | 0x20;
  v12 = a2->bottom & 0x80;
  if ( !v12 )
  {
    v11 = (a2->bottom & 0x200) << 7;
  }
  v13 = v12 != 0 ? 1048640 : 64;
  v121 = v13;
  if ( v6 )
  {
    v11 |= 0x10u;
    v13 = (unsigned int)v13 | 0x10;
    v121 = v13;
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x35u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      v13 = v121;
    }
    if ( v7 )
    {
      v11 |= 0x40u;
      v13 = (unsigned int)v13 | 4;
      v121 = v13;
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
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 56744),
          5u,
          4u,
          0x36u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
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
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v23 + 56744),
        5u,
        4u,
        0x37u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v22);
    }
    xxxSetForegroundWindowWithOptions((__int64)v10, 31LL, 0, 0);
  }
  if ( (*((_DWORD *)v10 + 96) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptApplyWindowPos(v10, a2, 0LL);
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v24 = 0;
  }
  v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    StateString = AdvancedWindowPos::GetStateString(a2->right);
    v27 = *(_QWORD *)v10;
    v28 = StateString;
    v31 = W32GetUserSessionState(v30, v29);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v24,
      v25,
      *(void **)(v31 + 56744),
      4u,
      4u,
      0x38u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v27,
      v28);
  }
  v32 = 0LL;
  BugCheckParameter3[0] = 0LL;
  if ( v118 )
  {
    if ( v119 )
    {
      v33 = 18;
    }
    else
    {
      v33 = *(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL);
    }
    v32 = (struct tagWND *)MonitorFromRect((__int64)&a2[1], 2u, v33);
    BugCheckParameter3[0] = (ULONG_PTR)v32;
    v13 = (unsigned __int64)WPP_GLOBAL_Control;
    v35 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v34 = WPP_GLOBAL_Control->Flags[0];
      if ( (v34 & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v35 = 1;
      }
    }
    v123 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = (_DWORD *)*((_QWORD *)v32 + 5);
      v37 = v36[10];
      v38 = v36[8];
      v39 = v36[9];
      v40 = v36[7];
      v41 = W32GetUserSessionState(v34, WPP_GLOBAL_Control);
      LODWORD(v113) = v38;
      LODWORD(v112) = v40;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v35,
        v123,
        *(void **)(v41 + 56744),
        4u,
        4u,
        0x39u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v112,
        v113,
        v39,
        v37,
        v39 - v40,
        v37 - v38);
      v32 = (struct tagWND *)BugCheckParameter3[0];
    }
    v10 = this;
  }
  v42 = 0LL;
  if ( v126 )
  {
    v42 = a2 + 1;
    v11 |= 8u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v43 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v44 = 0;
    }
    if ( v43 || v44 )
    {
      v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v43,
        v44,
        *(void **)(v45 + 56744),
        5u,
        4u,
        0x3Au,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
  }
  v46 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v46, (__int64)v32, (__int64 *)v134);
  v135[1] = v42;
  v137 = 0;
  left = (unsigned int)a2[2].left;
  v48 = 0LL;
  if ( right == 1 )
  {
    v48 = v32;
  }
  v135[2] = *(_QWORD *)&a2->left;
  v135[0] = v48;
  v136 = left;
  v138 = 0LL;
  if ( right == 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v49 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v50 = 0;
    }
    if ( v49 || v50 )
    {
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v49,
        v50,
        *(void **)(v51 + 56744),
        5u,
        4u,
        0x3Bu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    if ( v130 )
    {
      v11 |= 0x40u;
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, v124 + 6, v11, (__int64)v135);
    LODWORD(v52) = 0;
  }
  else if ( right == 1 )
  {
    v65 = v11 | 2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v66 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v66 = 0;
    }
    v67 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v68 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v68 = 0;
    }
    if ( v66 || v68 )
    {
      v69 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v66,
        v68,
        *(void **)(v69 + 56744),
        5u,
        4u,
        0x3Cu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      v67 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    }
    if ( v118 )
    {
      v65 |= 4u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v70 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v70 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v71 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v71 = 0;
      }
      if ( v70 || v71 )
      {
        v72 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v70,
          v71,
          *(void **)(v72 + 56744),
          5u,
          4u,
          0x3Du,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      if ( !v126 )
      {
        AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)v10, v32, v67);
      }
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, 3u, v65, (__int64)v135);
    LODWORD(v52) = 0;
    if ( v126 )
    {
      v75 = W32GetUserSessionState(v74, v73);
      Prop = (CHECKPOINT *)GetProp((__int64)v10, *(unsigned __int16 *)(v75 + 42534), 1u);
      if ( Prop )
      {
        CHECKPOINT::SetNormalRect(Prop, v10, v42, 0);
      }
      AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)v10, v32, v77);
      LODWORD(v52) = 0;
    }
  }
  else
  {
    v78 = v11 | 0x80;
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
        v82 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v80,
          v81,
          *(void **)(v82 + 56744),
          5u,
          4u,
          0x3Eu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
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
        v85 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v83,
          v84,
          *(void **)(v85 + 56744),
          5u,
          4u,
          0x3Fu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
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
      v91 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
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
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v112,
        v113,
        v114,
        v115,
        v116,
        v117);
      v86 = a2;
    }
    if ( WindowState )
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
          v95 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v93,
            v94,
            *(void **)(v95 + 56744),
            5u,
            4u,
            0x41u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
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
          v98 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v96,
            v97,
            *(void **)(v98 + 56744),
            4u,
            4u,
            0x42u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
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
        W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        v101 = AdvancedWindowPos::GetStateString(WindowState);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v99,
          v100,
          v102,
          5u,
          4u,
          0x43u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v101);
      }
      anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, 9u, v78, (__int64)v135);
      LODWORD(v52) = 0;
      v53 = this;
      goto LABEL_98;
    }
    if ( !IsRectEmptyInl(v86 + 1) )
    {
      BugCheckParameter3[0] = -1LL;
      v104 = *v103;
      BugCheckParameter3[1] = v52;
      if ( v104 )
      {
        v105 = HMValidateHandleNoSecure(v104, 1);
        LOWORD(v52) = 0;
        v106 = v105;
        if ( v105 )
        {
          Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, v105);
          LOWORD(v52) = 0;
        }
      }
      else
      {
        v106 = v52;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v107 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v107 = v52;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v108 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v52) )
      {
        v108 = v52;
      }
      if ( v107 || v108 )
      {
        v109 = W32GetUserSessionState(WPP_GLOBAL_Control, v103);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v107,
          v108,
          *(void **)(v109 + 56744),
          5u,
          4u,
          0x44u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      v110 = v106;
      v53 = this;
      xxxSetWindowPos(this, v110, v133.left, v133.top, v90 - v133.left, v89 - v133.top, v122);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v111);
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
    v64 = W32GetUserSessionState(v63, v62);
    LODWORD(v117) = v58 - v59;
    LODWORD(v116) = v56;
    LODWORD(v115) = v58;
    LODWORD(v114) = v57;
    LODWORD(v113) = v59;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v54,
      *(void **)(v64 + 56744),
      4u,
      4u,
      0x45u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v61,
      v113,
      v114,
      v115,
      v116,
      v117,
      v56 - v57);
    LODWORD(v52) = 0;
  }
  if ( v131 != (_DWORD)v52 )
  {
    ShellWindowPos::NotifyPosAndStateApplied(this, WindowState, &a2[1].left, v136);
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(v134);
}
