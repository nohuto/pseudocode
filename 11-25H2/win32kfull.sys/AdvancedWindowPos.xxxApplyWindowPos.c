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
  unsigned __int64 v15; // rdx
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
  char v26; // si
  char v27; // r14
  const char *StateString; // rax
  __int64 v29; // rdi
  const char *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  struct tagWND *v34; // r14
  unsigned int v35; // r8d
  __int64 v36; // rcx
  char v37; // r13
  _DWORD *v38; // rax
  int v39; // edi
  int v40; // r14d
  int v41; // ebx
  int v42; // esi
  __int64 v43; // rax
  const struct tagRECT *v44; // rsi
  char v45; // di
  char v46; // bl
  __int64 v47; // rax
  struct tagTHREADINFO *v48; // rax
  __int64 left; // rdx
  struct tagWND *v50; // rax
  char v51; // di
  char v52; // bl
  __int64 v53; // rax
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
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  int v67; // r15d
  char v68; // di
  struct tagMONITOR *v69; // r8
  char v70; // bl
  __int64 v71; // rax
  char v72; // di
  char v73; // bl
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  CHECKPOINT *Prop; // rax
  struct tagMONITOR *v79; // r8
  int v80; // r15d
  int v81; // eax
  char v82; // di
  char v83; // bl
  __int64 v84; // rax
  char v85; // di
  char v86; // bl
  __int64 v87; // rax
  const struct tagRECT *v88; // rdx
  char v89; // di
  char v90; // bl
  LONG v91; // r14d
  LONG v92; // r13d
  __int64 v93; // rax
  struct tagMONITOR *v94; // r8
  char v95; // di
  char v96; // bl
  __int64 v97; // rax
  char v98; // bl
  char v99; // di
  __int64 v100; // rax
  char v101; // di
  char v102; // bl
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // r8
  const char *v106; // rax
  void *v107; // r9
  __int64 *v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  char v111; // si
  char v112; // di
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // [rsp+40h] [rbp-C0h]
  __int64 v116; // [rsp+48h] [rbp-B8h]
  __int64 v117; // [rsp+50h] [rbp-B0h]
  __int64 v118; // [rsp+58h] [rbp-A8h]
  __int64 v119; // [rsp+60h] [rbp-A0h]
  __int64 v120; // [rsp+68h] [rbp-98h]
  char v121; // [rsp+80h] [rbp-80h]
  char v122; // [rsp+81h] [rbp-7Fh]
  char v123; // [rsp+82h] [rbp-7Eh]
  unsigned int v124; // [rsp+84h] [rbp-7Ch]
  int v125; // [rsp+84h] [rbp-7Ch]
  char v126; // [rsp+88h] [rbp-78h]
  unsigned __int8 v127; // [rsp+89h] [rbp-77h]
  int v128; // [rsp+8Ch] [rbp-74h]
  int v129; // [rsp+90h] [rbp-70h]
  LONG right; // [rsp+A8h] [rbp-58h]
  int v133; // [rsp+ACh] [rbp-54h]
  int v134; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  struct tagRECT v136; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v137[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v138[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v139; // [rsp+100h] [rbp+0h]
  char v140; // [rsp+104h] [rbp+4h]
  __int128 v141; // [rsp+108h] [rbp+8h]

  bottom = a2->bottom;
  v5 = 1;
  v134 = bottom & 0x10;
  v6 = bottom & 1;
  v127 = bottom & 1;
  v129 = bottom & 8;
  v7 = bottom & 2;
  v8 = bottom & 0x20;
  v9 = 0;
  v133 = v7;
  v10 = this;
  if ( (bottom & 4) != 0 || (v121 = 0, (bottom & 8) != 0) )
  {
    v121 = 1;
  }
  if ( (bottom & 0x40) != 0 || (v122 = 1, IsRectEmptyInl(a2 + 1)) )
  {
    v122 = v9;
  }
  if ( (bottom & 0x100) != 0 || (v123 = 1, IsRectEmptyInl(a2 + 1)) )
  {
    v123 = v9;
  }
  right = a2->right;
  if ( right == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1728);
  }
  WindowState = AdvancedWindowPos::GetWindowState(v10);
  v12 = &WPP_GLOBAL_Control;
  v128 = WindowState;
  v13 = ((a2->bottom & 0x200) << 7) | 0x20;
  v14 = a2->bottom & 0x80;
  if ( !v14 )
  {
    v13 = (a2->bottom & 0x200) << 7;
  }
  v15 = v14 != 0 ? 1048640 : 64;
  v124 = v15;
  if ( v6 )
  {
    v13 |= 0x10u;
    v15 = (unsigned int)v15 | 0x10;
    v124 = v15;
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x35u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      v15 = v124;
      v12 = &WPP_GLOBAL_Control;
    }
    if ( v7 )
    {
      v13 |= 0x40u;
      v15 = (unsigned int)v15 | 4;
      v124 = v15;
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
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 56744),
          5u,
          4u,
          0x36u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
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
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v25 + 56744),
        5u,
        4u,
        0x37u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v24);
    }
    xxxSetForegroundWindowWithOptions(v10, 31LL, 0LL);
  }
  if ( (*((_DWORD *)v10 + 96) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptApplyWindowPos(v10, a2, 0LL);
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v26 = 0;
  }
  v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    StateString = AdvancedWindowPos::GetStateString(a2->right, v15, 0LL, v12);
    v29 = *(_QWORD *)v10;
    v30 = StateString;
    v33 = W32GetUserSessionState(v32, v31);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v33 + 56744),
      4u,
      4u,
      0x38u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v29,
      v30);
  }
  v34 = 0LL;
  BugCheckParameter3[0] = 0LL;
  if ( v121 )
  {
    if ( v122 )
    {
      v35 = 18;
    }
    else
    {
      v35 = *(_DWORD *)(*((_QWORD *)v10 + 5) + 288LL);
    }
    v34 = (struct tagWND *)MonitorFromRect((__int64)&a2[1], 2u, v35);
    BugCheckParameter3[0] = (ULONG_PTR)v34;
    v15 = (unsigned __int64)WPP_GLOBAL_Control;
    v37 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v36 = WPP_GLOBAL_Control->Flags[0];
      if ( (v36 & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v37 = 1;
      }
    }
    v126 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = (_DWORD *)*((_QWORD *)v34 + 5);
      v39 = v38[10];
      v40 = v38[8];
      v41 = v38[9];
      v42 = v38[7];
      v43 = W32GetUserSessionState(v36, WPP_GLOBAL_Control);
      LODWORD(v116) = v40;
      LODWORD(v115) = v42;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v37,
        v126,
        *(void **)(v43 + 56744),
        4u,
        4u,
        0x39u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v115,
        v116,
        v41,
        v39,
        v41 - v42,
        v39 - v40);
      v34 = (struct tagWND *)BugCheckParameter3[0];
    }
    v10 = this;
  }
  v44 = 0LL;
  if ( v129 )
  {
    v44 = a2 + 1;
    v13 |= 8u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v45 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v46 = 0;
    }
    if ( v45 || v46 )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 56744),
        5u,
        4u,
        0x3Au,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
  }
  v48 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v48, (__int64)v34, (__int64 *)v137);
  v138[1] = v44;
  v140 = 0;
  left = (unsigned int)a2[2].left;
  v50 = 0LL;
  if ( right == 1 )
  {
    v50 = v34;
  }
  v138[2] = *(_QWORD *)&a2->left;
  v138[0] = v50;
  v139 = left;
  v141 = 0LL;
  if ( right == 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v51 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v51 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v52 = 0;
    }
    if ( v51 || v52 )
    {
      v53 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v51,
        v52,
        *(void **)(v53 + 56744),
        5u,
        4u,
        0x3Bu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    if ( v133 )
    {
      v13 |= 0x40u;
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, v127 + 6, v13, (__int64)v138);
    LODWORD(v54) = 0;
  }
  else if ( right == 1 )
  {
    v67 = v13 | 2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v68 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v68 = 0;
    }
    v69 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v70 = 0;
    }
    if ( v68 || v70 )
    {
      v71 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v68,
        v70,
        *(void **)(v71 + 56744),
        5u,
        4u,
        0x3Cu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      v69 = (struct tagMONITOR *)&WPP_RECORDER_INITIALIZED;
    }
    if ( v121 )
    {
      v67 |= 4u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v72 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v72 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v73 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v73 = 0;
      }
      if ( v72 || v73 )
      {
        v74 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v72,
          v73,
          *(void **)(v74 + 56744),
          5u,
          4u,
          0x3Du,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      if ( !v129 )
      {
        AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)v10, v34, v69);
      }
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)v10, 3u, v67, (__int64)v138);
    LODWORD(v54) = 0;
    if ( v129 )
    {
      v77 = W32GetUserSessionState(v76, v75);
      Prop = (CHECKPOINT *)GetProp((__int64)v10, *(unsigned __int16 *)(v77 + 42534), 1u);
      if ( Prop )
      {
        CHECKPOINT::SetNormalRect(Prop, v10, v44, 0);
      }
      AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)v10, v34, v79);
      LODWORD(v54) = 0;
    }
  }
  else
  {
    v80 = v13 | 0x80;
    v81 = v124 | 0x80000;
    v125 = v124 | 0x80000;
    if ( v122 )
    {
      v125 = v81 | 0x800000;
      v80 |= 0x200u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v82 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v82 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v83 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v83 = 0;
      }
      if ( v82 || v83 )
      {
        v84 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v82,
          v83,
          *(void **)(v84 + 56744),
          5u,
          4u,
          0x3Eu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      v81 = v125;
    }
    if ( v123 )
    {
      v125 = v81 | 0x400000;
      v80 |= 0x100u;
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
      if ( v85 || v86 )
      {
        v87 = W32GetUserSessionState(WPP_GLOBAL_Control, left);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v85,
          v86,
          *(void **)(v87 + 56744),
          5u,
          4u,
          0x3Fu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
    v88 = a2;
    v136 = a2[1];
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v89 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v89 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v90 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v90 = 0;
    }
    v91 = v136.bottom;
    v92 = v136.right;
    if ( v89 || v90 )
    {
      v93 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      LODWORD(v120) = v136.bottom - v136.top;
      LODWORD(v119) = v136.right - v136.left;
      LODWORD(v118) = v136.bottom;
      LODWORD(v117) = v136.right;
      LODWORD(v116) = v136.top;
      LODWORD(v115) = v136.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v89,
        v90,
        *(void **)(v93 + 56744),
        5u,
        4u,
        0x40u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v115,
        v116,
        v117,
        v118,
        v119,
        v120);
      v88 = a2;
    }
    if ( v128 )
    {
      if ( IsArranged(this) )
      {
        v80 |= 4u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v95 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v95 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v96 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v96 = 0;
        }
        if ( v95 || v96 )
        {
          v97 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v95,
            v96,
            *(void **)(v97 + 56744),
            5u,
            4u,
            0x41u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
      }
      if ( BugCheckParameter3[0] && !v129 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v98 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v98 = 0;
        }
        v99 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v98 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v100 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v98,
            v99,
            *(void **)(v100 + 56744),
            4u,
            4u,
            0x42u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
        AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)this, (struct tagWND *)BugCheckParameter3[0], v94);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v101 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v101 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v102 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v102 = 0;
      }
      if ( v101 || v102 )
      {
        v103 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        v106 = AdvancedWindowPos::GetStateString(v128, v104, v105, *(_QWORD *)(v103 + 56744));
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v101,
          v102,
          v107,
          5u,
          4u,
          0x43u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v106);
      }
      anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, 9u, v80, (__int64)v138);
      LODWORD(v54) = 0;
      v55 = this;
      goto LABEL_98;
    }
    if ( !IsRectEmptyInl(v88 + 1) )
    {
      BugCheckParameter3[0] = -1LL;
      v109 = *v108;
      BugCheckParameter3[1] = v54;
      if ( v109 )
      {
        v110 = HMValidateHandleNoSecure(v109, 1);
        LOWORD(v54) = 0;
        if ( v110 )
        {
          Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, v110);
          LOWORD(v54) = 0;
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v111 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v111 = v54;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v112 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v54) )
      {
        v112 = v54;
      }
      if ( v111 || v112 )
      {
        v113 = W32GetUserSessionState(WPP_GLOBAL_Control, v108);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v111,
          v112,
          *(void **)(v113 + 56744),
          5u,
          4u,
          0x44u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      v55 = this;
      xxxSetWindowPos(this, v92 - v136.left, v91 - v136.top, v125);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v114);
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
    v66 = W32GetUserSessionState(v65, v64);
    LODWORD(v120) = v60 - v61;
    LODWORD(v119) = v58;
    LODWORD(v118) = v60;
    LODWORD(v117) = v59;
    LODWORD(v116) = v61;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v56,
      *(void **)(v66 + 56744),
      4u,
      4u,
      0x45u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v63,
      v116,
      v117,
      v118,
      v119,
      v120,
      v58 - v59);
    LODWORD(v54) = 0;
  }
  if ( v134 != (_DWORD)v54 )
  {
    ShellWindowPos::NotifyPosAndStateApplied(this, v128, &a2[1].left, v139);
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(v137);
}
