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
  __int64 v15; // rdx
  __int64 v16; // r14
  char v17; // bl
  int v18; // r15d
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  __int64 v21; // rsi
  char v22; // si
  char v23; // r12
  __int64 v24; // rax
  char v25; // si
  char v26; // bl
  __int64 v27; // rax
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  char v29; // si
  char v30; // r14
  const char *StateString; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 Prop; // rax
  __int64 v37; // rdx
  char v38; // r14
  char v39; // si
  __int64 v40; // rax
  const struct CMonitorTopology::MonitorData *v41; // rax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v42; // r8
  __m128i v43; // xmm0
  int v44; // r8d
  char v45; // si
  char v46; // di
  __int64 v47; // rax
  char v48; // r12
  int WindowState; // eax
  const char *v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  const char *v54; // r10
  __int64 v56; // [rsp+20h] [rbp-E0h]
  __int64 v57; // [rsp+28h] [rbp-D8h]
  __int64 v58; // [rsp+30h] [rbp-D0h]
  __int64 v59; // [rsp+38h] [rbp-C8h]
  __int64 v60; // [rsp+40h] [rbp-C0h]
  __int64 v61; // [rsp+48h] [rbp-B8h]
  __int64 v62; // [rsp+50h] [rbp-B0h]
  __int64 v63; // [rsp+58h] [rbp-A8h]
  __int64 v64; // [rsp+60h] [rbp-A0h]
  __int64 v65; // [rsp+68h] [rbp-98h]
  char v66; // [rsp+80h] [rbp-80h]
  char v67; // [rsp+81h] [rbp-7Fh]
  int v68; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v69; // [rsp+88h] [rbp-78h]
  int v70; // [rsp+90h] [rbp-70h]
  __m128i *v71; // [rsp+98h] [rbp-68h]
  struct tagRECT v72; // [rsp+A0h] [rbp-60h] BYREF
  CMonitorTopology *v73; // [rsp+B0h] [rbp-50h]
  __m128i v74; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v75; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v76[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v77; // [rsp+100h] [rbp+0h]
  struct tagRECT v78; // [rsp+110h] [rbp+10h] BYREF

  v7 = a7;
  v73 = a3;
  v69 = a2;
  v71 = a7;
  if ( !a4 )
  {
    a4 = (struct tagRECT *)(*((_QWORD *)this + 5) + 88LL);
  }
  v10 = *(__m128i *)a4;
  v74 = *(__m128i *)a4;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x22u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v74.m128i_i32[0],
      v74.m128i_i32[1],
      v74.m128i_i32[2],
      v74.m128i_i32[3],
      v74.m128i_i32[2] - v74.m128i_i32[0],
      v74.m128i_i32[3] - v74.m128i_i32[1]);
    v10 = v74;
  }
  v75 = (struct tagRECT)v10;
  v14 = CMonitorTopology::MonitorDataFromRect(a3, this, &v75);
  v16 = (__int64)v14;
  if ( !v14 )
  {
    return (char)v14;
  }
  v66 = 0;
  v70 = 524308;
  v17 = 0;
  LOBYTE(v18) = 1;
  if ( !anonymous_namespace_::TestFeature(1LL, v15) || !IsArranged(this) )
  {
    goto LABEL_28;
  }
  v68 = 0;
  v66 = 1;
  v75 = 0LL;
  CMonitorTopology::MonitorData::LogicalWorkArea((CMonitorTopology::MonitorData *)v16, &v78, this);
  v20 = *(_WORD *)(v16 + 40);
  v72 = (struct tagRECT)v74;
  v21 = v69;
  if ( CallShell::xxxMigrateWindowHandler(
         (struct tagRECT *)this,
         ((a5 >> 1) & 1) == 0,
         (__int64 *)(v16 + 24),
         (__int64 *)&v78.left,
         v20,
         (struct tagWND *)&v72,
         v69,
         (__m128i *)&v75,
         &v68,
         (int *)&a6) )
  {
    if ( v68 != 3 )
    {
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v29 = 0;
      }
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        StateString = AdvancedWindowPos::GetStateString(v68);
        v34 = W32GetUserSessionState(v33, v32);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v34 + 56744),
          4u,
          4u,
          0x24u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          StateString);
      }
      v35 = W32GetUserSessionState(v28, v19);
      Prop = GetProp((__int64)this, *(unsigned __int16 *)(v35 + 42534), 1u);
      if ( Prop )
      {
        v74 = *(__m128i *)(Prop + 20);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v38 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v39 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v39 = 0;
        }
        if ( v38 || v39 )
        {
          v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
          LODWORD(v65) = v74.m128i_i32[3] - v74.m128i_i32[1];
          LODWORD(v64) = v74.m128i_i32[2] - v74.m128i_i32[0];
          LODWORD(v63) = v74.m128i_i32[3];
          LODWORD(v62) = v74.m128i_i32[2];
          LODWORD(v61) = v74.m128i_i32[1];
          LODWORD(v60) = v74.m128i_i32[0];
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v38,
            v39,
            *(void **)(v40 + 56744),
            5u,
            4u,
            0x25u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
            v60,
            v61,
            v62,
            v63,
            v64,
            v65);
        }
      }
      v72 = (struct tagRECT)v74;
      v41 = CMonitorTopology::MonitorDataFromRect(v73, this, &v72);
      if ( v41 )
      {
        v43 = *anonymous_namespace_::xxxNormalizeRect((__m128i *)&v72, this, &v74, v69, (__int64)v41, 1);
        v74 = v43;
      }
      else
      {
        v43 = v74;
      }
      DWORD2(v76[0]) = v68;
      *(_QWORD *)&v76[0] = 0LL;
      HIDWORD(v76[0]) = ((a5 & 4) << 7) | 0x5F;
      v76[1] = v43;
      LODWORD(v77) = a6;
      AdvancedWindowPos::xxxApplyWindowPos(this, (const struct tagRECT *)v76, v42);
      v44 = 2;
      goto LABEL_90;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v22 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
      LODWORD(v65) = v75.bottom - v75.top;
      LODWORD(v64) = v75.right - v75.left;
      LODWORD(v63) = v75.bottom;
      LODWORD(v62) = v75.right;
      LODWORD(v61) = v75.top;
      LODWORD(v60) = v75.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 56744),
        4u,
        4u,
        0x23u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v60,
        v61,
        v62,
        v63,
        v64,
        v65);
    }
    v17 = 1;
    v7 = v71;
    v74 = (__m128i)v75;
    v70 = 13107220;
LABEL_28:
    v21 = v69;
    goto LABEL_29;
  }
  v18 = anonymous_namespace_::GetArrangedOptions(
          (struct tagWND *)&v74,
          (struct tagRECT *)this,
          (CMonitorTopology::MonitorData *)v16) | 1;
LABEL_29:
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v25 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v26 = 0;
    }
    if ( v25 || v26 )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 56744),
        5u,
        4u,
        0x26u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    *(_QWORD *)&v76[0] = v69;
    memset((char *)v76 + 8, 0, 21);
    v77 = 0LL;
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, 3u, ((a5 & 4) << 14) | 0x56, (__int64)v76);
  }
  else
  {
    if ( !v17 )
    {
      v74 = *anonymous_namespace_::xxxNormalizeRect((__m128i *)&v78, this, &v74, v21, v16, v18);
    }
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
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
      LODWORD(v65) = v74.m128i_i32[3] - v74.m128i_i32[1];
      LODWORD(v64) = v74.m128i_i32[2] - v74.m128i_i32[0];
      LODWORD(v63) = v74.m128i_i32[3];
      LODWORD(v62) = v74.m128i_i32[2];
      LODWORD(v61) = v74.m128i_i32[1];
      LODWORD(v60) = v74.m128i_i32[0];
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 56744),
        5u,
        4u,
        0x27u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v60,
        v61,
        v62,
        v63,
        v64,
        v65);
    }
    if ( v7 )
    {
      *v7 = v74;
    }
    else
    {
      xxxSetWindowPos(
        this,
        0LL,
        v74.m128i_i32[0],
        v74.m128i_i32[1],
        v74.m128i_i32[2] - v74.m128i_i32[0],
        v74.m128i_i32[3] - v74.m128i_i32[1],
        v70);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v48 = 0;
  }
  LOBYTE(v14) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WindowState = AdvancedWindowPos::GetWindowState(this);
    v50 = AdvancedWindowPos::GetStateString(WindowState);
    v53 = W32GetUserSessionState(v52, v51);
    v54 = "Migration rect";
    if ( !v71 )
    {
      v54 = "Final window state";
    }
    LOBYTE(v14) = WPP_RECORDER_AND_TRACE_SF_ssdddddd(
                    WPP_GLOBAL_Control->Logger,
                    v48,
                    v67,
                    *(void **)(v53 + 56744),
                    v56,
                    v57,
                    v58,
                    v59,
                    v54,
                    v50);
  }
  if ( v66 )
  {
    v44 = 1;
LABEL_90:
    LOBYTE(v14) = NotifyShell::ArrangementCompleted(this, a6, v44);
  }
  return (char)v14;
}
