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
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rax
  struct tagRECT v16; // xmm1
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagTHREADINFO *v19; // rax
  char v21; // bl
  char v22; // r12
  char v23; // al
  _DWORD *v24; // rax
  int v25; // esi
  int v26; // r15d
  int v27; // edi
  int v28; // r14d
  const char *StateString; // rbx
  __int64 v30; // rcx
  __int64 UserSessionState; // rax
  __int64 v32; // rcx
  __m128i *v33; // rax
  __m128i *v34; // rax
  char v35; // r8
  __m128i v36; // xmm6
  unsigned __int16 v37; // bx
  __int64 *v38; // rax
  char v39; // al
  char v40; // al
  __int32 v41; // edi
  __int32 v42; // r14d
  __int32 v43; // ebx
  __int32 v44; // esi
  __int64 v45; // rax
  char v46; // di
  char v47; // si
  const char *v48; // rbx
  __int64 v49; // rax
  char ArrangedOptions; // al
  __m128i *v51; // rax
  char v52; // r14
  struct tagRECT *v53; // rax
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 Prop; // rax
  WPP_TRACE_CONTROL_BLOCK *v57; // rcx
  char v58; // al
  __int32 v59; // edi
  __int32 v60; // r14d
  __int32 v61; // ebx
  __int32 v62; // esi
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  CHECKPOINT *v67; // rax
  char v68; // di
  __int64 v69; // rax
  struct tagRECT v70; // xmm6
  __int64 v71; // rcx
  int WindowState; // esi
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v73; // r8
  char v74; // di
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r8
  const char *v78; // rax
  void *v79; // r9
  int *v80; // rbx
  char v81; // r13
  _DWORD *v82; // rax
  int v83; // esi
  int v84; // r15d
  int v85; // edi
  int v86; // r14d
  int v87; // eax
  const char *v88; // rbx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // [rsp+40h] [rbp-C0h]
  __int64 v92; // [rsp+48h] [rbp-B8h]
  __int64 v93; // [rsp+50h] [rbp-B0h]
  __int64 v94; // [rsp+58h] [rbp-A8h]
  __int64 v95; // [rsp+60h] [rbp-A0h]
  __int64 v96; // [rsp+68h] [rbp-98h]
  __int64 v97; // [rsp+70h] [rbp-90h]
  char v98; // [rsp+80h] [rbp-80h]
  char v99; // [rsp+80h] [rbp-80h]
  char v100; // [rsp+81h] [rbp-7Fh]
  char v101; // [rsp+81h] [rbp-7Fh]
  char v102; // [rsp+81h] [rbp-7Fh]
  char v103; // [rsp+82h] [rbp-7Eh]
  char v104; // [rsp+82h] [rbp-7Eh]
  unsigned int v105; // [rsp+88h] [rbp-78h] BYREF
  struct tagRECT *v106; // [rsp+90h] [rbp-70h]
  int *v107; // [rsp+98h] [rbp-68h]
  __int64 v108; // [rsp+A0h] [rbp-60h]
  struct tagRECT v109; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v110; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+D0h] [rbp-30h] BYREF
  RECT v112; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v113; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v114[2]; // [rsp+100h] [rbp+0h] BYREF
  int v115; // [rsp+120h] [rbp+20h]

  v7 = a5;
  v8 = a1;
  v9 = a2;
  *(_QWORD *)&v109.left = a1;
  *(_QWORD *)&v112.left = a2;
  v105 = a3;
  v106 = a5;
  v107 = a7;
  CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                          (const struct CMonitorTopology::MonitorId *)(a2 + 48),
                                          0);
  v12 = ValidateHmonitor(*CurrentMonitorDataFromId);
  v108 = v12;
  v15 = PtiCurrent(v14, v13);
  Win32HM_LockIntoThread<1>((__int64)v15, v12, (__int64 *)BugCheckParameter3);
  if ( (*(_DWORD *)(v8 + 384) & 0x10) != 0 )
  {
    v16 = (struct tagRECT)*a4;
    v112 = *a5;
    v109 = v16;
    WindowActions::xxxInterceptRestoreToPosAndState(
      (struct tagWND *)v8,
      v12,
      (CMonitorTopology::MonitorData *)v9,
      v105,
      &v109,
      &v112,
      a6,
      a7);
    v19 = PtiCurrent(v18, v17);
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v19, BugCheckParameter3);
    return 1;
  }
  v21 = 0;
  v22 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v23 = 0;
  }
  v98 = v23;
  v100 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v24 = *(_DWORD **)(v12 + 40);
    v25 = v24[14];
    v26 = v24[12];
    v27 = v24[13];
    v28 = v24[11];
    StateString = AdvancedWindowPos::GetStateString(v105);
    UserSessionState = W32GetUserSessionState(v30);
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v98,
      v100,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x2Eu,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      StateString,
      v28,
      v26,
      v27,
      v25,
      v27 - v28,
      v25 - v26);
    v8 = *(_QWORD *)&v109.left;
    v21 = 0;
    v9 = *(_QWORD *)&v112.left;
    v12 = v108;
    v7 = v106;
  }
  v32 = v105;
  if ( !v105 )
  {
    v33 = anonymous_namespace_::xxxNormalizeRect(&v110, (const struct tagWND *)v8, a4, v12, v9, 1);
    v32 = 0LL;
    *a4 = *v33;
  }
  if ( (((_DWORD)v32 - 1) & 0xFFFFFFFD) == 0 )
  {
    v34 = anonymous_namespace_::xxxNormalizeRect(&v110, (const struct tagWND *)v8, (__m128i *)v7, v12, v9, 1);
    v32 = v105;
    *v7 = *(struct tagRECT *)v34;
  }
  v35 = 0;
  if ( (_DWORD)v32 == 3 )
  {
    v36 = *a4;
    v37 = *(_WORD *)(v9 + 40);
    v112 = 0LL;
    v38 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(
                       (CMonitorTopology::MonitorData *)v9,
                       &v113,
                       (const struct tagWND *)v8);
    v110 = v36;
    v39 = CallShell::xxxMigrateWindowHandler(
            (struct tagRECT *)v8,
            0,
            v38,
            (__int64 *)(v9 + 24),
            v37,
            (struct tagWND *)&v110,
            v12,
            (__m128i *)&v112,
            &v105,
            v107);
    v21 = 0;
    if ( !v39 )
    {
      ArrangedOptions = anonymous_namespace_::GetArrangedOptions(
                          (struct tagWND *)a4,
                          (struct tagRECT *)v8,
                          (CMonitorTopology::MonitorData *)v9);
      v51 = anonymous_namespace_::xxxNormalizeRect(
              (__m128i *)&v113,
              (const struct tagWND *)v8,
              a4,
              v12,
              v9,
              ArrangedOptions | 1u);
      v35 = 0;
      *a4 = *v51;
      goto LABEL_35;
    }
    v32 = v105;
    if ( v105 != 3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v46 = 0;
      }
      v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v48 = "maximized";
        if ( v105 != 1 )
        {
          v48 = "restored";
        }
        v49 = W32GetUserSessionState(v105);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v46,
          v47,
          *(void **)(v49 + 56744),
          4u,
          4u,
          0x30u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v48);
        v32 = v105;
        v21 = 0;
      }
      a6 |= 0x10u;
      v35 = 0;
      *a4 = *(__m128i *)v7;
      goto LABEL_36;
    }
    v35 = 1;
    *(RECT *)a4 = v112;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v40 = 0;
    }
    v101 = v40;
    v103 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v41 = a4->m128i_i32[3];
      v42 = a4->m128i_i32[1];
      v43 = a4->m128i_i32[2];
      v44 = a4->m128i_i32[0];
      v45 = W32GetUserSessionState(v32);
      LODWORD(v96) = v41 - v42;
      LODWORD(v95) = v43 - v44;
      LODWORD(v94) = v41;
      LODWORD(v93) = v43;
      LODWORD(v92) = v42;
      LODWORD(v91) = v44;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v101,
        v103,
        *(void **)(v45 + 56744),
        4u,
        4u,
        0x2Fu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v91,
        v92,
        v93,
        v94,
        v95,
        v96);
      v35 = 1;
      v21 = 0;
LABEL_35:
      v32 = v105;
    }
  }
LABEL_36:
  v99 = 1;
  v52 = 1;
  if ( (_DWORD)v32 == 3 )
  {
    if ( !v35 )
    {
      v53 = WindowMargins::ReduceRect(
              (WindowMargins *)&v113,
              (struct tagRECT *)v8,
              (const struct tagWND *)a4,
              (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v108 + 40) + 60LL));
      v54 = *(_QWORD *)(v8 + 40);
      *a4 = *(__m128i *)v53;
      LogicalToPhysicalDPIRect((__int64)a4, (__int64)a4, *(unsigned int *)(v54 + 288), 0LL);
    }
    v55 = W32GetUserSessionState(v32);
    Prop = GetProp(v8, *(unsigned __int16 *)(v55 + 42534), 1u);
    if ( Prop )
    {
      *(_DWORD *)(Prop + 16) &= 0xFFFFFFF5;
    }
    v57 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v58 = 0;
    }
    v102 = v58;
    v104 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v59 = a4->m128i_i32[3];
      v60 = a4->m128i_i32[1];
      v61 = a4->m128i_i32[2];
      v62 = a4->m128i_i32[0];
      LOBYTE(v57) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v63 = W32GetUserSessionState(v57);
      LODWORD(v96) = v59 - v60;
      LODWORD(v95) = v61 - v62;
      LODWORD(v94) = v59;
      LODWORD(v93) = v61;
      LODWORD(v92) = v60;
      LODWORD(v91) = v62;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v102,
        v104,
        *(void **)(v63 + 56744),
        4u,
        4u,
        0x31u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v91,
        v92,
        v93,
        v94,
        v95,
        v96);
      v21 = 0;
      v52 = 1;
    }
    if ( WindowArrangement::xxxSetSnapArrangementPos(v8, (__int64)a4, 2, *v107) )
    {
      v66 = W32GetUserSessionState(v65);
      v67 = (CHECKPOINT *)GetProp(v8, *(unsigned __int16 *)(v66 + 42534), 1u);
      if ( v67 )
      {
        CHECKPOINT::SetNormalRect(v67, (const struct tagWND *)v8, v106, 0);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v21 = 1;
      }
      v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v69 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v68,
          *(void **)(v69 + 56744),
          2u,
          7u,
          0x32u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      v52 = 0;
      v99 = 0;
    }
  }
  else
  {
    if ( (_DWORD)v32 == 1 )
    {
      a4 = (__m128i *)v106;
    }
    v70 = (struct tagRECT)*a4;
    WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)v8);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v71 = WPP_GLOBAL_Control->Flags[0], (v71 & 8) == 0)
      || (v74 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v74 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v21 = 1;
    }
    if ( v74 || v21 )
    {
      v75 = W32GetUserSessionState(v71);
      v78 = AdvancedWindowPos::GetStateString(WindowState, v76, v77, *(_QWORD *)(v75 + 56744));
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v74,
        v21,
        v79,
        5u,
        4u,
        0x33u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v78);
    }
    v80 = v107;
    v114[0].right = v105;
    v114[0].bottom = a6;
    v115 = *v107;
    *(_QWORD *)&v114[0].left = 0LL;
    v114[1] = v70;
    AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)v8, v114, v73);
    if ( WindowState == 3 )
    {
      NotifyShell::ArrangementCompleted((const struct tagWND *)v8, (unsigned int)*v80, 2);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v81 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v81 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v22 = 0;
  }
  if ( v81 || v22 )
  {
    v82 = *(_DWORD **)(v8 + 40);
    v83 = v82[25];
    v84 = v82[23];
    v85 = v82[24];
    v86 = v82[22];
    v87 = AdvancedWindowPos::GetWindowState(*(const struct tagWND **)&v109.left);
    v88 = AdvancedWindowPos::GetStateString(v87);
    v90 = W32GetUserSessionState(v89);
    LODWORD(v97) = v83 - v84;
    LODWORD(v96) = v85 - v86;
    LODWORD(v95) = v83;
    LODWORD(v94) = v85;
    LODWORD(v93) = v84;
    LODWORD(v92) = v86;
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v81,
      v22,
      *(void **)(v90 + 56744),
      5u,
      4u,
      0x34u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v88,
      v92,
      v93,
      v94,
      v95,
      v96,
      v97);
    v52 = v99;
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3, v64);
  return v52;
}
