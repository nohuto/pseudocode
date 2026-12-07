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
  struct tagRECT v10; // xmm1
  char v11; // si
  char v12; // di
  __int64 UserSessionState; // rax
  const struct CMonitorTopology::MonitorData *v14; // rax
  __int64 v15; // r14
  char v16; // bl
  int v17; // r15d
  unsigned __int16 v18; // ax
  __int64 v19; // rsi
  __int64 v20; // rdx
  char v21; // si
  char v22; // r12
  __int64 v23; // rax
  char v24; // si
  char v25; // bl
  __int64 v26; // rax
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  char v28; // si
  char v29; // r14
  const char *StateString; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 Prop; // rax
  char v35; // r14
  char v36; // si
  __int64 v37; // rax
  const struct CMonitorTopology::MonitorData *v38; // rax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v39; // r8
  __m128i v40; // xmm0
  int v41; // r8d
  char v42; // si
  char v43; // di
  __int64 v44; // rax
  char v45; // r12
  int WindowState; // eax
  const char *v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rax
  const char *v50; // r10
  __int64 v52; // [rsp+20h] [rbp-E0h]
  __int64 v53; // [rsp+28h] [rbp-D8h]
  __int64 v54; // [rsp+30h] [rbp-D0h]
  __int64 v55; // [rsp+38h] [rbp-C8h]
  __int64 v56; // [rsp+40h] [rbp-C0h]
  __int64 v57; // [rsp+48h] [rbp-B8h]
  __int64 v58; // [rsp+50h] [rbp-B0h]
  __int64 v59; // [rsp+58h] [rbp-A8h]
  __int64 v60; // [rsp+60h] [rbp-A0h]
  __int64 v61; // [rsp+68h] [rbp-98h]
  char v62; // [rsp+80h] [rbp-80h]
  char v63; // [rsp+81h] [rbp-7Fh]
  int v64; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h]
  int v66; // [rsp+90h] [rbp-70h]
  __m128i *v67; // [rsp+98h] [rbp-68h]
  struct tagRECT v68; // [rsp+A0h] [rbp-60h] BYREF
  CMonitorTopology *v69; // [rsp+B0h] [rbp-50h]
  __m128i v70; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v71; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v72[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v73; // [rsp+100h] [rbp+0h]
  struct tagRECT v74; // [rsp+110h] [rbp+10h] BYREF

  v7 = a7;
  v69 = a3;
  v65 = a2;
  v67 = a7;
  if ( !a4 )
  {
    a4 = (struct tagRECT *)(*((_QWORD *)this + 5) + 88LL);
  }
  v10 = *a4;
  v70 = *(__m128i *)a4;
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
      v70.m128i_i32[0],
      v70.m128i_i32[1],
      v70.m128i_i32[2],
      v70.m128i_i32[3],
      v70.m128i_i32[2] - v70.m128i_i32[0],
      v70.m128i_i32[3] - v70.m128i_i32[1]);
    v10 = (struct tagRECT)v70;
  }
  v71 = v10;
  v14 = CMonitorTopology::MonitorDataFromRect(a3, this, &v71);
  v15 = (__int64)v14;
  if ( !v14 )
  {
    return (char)v14;
  }
  v62 = 0;
  v66 = 524308;
  v16 = 0;
  LOBYTE(v17) = 1;
  if ( !anonymous_namespace_::TestFeature(1LL) || !IsArranged(this) )
  {
    goto LABEL_28;
  }
  v64 = 0;
  v62 = 1;
  v71 = 0LL;
  CMonitorTopology::MonitorData::LogicalWorkArea((CMonitorTopology::MonitorData *)v15, &v74, this);
  v18 = *(_WORD *)(v15 + 40);
  v68 = (struct tagRECT)v70;
  v19 = v65;
  if ( CallShell::xxxMigrateWindowHandler(
         (struct tagRECT *)this,
         ((a5 >> 1) & 1) == 0,
         (__int64 *)(v15 + 24),
         (__int64 *)&v74.left,
         v18,
         (struct tagWND *)&v68,
         v65,
         (__m128i *)&v71,
         &v64,
         (int *)&a6) )
  {
    if ( v64 != 3 )
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v28 = 0;
      }
      v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        StateString = AdvancedWindowPos::GetStateString(v64, v20, 0LL);
        v32 = W32GetUserSessionState(v31);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v32 + 56744),
          4u,
          4u,
          0x24u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          StateString);
      }
      v33 = W32GetUserSessionState(v27);
      Prop = GetProp((__int64)this, *(unsigned __int16 *)(v33 + 42534), 1u);
      if ( Prop )
      {
        v70 = *(__m128i *)(Prop + 20);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v35 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v36 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v36 = 0;
        }
        if ( v35 || v36 )
        {
          v37 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v61) = v70.m128i_i32[3] - v70.m128i_i32[1];
          LODWORD(v60) = v70.m128i_i32[2] - v70.m128i_i32[0];
          LODWORD(v59) = v70.m128i_i32[3];
          LODWORD(v58) = v70.m128i_i32[2];
          LODWORD(v57) = v70.m128i_i32[1];
          LODWORD(v56) = v70.m128i_i32[0];
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v35,
            v36,
            *(void **)(v37 + 56744),
            5u,
            4u,
            0x25u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
            v56,
            v57,
            v58,
            v59,
            v60,
            v61);
        }
      }
      v68 = (struct tagRECT)v70;
      v38 = CMonitorTopology::MonitorDataFromRect(v69, this, &v68);
      if ( v38 )
      {
        v40 = *anonymous_namespace_::xxxNormalizeRect((__m128i *)&v68, this, &v70, v65, (__int64)v38, 1);
        v70 = v40;
      }
      else
      {
        v40 = v70;
      }
      DWORD2(v72[0]) = v64;
      *(_QWORD *)&v72[0] = 0LL;
      HIDWORD(v72[0]) = ((a5 & 4) << 7) | 0x5F;
      v72[1] = v40;
      LODWORD(v73) = a6;
      AdvancedWindowPos::xxxApplyWindowPos(this, (const struct tagRECT *)v72, v39);
      v41 = 2;
      goto LABEL_90;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v61) = v71.bottom - v71.top;
      LODWORD(v60) = v71.right - v71.left;
      LODWORD(v59) = v71.bottom;
      LODWORD(v58) = v71.right;
      LODWORD(v57) = v71.top;
      LODWORD(v56) = v71.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 56744),
        4u,
        4u,
        0x23u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v56,
        v57,
        v58,
        v59,
        v60,
        v61);
    }
    v16 = 1;
    v7 = v67;
    v70 = (__m128i)v71;
    v66 = 13107220;
LABEL_28:
    v19 = v65;
    goto LABEL_29;
  }
  v17 = anonymous_namespace_::GetArrangedOptions(
          (struct tagWND *)&v70,
          (struct tagRECT *)this,
          (CMonitorTopology::MonitorData *)v15) | 1;
LABEL_29:
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) != 0 )
  {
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
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 56744),
        5u,
        4u,
        0x26u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    *(_QWORD *)&v72[0] = v65;
    memset((char *)v72 + 8, 0, 21);
    v73 = 0LL;
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, 3LL, ((a5 & 4) << 14) | 0x56, (__int64)v72);
  }
  else
  {
    if ( !v16 )
    {
      v70 = *anonymous_namespace_::xxxNormalizeRect((__m128i *)&v74, this, &v70, v19, v15, v17);
    }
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
      LODWORD(v61) = v70.m128i_i32[3] - v70.m128i_i32[1];
      LODWORD(v60) = v70.m128i_i32[2] - v70.m128i_i32[0];
      LODWORD(v59) = v70.m128i_i32[3];
      LODWORD(v58) = v70.m128i_i32[2];
      LODWORD(v57) = v70.m128i_i32[1];
      LODWORD(v56) = v70.m128i_i32[0];
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 56744),
        5u,
        4u,
        0x27u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v56,
        v57,
        v58,
        v59,
        v60,
        v61);
    }
    if ( v7 )
    {
      *v7 = v70;
    }
    else
    {
      xxxSetWindowPos(this, v70.m128i_i32[2] - v70.m128i_i32[0], v70.m128i_i32[3] - v70.m128i_i32[1], v66);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v45 = 0;
  }
  LOBYTE(v14) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WindowState = AdvancedWindowPos::GetWindowState(this);
    v47 = AdvancedWindowPos::GetStateString(WindowState);
    v49 = W32GetUserSessionState(v48);
    v50 = "Migration rect";
    if ( !v67 )
    {
      v50 = "Final window state";
    }
    LOBYTE(v14) = WPP_RECORDER_AND_TRACE_SF_ssdddddd(
                    WPP_GLOBAL_Control->Logger,
                    v45,
                    v63,
                    *(void **)(v49 + 56744),
                    v52,
                    v53,
                    v54,
                    v55,
                    v50,
                    v47);
  }
  if ( v62 )
  {
    v41 = 1;
LABEL_90:
    LOBYTE(v14) = NotifyShell::ArrangementCompleted(this, a6, v41);
  }
  return (char)v14;
}
