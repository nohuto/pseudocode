/*
 * XREFs of ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 * Callers:
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxRestore@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxInterceptRestoreToPosAndState@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBUMonitorData@CMonitorTopology@@W4State@AdvancedWindowPos@@UtagRECT@@4W4ApplyOption@7@PEAK@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetArrangedOptions
 *     _anonymous_namespace_::xxxNormalizeRect
 *     _GetProp
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 */

char __fastcall AdvancedWindowPos::xxxRestoreToPosAndState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __m128i *a4,
        struct tagRECT *a5,
        LONG a6,
        int *a7)
{
  struct tagRECT *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 *CurrentMonitorDataFromId; // rax
  __int64 v12; // rsi
  struct tagTHREADINFO *v13; // rax
  WPP_TRACE_CONTROL_BLOCK *v14; // rdx
  struct tagRECT v15; // xmm1
  struct tagTHREADINFO *v16; // rax
  char v18; // bl
  char v19; // r12
  char v20; // al
  _DWORD *v21; // rax
  int v22; // esi
  int v23; // r15d
  int v24; // edi
  int v25; // r14d
  const char *StateString; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 UserSessionState; // rax
  __int64 v30; // rcx
  __m128i *v31; // rax
  __m128i *v32; // rax
  char v33; // r8
  __m128i v34; // xmm6
  unsigned __int16 v35; // bx
  __int64 *v36; // rax
  char v37; // al
  char v38; // al
  __int32 v39; // edi
  __int32 v40; // r14d
  __int32 v41; // ebx
  __int32 v42; // esi
  __int64 v43; // rax
  char v44; // di
  char v45; // si
  const char *v46; // rbx
  __int64 v47; // rax
  char ArrangedOptions; // al
  __m128i *v49; // rax
  char v50; // r14
  struct tagRECT *v51; // rax
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 Prop; // rax
  __int64 v55; // rdx
  WPP_TRACE_CONTROL_BLOCK *v56; // rcx
  char v57; // al
  __int32 v58; // edi
  __int32 v59; // r14d
  __int32 v60; // ebx
  __int32 v61; // esi
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  CHECKPOINT *v66; // rax
  char v67; // di
  __int64 v68; // rax
  struct tagRECT v69; // xmm6
  __int64 v70; // rcx
  int WindowState; // esi
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v72; // r8
  char v73; // di
  const char *v74; // rax
  void *v75; // r9
  int *v76; // rbx
  char v77; // r13
  _DWORD *v78; // rax
  int v79; // esi
  int v80; // r15d
  int v81; // edi
  int v82; // r14d
  int v83; // eax
  const char *v84; // rbx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // [rsp+40h] [rbp-C0h]
  __int64 v89; // [rsp+48h] [rbp-B8h]
  __int64 v90; // [rsp+50h] [rbp-B0h]
  __int64 v91; // [rsp+58h] [rbp-A8h]
  __int64 v92; // [rsp+60h] [rbp-A0h]
  __int64 v93; // [rsp+68h] [rbp-98h]
  __int64 v94; // [rsp+70h] [rbp-90h]
  char v95; // [rsp+80h] [rbp-80h]
  char v96; // [rsp+80h] [rbp-80h]
  char v97; // [rsp+81h] [rbp-7Fh]
  char v98; // [rsp+81h] [rbp-7Fh]
  char v99; // [rsp+81h] [rbp-7Fh]
  char v100; // [rsp+82h] [rbp-7Eh]
  char v101; // [rsp+82h] [rbp-7Eh]
  unsigned int v102; // [rsp+88h] [rbp-78h] BYREF
  struct tagRECT *v103; // [rsp+90h] [rbp-70h]
  int *v104; // [rsp+98h] [rbp-68h]
  __int64 v105; // [rsp+A0h] [rbp-60h]
  struct tagRECT v106; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v107; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+D0h] [rbp-30h] BYREF
  RECT v109; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v110; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v111[2]; // [rsp+100h] [rbp+0h] BYREF
  int v112; // [rsp+120h] [rbp+20h]

  v7 = a5;
  v8 = a1;
  v9 = a2;
  *(_QWORD *)&v106.left = a1;
  *(_QWORD *)&v109.left = a2;
  v102 = a3;
  v103 = a5;
  v104 = a7;
  CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                          (const struct CMonitorTopology::MonitorId *)(a2 + 48),
                                          0LL);
  v12 = ValidateHmonitor(*CurrentMonitorDataFromId);
  v105 = v12;
  v13 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v13, v12, (__int64 *)BugCheckParameter3);
  if ( (*(_DWORD *)(v8 + 384) & 0x10) != 0 )
  {
    v15 = (struct tagRECT)*a4;
    v109 = *a5;
    v106 = v15;
    WindowActions::xxxInterceptRestoreToPosAndState(
      (struct tagWND *)v8,
      v12,
      (CMonitorTopology::MonitorData *)v9,
      v102,
      &v106,
      &v109,
      a6,
      a7);
    v16 = PtiCurrent();
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v16, BugCheckParameter3);
    return 1;
  }
  v18 = 0;
  v19 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  v95 = v20;
  v97 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = *(_DWORD **)(v12 + 40);
    v22 = v21[14];
    v23 = v21[12];
    v24 = v21[13];
    v25 = v21[11];
    StateString = AdvancedWindowPos::GetStateString(v102);
    UserSessionState = W32GetUserSessionState(v28, v27);
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v95,
      v97,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x2Eu,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      StateString,
      v25,
      v23,
      v24,
      v22,
      v24 - v25,
      v22 - v23);
    v8 = *(_QWORD *)&v106.left;
    v18 = 0;
    v9 = *(_QWORD *)&v109.left;
    v12 = v105;
    v7 = v103;
  }
  v30 = v102;
  if ( !v102 )
  {
    v31 = anonymous_namespace_::xxxNormalizeRect(&v107, (const struct tagWND *)v8, a4, v12, v9, 1);
    v30 = 0LL;
    *a4 = *v31;
  }
  if ( (((_DWORD)v30 - 1) & 0xFFFFFFFD) == 0 )
  {
    v32 = anonymous_namespace_::xxxNormalizeRect(&v107, (const struct tagWND *)v8, (__m128i *)v7, v12, v9, 1);
    v30 = v102;
    *v7 = *(struct tagRECT *)v32;
  }
  v33 = 0;
  if ( (_DWORD)v30 == 3 )
  {
    v34 = *a4;
    v35 = *(_WORD *)(v9 + 40);
    v109 = 0LL;
    v36 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(
                       (CMonitorTopology::MonitorData *)v9,
                       &v110,
                       (const struct tagWND *)v8);
    v107 = v34;
    v37 = CallShell::xxxMigrateWindowHandler(
            (struct tagRECT *)v8,
            0,
            v36,
            (__int64 *)(v9 + 24),
            v35,
            (struct tagWND *)&v107,
            v12,
            (__m128i *)&v109,
            &v102,
            v104);
    v18 = 0;
    if ( !v37 )
    {
      ArrangedOptions = anonymous_namespace_::GetArrangedOptions(
                          (struct tagWND *)a4,
                          (struct tagRECT *)v8,
                          (CMonitorTopology::MonitorData *)v9);
      v49 = anonymous_namespace_::xxxNormalizeRect(
              (__m128i *)&v110,
              (const struct tagWND *)v8,
              a4,
              v12,
              v9,
              ArrangedOptions | 1u);
      v33 = 0;
      *a4 = *v49;
      goto LABEL_35;
    }
    v30 = v102;
    if ( v102 != 3 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v44 = 0;
      }
      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v46 = "maximized";
        if ( v102 != 1 )
        {
          v46 = "restored";
        }
        v47 = W32GetUserSessionState(v102, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          *(void **)(v47 + 56744),
          4u,
          4u,
          0x30u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v46);
        v30 = v102;
        v18 = 0;
      }
      a6 |= 0x10u;
      v33 = 0;
      *a4 = *(__m128i *)v7;
      goto LABEL_36;
    }
    v33 = 1;
    *(RECT *)a4 = v109;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v38 = 0;
    }
    v98 = v38;
    LOBYTE(v14) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v100 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v39 = a4->m128i_i32[3];
      v40 = a4->m128i_i32[1];
      v41 = a4->m128i_i32[2];
      v42 = a4->m128i_i32[0];
      v43 = W32GetUserSessionState(v30, v14);
      LODWORD(v93) = v39 - v40;
      LODWORD(v92) = v41 - v42;
      LODWORD(v91) = v39;
      LODWORD(v90) = v41;
      LODWORD(v89) = v40;
      LODWORD(v88) = v42;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v98,
        v100,
        *(void **)(v43 + 56744),
        4u,
        4u,
        0x2Fu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v88,
        v89,
        v90,
        v91,
        v92,
        v93);
      v33 = 1;
      v18 = 0;
LABEL_35:
      v30 = v102;
    }
  }
LABEL_36:
  v96 = 1;
  v50 = 1;
  if ( (_DWORD)v30 == 3 )
  {
    if ( !v33 )
    {
      v51 = WindowMargins::ReduceRect(
              (WindowMargins *)&v110,
              (struct tagRECT *)v8,
              (const struct tagWND *)a4,
              (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v105 + 40) + 60LL));
      v52 = *(_QWORD *)(v8 + 40);
      *a4 = *(__m128i *)v51;
      LogicalToPhysicalDPIRect((__int64)a4, (__int64)a4, *(unsigned int *)(v52 + 288), 0LL);
    }
    v53 = W32GetUserSessionState(v30, v14);
    Prop = GetProp(v8, *(unsigned __int16 *)(v53 + 42534), 1u);
    if ( Prop )
    {
      *(_DWORD *)(Prop + 16) &= 0xFFFFFFF5;
    }
    v56 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v57 = 0;
    }
    v99 = v57;
    v101 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v58 = a4->m128i_i32[3];
      v59 = a4->m128i_i32[1];
      v60 = a4->m128i_i32[2];
      v61 = a4->m128i_i32[0];
      LOBYTE(v56) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v62 = W32GetUserSessionState(v56, v55);
      LODWORD(v93) = v58 - v59;
      LODWORD(v92) = v60 - v61;
      LODWORD(v91) = v58;
      LODWORD(v90) = v60;
      LODWORD(v89) = v59;
      LODWORD(v88) = v61;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v99,
        v101,
        *(void **)(v62 + 56744),
        4u,
        4u,
        0x31u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v88,
        v89,
        v90,
        v91,
        v92,
        v93);
      v18 = 0;
      v50 = 1;
    }
    if ( WindowArrangement::xxxSetSnapArrangementPos(v8, (__int64)a4, 2, *v104) )
    {
      v65 = W32GetUserSessionState(v64, v63);
      v66 = (CHECKPOINT *)GetProp(v8, *(unsigned __int16 *)(v65 + 42534), 1u);
      if ( v66 )
      {
        CHECKPOINT::SetNormalRect(v66, (const struct tagWND *)v8, v103, 0);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v18 = 1;
      }
      v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v68 = W32GetUserSessionState(WPP_GLOBAL_Control, v63);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v67,
          *(void **)(v68 + 56744),
          2u,
          7u,
          0x32u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      v50 = 0;
      v96 = 0;
    }
  }
  else
  {
    if ( (_DWORD)v30 == 1 )
    {
      a4 = (__m128i *)v103;
    }
    v69 = (struct tagRECT)*a4;
    WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)v8);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v70 = WPP_GLOBAL_Control->Flags[0], (v70 & 8) == 0)
      || (v73 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v73 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v18 = 1;
    }
    if ( v73 || v18 )
    {
      W32GetUserSessionState(v70, WPP_GLOBAL_Control);
      v74 = AdvancedWindowPos::GetStateString(WindowState);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v73,
        v18,
        v75,
        5u,
        4u,
        0x33u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v74);
    }
    v76 = v104;
    v111[0].right = v102;
    v111[0].bottom = a6;
    v112 = *v104;
    *(_QWORD *)&v111[0].left = 0LL;
    v111[1] = v69;
    AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)v8, v111, v72);
    if ( WindowState == 3 )
    {
      NotifyShell::ArrangementCompleted((const struct tagWND *)v8, (unsigned int)*v76, 2);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v77 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v77 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v19 = 0;
  }
  if ( v77 || v19 )
  {
    v78 = *(_DWORD **)(v8 + 40);
    v79 = v78[25];
    v80 = v78[23];
    v81 = v78[24];
    v82 = v78[22];
    v83 = AdvancedWindowPos::GetWindowState(*(const struct tagWND **)&v106.left);
    v84 = AdvancedWindowPos::GetStateString(v83);
    v87 = W32GetUserSessionState(v86, v85);
    LODWORD(v94) = v79 - v80;
    LODWORD(v93) = v81 - v82;
    LODWORD(v92) = v79;
    LODWORD(v91) = v81;
    LODWORD(v90) = v80;
    LODWORD(v89) = v82;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v77,
      v19,
      *(void **)(v87 + 56744),
      5u,
      4u,
      0x34u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v84,
      v89,
      v90,
      v91,
      v92,
      v93,
      v94);
    v50 = v96;
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3);
  return v50;
}
