/*
 * XREFs of _anonymous_namespace_::xxxMigrateWindowPosition
 * Callers:
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetArrangedOptions
 *     _anonymous_namespace_::TestFeature
 *     _anonymous_namespace_::xxxAwpMinMaximizeEx
 *     _anonymous_namespace_::xxxNormalizeRect
 *     _GetProp
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_ssdddddd
 *     xxxSetWindowPos
 */

char __fastcall anonymous_namespace_::xxxMigrateWindowPosition(
        AdvancedWindowPos *this,
        __int64 a2,
        CMonitorTopology *a3,
        struct tagRECT *a4,
        unsigned int a5,
        unsigned int a6,
        __m128i *a7)
{
  __m128i *v7; // r12
  __m128i v10; // xmm1
  char v11; // si
  char v12; // di
  __int64 UserSessionState; // rax
  const struct CMonitorTopology::MonitorData *v14; // rax
  __int64 v15; // r14
  char v16; // bl
  int v17; // r15d
  unsigned __int16 v18; // ax
  __int64 v19; // rsi
  char v20; // si
  char v21; // r12
  __int64 v22; // rax
  char v23; // si
  char v24; // bl
  __int64 v25; // rax
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  char v27; // si
  char v28; // r14
  const char *StateString; // rbx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 Prop; // rax
  char v34; // r14
  char v35; // si
  __int64 v36; // rax
  const struct CMonitorTopology::MonitorData *v37; // rax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v38; // r8
  __m128i v39; // xmm0
  int v40; // r8d
  char v41; // si
  char v42; // di
  __int64 v43; // rax
  char v44; // r12
  int WindowState; // eax
  const char *v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // rax
  const char *v49; // r10
  __int64 v51; // [rsp+20h] [rbp-E0h]
  __int64 v52; // [rsp+28h] [rbp-D8h]
  __int64 v53; // [rsp+30h] [rbp-D0h]
  __int64 v54; // [rsp+38h] [rbp-C8h]
  __int64 v55; // [rsp+40h] [rbp-C0h]
  __int64 v56; // [rsp+48h] [rbp-B8h]
  __int64 v57; // [rsp+50h] [rbp-B0h]
  __int64 v58; // [rsp+58h] [rbp-A8h]
  __int64 v59; // [rsp+60h] [rbp-A0h]
  __int64 v60; // [rsp+68h] [rbp-98h]
  char v61; // [rsp+80h] [rbp-80h]
  char v62; // [rsp+81h] [rbp-7Fh]
  int v63; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v64; // [rsp+88h] [rbp-78h]
  int v65; // [rsp+90h] [rbp-70h]
  __m128i *v66; // [rsp+98h] [rbp-68h]
  struct tagRECT v67; // [rsp+A0h] [rbp-60h] BYREF
  CMonitorTopology *v68; // [rsp+B0h] [rbp-50h]
  __m128i v69; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v70; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v71[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v72; // [rsp+100h] [rbp+0h]
  struct tagRECT v73; // [rsp+110h] [rbp+10h] BYREF

  v7 = a7;
  v68 = a3;
  v64 = a2;
  v66 = a7;
  if ( !a4 )
  {
    a4 = (struct tagRECT *)(*((_QWORD *)this + 5) + 88LL);
  }
  v10 = *(__m128i *)a4;
  v69 = *(__m128i *)a4;
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x22u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v69.m128i_i32[0],
      v69.m128i_i32[1],
      v69.m128i_i32[2],
      v69.m128i_i32[3],
      v69.m128i_i32[2] - v69.m128i_i32[0],
      v69.m128i_i32[3] - v69.m128i_i32[1]);
    v10 = v69;
  }
  v70 = (struct tagRECT)v10;
  v14 = CMonitorTopology::MonitorDataFromRect(a3, this, &v70);
  v15 = (__int64)v14;
  if ( !v14 )
  {
    return (char)v14;
  }
  v61 = 0;
  v65 = 524308;
  v16 = 0;
  LOBYTE(v17) = 1;
  if ( !anonymous_namespace_::TestFeature(1LL) || !IsArranged(this) )
  {
    goto LABEL_28;
  }
  v63 = 0;
  v61 = 1;
  v70 = 0LL;
  CMonitorTopology::MonitorData::LogicalWorkArea((CMonitorTopology::MonitorData *)v15, &v73, this);
  v18 = *(_WORD *)(v15 + 40);
  v67 = (struct tagRECT)v69;
  v19 = v64;
  if ( CallShell::xxxMigrateWindowHandler(
         (struct tagRECT *)this,
         ((a5 >> 1) & 1) == 0,
         (__int64 *)(v15 + 24),
         (__int64 *)&v73.left,
         v18,
         (struct tagWND *)&v67,
         v64,
         (__m128i *)&v70,
         &v63,
         (int *)&a6) )
  {
    if ( v63 != 3 )
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v27 = 0;
      }
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        StateString = AdvancedWindowPos::GetStateString(v63);
        v31 = W32GetUserSessionState(v30);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v31 + 56744),
          4u,
          4u,
          0x24u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          StateString);
      }
      v32 = W32GetUserSessionState(v26);
      Prop = GetProp((__int64)this, *(unsigned __int16 *)(v32 + 42534), 1u);
      if ( Prop )
      {
        v69 = *(__m128i *)(Prop + 20);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v34 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v35 = 0;
        }
        if ( v34 || v35 )
        {
          v36 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v60) = v69.m128i_i32[3] - v69.m128i_i32[1];
          LODWORD(v59) = v69.m128i_i32[2] - v69.m128i_i32[0];
          LODWORD(v58) = v69.m128i_i32[3];
          LODWORD(v57) = v69.m128i_i32[2];
          LODWORD(v56) = v69.m128i_i32[1];
          LODWORD(v55) = v69.m128i_i32[0];
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v34,
            v35,
            *(void **)(v36 + 56744),
            5u,
            4u,
            0x25u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
            v55,
            v56,
            v57,
            v58,
            v59,
            v60);
        }
      }
      v67 = (struct tagRECT)v69;
      v37 = CMonitorTopology::MonitorDataFromRect(v68, this, &v67);
      if ( v37 )
      {
        v39 = *anonymous_namespace_::xxxNormalizeRect((__m128i *)&v67, this, &v69, v64, (__int64)v37, 1);
        v69 = v39;
      }
      else
      {
        v39 = v69;
      }
      DWORD2(v71[0]) = v63;
      *(_QWORD *)&v71[0] = 0LL;
      HIDWORD(v71[0]) = ((a5 & 4) << 7) | 0x5F;
      v71[1] = v39;
      LODWORD(v72) = a6;
      AdvancedWindowPos::xxxApplyWindowPos(this, (const struct tagRECT *)v71, v38);
      v40 = 2;
      goto LABEL_90;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v60) = v70.bottom - v70.top;
      LODWORD(v59) = v70.right - v70.left;
      LODWORD(v58) = v70.bottom;
      LODWORD(v57) = v70.right;
      LODWORD(v56) = v70.top;
      LODWORD(v55) = v70.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 56744),
        4u,
        4u,
        0x23u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v55,
        v56,
        v57,
        v58,
        v59,
        v60);
    }
    v16 = 1;
    v7 = v66;
    v69 = (__m128i)v70;
    v65 = 13107220;
LABEL_28:
    v19 = v64;
    goto LABEL_29;
  }
  v17 = anonymous_namespace_::GetArrangedOptions(
          (struct tagWND *)&v69,
          (struct tagRECT *)this,
          (CMonitorTopology::MonitorData *)v15) | 1;
LABEL_29:
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v23 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v24 = 0;
    }
    if ( v23 || v24 )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 56744),
        5u,
        4u,
        0x26u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    *(_QWORD *)&v71[0] = v64;
    memset((char *)v71 + 8, 0, 21);
    v72 = 0LL;
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, 3LL, ((a5 & 4) << 14) | 0x56, (__int64)v71);
  }
  else
  {
    if ( !v16 )
    {
      v69 = *anonymous_namespace_::xxxNormalizeRect((__m128i *)&v73, this, &v69, v19, v15, v17);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v41 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v42 = 0;
    }
    if ( v41 || v42 )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v60) = v69.m128i_i32[3] - v69.m128i_i32[1];
      LODWORD(v59) = v69.m128i_i32[2] - v69.m128i_i32[0];
      LODWORD(v58) = v69.m128i_i32[3];
      LODWORD(v57) = v69.m128i_i32[2];
      LODWORD(v56) = v69.m128i_i32[1];
      LODWORD(v55) = v69.m128i_i32[0];
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        *(void **)(v43 + 56744),
        5u,
        4u,
        0x27u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v55,
        v56,
        v57,
        v58,
        v59,
        v60);
    }
    if ( v7 )
    {
      *v7 = v69;
    }
    else
    {
      xxxSetWindowPos(
        this,
        0LL,
        v69.m128i_i32[0],
        v69.m128i_i32[1],
        v69.m128i_i32[2] - v69.m128i_i32[0],
        v69.m128i_i32[3] - v69.m128i_i32[1],
        v65);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v44 = 0;
  }
  LOBYTE(v14) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WindowState = AdvancedWindowPos::GetWindowState(this);
    v46 = AdvancedWindowPos::GetStateString(WindowState);
    v48 = W32GetUserSessionState(v47);
    v49 = "Migration rect";
    if ( !v66 )
    {
      v49 = "Final window state";
    }
    LOBYTE(v14) = WPP_RECORDER_AND_TRACE_SF_ssdddddd(
                    WPP_GLOBAL_Control->Logger,
                    v44,
                    v62,
                    *(void **)(v48 + 56744),
                    v51,
                    v52,
                    v53,
                    v54,
                    v49,
                    v46);
  }
  if ( v61 )
  {
    v40 = 1;
LABEL_90:
    LOBYTE(v14) = NotifyShell::ArrangementCompleted(this, a6, v40);
  }
  return (char)v14;
}
