/*
 * XREFs of ?xxxAdjustRectsForMonitor@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@PEAUCHECKPOINT@@PEAUtagRECT@@3PEAPEBUMonitorData@CMonitorTopology@@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?PhysicalToLogicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     __security_check_cookie
 *     GetWindowDpiLastNotify
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall AdvancedWindowPos::xxxAdjustRectsForMonitor(
        struct tagRECT *this,
        WPP_TRACE_CONTROL_BLOCK *a2,
        const struct AdvancedWindowPos::WindowAction *a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  CMonitorTopology *ControlGuid; // rcx
  const struct CMonitorTopology::MonitorData *v7; // rax
  __int64 v8; // rcx
  char v9; // r15
  char v10; // r14
  char v11; // si
  int v12; // ebx
  int v13; // edi
  __int64 UserSessionState; // rax
  LONG Next_high; // eax
  CMonitorTopology *v16; // rcx
  const struct CMonitorTopology::MonitorData *v17; // r9
  char v18; // r14
  char v19; // si
  int v20; // ebx
  int v21; // edi
  __int64 v22; // rax
  __int64 v23; // r9
  char v24; // r14
  char v25; // si
  int v26; // ebx
  int v27; // edi
  __int64 v28; // rax
  WPP_TRACE_CONTROL_BLOCK *v29; // rsi
  __int128 v30; // xmm7
  char v31; // di
  char v32; // bl
  __int64 v33; // rax
  __int128 v34; // xmm6
  char v35; // di
  char v36; // bl
  __int64 v37; // rax
  struct tagRECT *v38; // r14
  unsigned int Next; // esi
  char v40; // di
  char v41; // bl
  __int64 v42; // rax
  char v43; // di
  char v44; // bl
  __int64 v45; // rax
  char v46; // di
  char v47; // bl
  __int64 v48; // rax
  char v49; // di
  char v50; // bl
  __int64 v51; // rax
  __int64 v52; // rcx
  __int16 v53; // r8
  char v54; // di
  char v55; // bl
  __int64 v56; // rax
  char v57; // di
  char v58; // bl
  __int64 v59; // rax
  unsigned int v60; // eax
  unsigned int v61; // ebx
  struct tagRECT *v62; // rsi
  char v63; // r13
  char v64; // r12
  LONG bottom; // edi
  LONG top; // r14d
  LONG right; // ebx
  LONG left; // esi
  __int64 v69; // rax
  struct tagRECT *v70; // rsi
  char v71; // r13
  char v72; // r12
  LONG v73; // edi
  LONG v74; // r14d
  LONG v75; // ebx
  LONG v76; // esi
  __int64 v77; // rax
  int v78; // edi
  bool v79; // si
  char v80; // bl
  void *v81; // r9
  const char *v82; // rax
  __int64 v83; // rbx
  struct tagRECT *v84; // rdi
  struct tagRECT v85; // xmm0
  struct tagRECT *v86; // rax
  struct CMonitorTopology::MonitorData *v87; // [rsp+28h] [rbp-D8h]
  __int64 v88; // [rsp+40h] [rbp-C0h]
  __int64 v89; // [rsp+48h] [rbp-B8h]
  __int64 v90; // [rsp+50h] [rbp-B0h]
  __int64 v91; // [rsp+58h] [rbp-A8h]
  __int64 v92; // [rsp+60h] [rbp-A0h]
  __int64 v93; // [rsp+68h] [rbp-98h]
  struct tagRECT v94; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT *v95; // [rsp+80h] [rbp-80h]
  const struct AdvancedWindowPos::WindowAction *v96; // [rsp+88h] [rbp-78h]
  WPP_TRACE_CONTROL_BLOCK *v97; // [rsp+90h] [rbp-70h]
  struct tagRECT *v98; // [rsp+98h] [rbp-68h]
  struct tagRECT *v99; // [rsp+A0h] [rbp-60h]
  struct tagRECT *v100; // [rsp+A8h] [rbp-58h]
  struct tagRECT v101; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v102[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v103; // [rsp+C8h] [rbp-38h]
  __int128 v104; // [rsp+D8h] [rbp-28h]
  __int16 v105; // [rsp+E8h] [rbp-18h]
  unsigned int ControlGuid_high; // [rsp+100h] [rbp+0h]

  v98 = this;
  v96 = a3;
  v100 = a4;
  v97 = a2;
  v99 = a5;
  v95 = a6;
  if ( a4 )
  {
    ControlGuid = (CMonitorTopology *)a2[2].ControlGuid;
    v94 = *a4;
    v7 = CMonitorTopology::MonitorDataFromRect(ControlGuid, &v94, 2, 0x12u);
    *(_QWORD *)&v94.left = v7;
    a2 = WPP_GLOBAL_Control;
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v8 = WPP_GLOBAL_Control->Flags[0], (v8 & 8) == 0)
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v11 = 0;
    }
    if ( v10 || v11 )
    {
      v12 = *((_DWORD *)v7 + 7);
      v13 = *((_DWORD *)v7 + 6);
      UserSessionState = W32GetUserSessionState(v8, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x61u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v13,
        v12);
    }
  }
  else if ( ((__int64)a2->Callback & 0x100) != 0 )
  {
    Next_high = HIDWORD(a2[1].Next);
    v16 = (CMonitorTopology *)a2[2].ControlGuid;
    v94.top = a2[1].Logger;
    v94.bottom = v94.top;
    v94.left = Next_high;
    v94.right = Next_high;
    v17 = CMonitorTopology::MonitorDataFromRect(v16, &v94, 2, 0x12u);
    *(_QWORD *)&v94.left = v17;
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v19 = 0;
    }
    if ( v18 || v19 )
    {
      v20 = *((_DWORD *)v17 + 7);
      v21 = *((_DWORD *)v17 + 6);
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v22 + 56744),
        5u,
        4u,
        0x62u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v21,
        v20);
    }
  }
  else
  {
    v23 = *(_QWORD *)&a6->left;
    *(_QWORD *)&v94.left = *(_QWORD *)&a6->left;
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v25 = 0;
    }
    if ( v24 || v25 )
    {
      v26 = *(_DWORD *)(v23 + 28);
      v27 = *(_DWORD *)(v23 + 24);
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v28 + 56744),
        5u,
        4u,
        0x63u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v27,
        v26);
    }
  }
  v29 = v97;
  if ( (HIDWORD(v97->Callback) & 0x80u) == 0 )
  {
    v38 = v95;
    v30 = *(_OWORD *)(*(_QWORD *)&v95->left + 24LL);
    v34 = *(_OWORD *)(*(_QWORD *)&v95->left + 8LL);
    v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v44 = 0;
    }
    if ( v43 || v44 )
    {
      v45 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v43,
        v44,
        *(void **)(v45 + 56744),
        5u,
        4u,
        0x66u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
  }
  else
  {
    v30 = *(_OWORD *)((char *)&v97->RegHandle + 4);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      a2 = 0LL;
      v31 = 0;
    }
    else
    {
      v31 = 1;
      a2 = 0LL;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v32 = 0;
    }
    if ( v31 || v32 )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(v33 + 56744),
        5u,
        4u,
        0x64u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    if ( (HIDWORD(v29->Callback) & 0x4000) != 0 )
    {
      v34 = *(_OWORD *)(&v29->AutoLogAttachToMiniDump + 1);
      v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v36 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v36 = 0;
      }
      if ( v35 || v36 )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v37 + 56744),
          5u,
          4u,
          0x65u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
    else
    {
      v34 = v30;
    }
    v38 = v95;
  }
  if ( (HIDWORD(v29->Callback) & 0x100) != 0 )
  {
    Next = (unsigned int)v29[1].Next;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v40 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v40 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v41 = 0;
    }
    if ( v40 || v41 )
    {
      v42 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      LODWORD(v88) = Next;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        *(void **)(v42 + 56744),
        5u,
        4u,
        0x67u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v88);
    }
  }
  else if ( ((__int64)v29->Callback & 0x40) != 0 )
  {
    Next = *(unsigned __int16 *)(*(_QWORD *)&v38->left + 40LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v46 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v47 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v47 = 0;
    }
    if ( v46 || v47 )
    {
      v48 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      LODWORD(v88) = Next;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v46,
        v47,
        *(void **)(v48 + 56744),
        5u,
        4u,
        0x68u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v88);
    }
  }
  else if ( v96 && *((_WORD *)v96 + 26) )
  {
    Next = *((unsigned __int16 *)v96 + 26);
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
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      LODWORD(v88) = Next;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v49,
        v50,
        *(void **)(v51 + 56744),
        5u,
        4u,
        0x69u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v88);
    }
  }
  else
  {
    Next = GetWindowDpiLastNotify((__int64)v98);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v52 = WPP_GLOBAL_Control->Flags[0], (v52 & 8) == 0)
      || (v54 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v54 = v53;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v55 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == v53) )
    {
      v55 = v53;
    }
    if ( v54 || v55 )
    {
      v56 = W32GetUserSessionState(v52, WPP_GLOBAL_Control);
      LODWORD(v88) = Next;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v54,
        v55,
        *(void **)(v56 + 56744),
        5u,
        4u,
        0x6Au,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v88);
    }
  }
  memset_0(v102, 0, 0x48uLL);
  v103 = v34;
  v105 = Next;
  v104 = v30;
  if ( (HIDWORD(v97->Callback) & 0x8000) != 0 )
  {
    ControlGuid_high = HIDWORD(v97[1].ControlGuid);
    v57 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v58 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v58 = 0;
    }
    if ( v57 || v58 )
    {
      v59 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v57,
        v58,
        *(void **)(v59 + 56744),
        5u,
        4u,
        0x6Bu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
  }
  else
  {
    v60 = *(_DWORD *)(*(_QWORD *)&v94.left + 64LL);
    if ( Next < v60 )
    {
      v60 = Next;
    }
    ControlGuid_high = v60;
  }
  v61 = *(_DWORD *)(*(_QWORD *)&v98[2].right + 288LL);
  LODWORD(v96) = v61;
  if ( (v61 & 0xF) != 2 )
  {
    v62 = v99;
    *v62 = *CMonitorTopology::MonitorData::PhysicalToLogicalDPIRect(
              (CMonitorTopology::MonitorData *)v102,
              &v101,
              (__m128i *)v99,
              v61);
    v63 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v64 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v64 = 0;
    }
    if ( v63 || v64 )
    {
      bottom = v62->bottom;
      top = v62->top;
      right = v62->right;
      left = v62->left;
      v69 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      LODWORD(v89) = top;
      LODWORD(v88) = left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v63,
        v64,
        *(void **)(v69 + 56744),
        5u,
        4u,
        0x6Cu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v88,
        v89,
        right,
        bottom,
        right - left,
        bottom - top);
      v61 = (unsigned int)v96;
    }
    v70 = v100;
    if ( v100 )
    {
      *v70 = *CMonitorTopology::MonitorData::PhysicalToLogicalDPIRect(
                *(CMonitorTopology::MonitorData **)&v94.left,
                &v101,
                (__m128i *)v100,
                v61);
      v71 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v72 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v72 = 0;
      }
      if ( v71 || v72 )
      {
        v73 = v70->bottom;
        v74 = v70->top;
        v75 = v70->right;
        v76 = v70->left;
        v77 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        LODWORD(v93) = v73 - v74;
        LODWORD(v92) = v75 - v76;
        LODWORD(v91) = v73;
        LODWORD(v90) = v75;
        LODWORD(v89) = v74;
        LODWORD(v88) = v76;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v71,
          v72,
          *(void **)(v77 + 56744),
          5u,
          4u,
          0x6Du,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v88,
          v89,
          v90,
          v91,
          v92,
          v93);
      }
    }
  }
  v78 = (__int64)v97->Callback & 0x80;
  v79 = v78 != 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v80 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v80 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v80 || v9 )
  {
    v81 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 56744);
    v82 = "true";
    if ( !v78 )
    {
      v82 = "false";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v80,
      v9,
      v81,
      5u,
      4u,
      0x6Eu,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v82);
  }
  v83 = *(_QWORD *)&v94.left;
  v84 = v99;
  LOBYTE(v87) = v79;
  v85 = *AdvancedWindowPos::xxxTransformRectToMonitor(
           &v101,
           v98,
           (__m128i *)v99,
           *(struct tagRECT **)&v94.left,
           (const struct CMonitorTopology::MonitorData *)v102,
           v87);
  v86 = v95;
  *v84 = v85;
  *(_QWORD *)&v86->left = v83;
}
