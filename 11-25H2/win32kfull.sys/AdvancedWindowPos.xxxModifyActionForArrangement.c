/*
 * XREFs of ?xxxModifyActionForArrangement@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?GetPendingShellContext@CHECKPOINT@@QEAA_NPEAK@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?NormalizeArrangeRect@AdvancedWindowPos@@YA?AUtagRECT@@AEBU2@00@Z
 *     ?PhysicalToLogicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     _MonitorFromPoint
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall AdvancedWindowPos::xxxModifyActionForArrangement(
        struct tagRECT *retstr,
        struct tagWND *a2,
        struct AdvancedWindowPos::WindowAction *a3)
{
  char v5; // si
  char v6; // r15
  char v7; // r12
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  struct CHECKPOINT *IfValid; // rax
  struct CHECKPOINT *v11; // r15
  struct tagRECT v12; // xmm0
  CMonitorTopology *v13; // rcx
  __int64 v14; // rax
  const struct CMonitorTopology::MonitorData *v15; // r13
  char v16; // r12
  char v17; // bl
  struct tagRECT v18; // xmm0
  unsigned int WindowDpiLastNotify; // r12d
  __int64 v20; // rax
  struct tagRECT *v21; // rcx
  unsigned int v22; // r8d
  __int64 v23; // r13
  struct tagTHREADINFO *v24; // rax
  int v25; // ecx
  char v26; // bl
  int v27; // eax
  struct tagRECT v28; // xmm6
  LONG v29; // edx
  int v30; // eax
  LONG v31; // ecx
  char v32; // r12
  char v33; // bl
  int v34; // r13d
  char v35; // r12
  __int64 v36; // rax
  int v37; // edx
  char v38; // al
  __int64 v39; // rdx
  char v40; // r11
  char v41; // r9
  __int64 v42; // r10
  __int64 v43; // rdx
  char v44; // bl
  char v45; // r14
  __m128i v46; // xmm1
  __int64 v47; // rax
  char v48; // r14
  char v49; // r12
  int v50; // ebx
  __int64 v51; // rax
  int v52; // eax
  char v53; // al
  char v54; // bl
  char v55; // r15
  __int64 v56; // rax
  struct tagRECT *v57; // rax
  const struct tagRECT *v58; // r9
  __m128i *v59; // rax
  __int64 v60; // xmm0_8
  char v61; // bl
  char v62; // r14
  __int64 v63; // rax
  int v64; // eax
  char v65; // r15
  char v66; // r14
  const char *StateString; // rbx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  char v71; // r14
  char v72; // di
  const char *v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v78; // kr00_8
  int v79; // eax
  unsigned int v80; // eax
  char v81; // r15
  char v82; // r14
  __int64 v83; // rax
  __m128i v84; // xmm0
  char v85; // bl
  __int64 v86; // rax
  __int64 v87; // [rsp+48h] [rbp-C0h]
  __int64 v88; // [rsp+48h] [rbp-C0h]
  __int64 v89; // [rsp+50h] [rbp-B8h]
  char v90; // [rsp+78h] [rbp-90h]
  bool v91; // [rsp+79h] [rbp-8Fh]
  char v92; // [rsp+7Ah] [rbp-8Eh]
  int v93; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v94; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v95; // [rsp+84h] [rbp-84h]
  int v96; // [rsp+88h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-78h] BYREF
  struct tagRECT v98; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v99; // [rsp+B0h] [rbp-58h] BYREF
  struct tagRECT v100; // [rsp+C8h] [rbp-40h] BYREF
  struct tagRECT v101; // [rsp+D8h] [rbp-30h] BYREF
  struct tagRECT v102; // [rsp+E8h] [rbp-20h] BYREF
  struct tagRECT v103; // [rsp+F8h] [rbp-10h] BYREF

  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_QWORD *)&retstr->left;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x8Bu,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v8);
  }
  IfValid = CHECKPOINT::GetIfValid((struct tagWND *)retstr);
  v11 = IfValid;
  if ( IfValid )
  {
    v12 = *(struct tagRECT *)((char *)IfValid + 20);
  }
  else
  {
    v12 = *(struct tagRECT *)(*(_QWORD *)&retstr[2].right + 88LL);
  }
  v100 = v12;
  v13 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
  v14 = *(_QWORD *)&retstr[2].right;
  v101 = v12;
  v100 = v12;
  v15 = CMonitorTopology::MonitorDataFromRect(v13, &v100, 2, *(_DWORD *)(v14 + 288));
  if ( (*((_DWORD *)a2 + 1) & 0x40000) != 0 )
  {
    v16 = 1;
LABEL_17:
    v17 = 1;
    goto LABEL_19;
  }
  v16 = 0;
  if ( (*(_DWORD *)a2 & 6) == 0 && IsArranged((const struct tagWND *)retstr) && (*(_DWORD *)a2 & 0x40) != 0 )
  {
    goto LABEL_17;
  }
  v17 = 0;
LABEL_19:
  v102 = *(struct tagRECT *)((char *)v15 + 24);
  if ( v16 )
  {
    v18 = *(struct tagRECT *)((char *)a2 + 152);
LABEL_24:
    v102 = v18;
    goto LABEL_25;
  }
  if ( (*((_DWORD *)a2 + 1) & 0x80u) != 0 && !v17 )
  {
    v18 = *(struct tagRECT *)((char *)a2 + 60);
    goto LABEL_24;
  }
LABEL_25:
  CMonitorTopology::MonitorData::PhysicalToLogicalDPIRect(
    v15,
    &v103,
    (__m128i *)&v102,
    *(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL));
  if ( !_bittest((const signed __int32 *)a2 + 1, 8u) || v17 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)retstr);
    v95 = WindowDpiLastNotify;
  }
  else
  {
    WindowDpiLastNotify = *((_DWORD *)a2 + 24);
    v95 = WindowDpiLastNotify;
  }
  if ( (*(_DWORD *)a2 & 0x100) != 0 )
  {
    v20 = MonitorFromPoint(*(_QWORD *)((char *)a2 + 100), 2u, 0x12u);
  }
  else
  {
    if ( (*(_DWORD *)a2 & 0x40) != 0 )
    {
      v21 = (struct tagRECT *)((char *)a2 + 44);
      v22 = 18;
    }
    else
    {
      v21 = &v101;
      v22 = *(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL);
    }
    v20 = MonitorFromRect((__int64)v21, 2u, v22);
  }
  v23 = v20;
  *(_QWORD *)&v101.left = v20;
  v24 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v24, v23, (__int64 *)BugCheckParameter3);
  v25 = *(_DWORD *)a2;
  v26 = *(_BYTE *)(*(_QWORD *)&retstr[2].right + 31LL) & 0x20;
  v27 = *(_DWORD *)a2 & 0x20;
  if ( v27 )
  {
    v91 = *((_DWORD *)a2 + 10) == 2;
  }
  else
  {
    v91 = v26 != 0;
  }
  v92 = 1;
  v28 = 0LL;
  v100 = 0LL;
  if ( (v25 & 6) != 0 )
  {
    v29 = *((_DWORD *)a2 + 4);
    v30 = *((_DWORD *)a2 + 1);
    v100.left = *((_DWORD *)a2 + 3);
    v100.right = *((_DWORD *)a2 + 5) + v100.left;
    v31 = v29 + *((_DWORD *)a2 + 6);
    v100.top = v29;
    v100.bottom = v31;
    if ( (v30 & 1) != 0 )
    {
      v28 = *WindowMargins::ExtendRect(
               &v98,
               retstr,
               (const struct tagWND *)&v100,
               (const struct tagRECT *)WindowDpiLastNotify);
      v100 = v28;
    }
    else
    {
      v28 = v100;
    }
  }
  else
  {
    if ( !v27 && v26 && v11 && (*((_DWORD *)v11 + 4) & 8) != 0 )
    {
      v28 = *(struct tagRECT *)((char *)v11 + 36);
    }
    else
    {
      if ( !IsArranged((const struct tagWND *)retstr) )
      {
        v92 = 0;
        goto LABEL_51;
      }
      v28 = *(struct tagRECT *)(*(_QWORD *)&retstr[2].right + 88LL);
    }
    v100 = v28;
  }
LABEL_51:
  v90 = 0;
  v94 = 0;
  v32 = 0;
  v96 = 0;
  v93 = 3;
  v99 = 0LL;
  if ( v26 && !v91 && v11 && CHECKPOINT::GetPendingShellContext(v11, (unsigned int *)&v96) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v33 = 0;
    }
    v34 = v96;
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      LODWORD(v87) = v34;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v33,
        v35,
        *(void **)(v36 + 56744),
        4u,
        4u,
        0x8Cu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v87,
        0);
    }
    v94 = v34;
    v32 = 1;
    v23 = *(_QWORD *)&v101.left;
    *((_BYTE *)v11 + 54) = 0;
    v90 = 1;
  }
  else if ( (*(_DWORD *)a2 & 0x400) != 0 )
  {
    v94 = *((_DWORD *)a2 + 33);
  }
  if ( (*(_DWORD *)a2 & 0x200) != 0 )
  {
    v37 = 2 * v91;
  }
  else
  {
    v37 = 1;
  }
  v101 = v28;
  v38 = CallShell::xxxMigrateWindowHandler(
          retstr,
          v37,
          (__int64 *)&v103.left,
          (__int64 *)&v102.left,
          v95,
          (struct tagWND *)&v101,
          v23,
          &v99,
          &v93,
          &v94);
  v40 = 0;
  v41 = v38;
  if ( *(char *)(*(_QWORD *)&retstr[2].right + 19LL) >= 0 && IsTopLevelWindow((__int64)retstr) )
  {
    if ( v41 )
    {
      v43 = v99.m128i_i64[0];
      if ( v92 || *(_OWORD *)&v100 != *(_OWORD *)&v99 )
      {
        if ( !v91 )
        {
          v46 = v99;
          v53 = 1;
          goto LABEL_112;
        }
        if ( v11 || (v11 = CHECKPOINT::Restore((struct tagWND *)retstr, (const struct tagRECT *)(v42 + 88))) != 0LL )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v48 = 0;
          }
          v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v50 = v94;
            v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
            LODWORD(v88) = v50;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v48,
              v49,
              *(void **)(v51 + 56744),
              4u,
              4u,
              0x8Fu,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
              v88);
          }
          v52 = v94;
          *((_BYTE *)v11 + 54) = 1;
          *((_DWORD *)v11 + 14) = v52;
        }
      }
      else
      {
        v93 = 0;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v44 = 0;
        }
        v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v44 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          v46 = v99;
LABEL_111:
          v53 = v90;
LABEL_112:
          if ( v53 )
          {
            *(_DWORD *)a2 |= 0x400u;
            *((_DWORD *)a2 + 27) |= 2u;
            v64 = v94;
            *((__m128i *)a2 + 7) = v46;
            *((_DWORD *)a2 + 32) = 3;
            *((_DWORD *)a2 + 33) = v64;
          }
          *(_DWORD *)a2 |= 0x20u;
          if ( v91 )
          {
            *((_DWORD *)a2 + 10) = 2;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v65 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v66 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v66 = 0;
            }
            if ( v65 || v66 )
            {
              StateString = AdvancedWindowPos::GetStateString(v93, v43, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
              v70 = W32GetUserSessionState(v69, v68);
              WPP_RECORDER_AND_TRACE_SF_s(
                WPP_GLOBAL_Control->Logger,
                v65,
                v66,
                *(void **)(v70 + 56744),
                5u,
                4u,
                0x92u,
                (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
                StateString);
              v43 = v99.m128i_i64[0];
            }
            if ( v93 == 3 )
            {
              *((_DWORD *)a2 + 1) |= 0x40u;
              goto LABEL_143;
            }
            if ( v93 == 1 )
            {
              *((_DWORD *)a2 + 1) |= 0x20u;
              goto LABEL_129;
            }
            *((_DWORD *)a2 + 1) |= 0x10u;
          }
          else
          {
            *((_DWORD *)a2 + 10) = v93;
          }
          if ( v93 == 3 )
          {
LABEL_143:
            v78 = *(__int64 *)((char *)v99.m128i_i64 + 4);
            *((_DWORD *)a2 + 1) |= 1u;
            *((_DWORD *)a2 + 5) = HIDWORD(v78) - v43;
            v79 = v99.m128i_i32[3] - v78;
            *((_DWORD *)a2 + 3) = v43;
            *((_DWORD *)a2 + 6) = v79;
            v80 = *(_DWORD *)a2 & 0xFFFFFEFF;
            *((_DWORD *)a2 + 4) = v78;
            *(_DWORD *)a2 = v80 | 6;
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
              v83 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
              LODWORD(v89) = v99.m128i_i32[1];
              LODWORD(v88) = v99.m128i_i32[0];
              WPP_RECORDER_AND_TRACE_SF_dddddd(
                WPP_GLOBAL_Control->Logger,
                v81,
                v82,
                *(void **)(v83 + 56744),
                5u,
                4u,
                0x93u,
                (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
                v88,
                v89,
                v99.m128i_i32[2],
                v99.m128i_i32[3],
                v99.m128i_i32[2] - v99.m128i_i32[0],
                v99.m128i_i32[3] - v99.m128i_i32[1]);
            }
LABEL_139:
            Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3);
            return 1;
          }
LABEL_129:
          *(_DWORD *)a2 &= 0xFFFFFFF9;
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
            v73 = AdvancedWindowPos::GetStateString(v93, v43, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
            v76 = W32GetUserSessionState(v75, v74);
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v71,
              v72,
              *(void **)(v76 + 56744),
              5u,
              4u,
              0x94u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
              v73);
          }
          goto LABEL_139;
        }
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v99.m128i_i64[0]);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          *(void **)(v47 + 56744),
          4u,
          4u,
          0x8Eu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v54 = 0;
      }
      v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v54 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v54,
          v55,
          *(void **)(v56 + 56744),
          4u,
          4u,
          0x90u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      if ( v92 )
      {
        v57 = WindowMargins::ReduceRect(
                (WindowMargins *)&v98,
                retstr,
                (const struct tagWND *)&v100,
                (const struct tagRECT *)v95);
        v58 = (const struct tagRECT *)(*(_QWORD *)(v23 + 40) + 44LL);
        v100 = *v57;
        v59 = (__m128i *)AdvancedWindowPos::NormalizeArrangeRect(&v98, &v100, &v102, v58);
        v46 = *v59;
        v60 = _mm_srli_si128(*v59, 8).m128i_u64[0];
        v99.m128i_i64[0] = v59->m128i_i64[0];
        v99.m128i_i64[1] = v60;
LABEL_110:
        v43 = v46.m128i_i64[0];
        goto LABEL_111;
      }
      v93 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v61 = 0;
      }
      v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v61 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v63 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v61,
          v62,
          *(void **)(v63 + 56744),
          4u,
          4u,
          0x91u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
    v46 = v99;
    goto LABEL_110;
  }
  if ( v32 || v41 && !v91 && (v92 != v40 || *(_OWORD *)&v100 != *(_OWORD *)&v99) )
  {
    *(_DWORD *)a2 |= 0x400u;
    *((_DWORD *)a2 + 27) |= 2u;
    v84 = v99;
    *((_DWORD *)a2 + 33) = v94;
    *((__m128i *)a2 + 7) = v84;
    *((_DWORD *)a2 + 32) = 3;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v5 = v40;
  }
  v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v86 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v85,
      *(void **)(v86 + 56744),
      3u,
      4u,
      0x8Du,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3);
  return 0;
}
