/*
 * XREFs of ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 * Callers:
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 * Callees:
 *     ?GetWindowActionStateString@@YAPEBDW4_WINDOW_PLACEMENT_STATE@@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HasValidCheckpointPosition@@YA_NPEAUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MaxStateFromAwpState@@YA?AW4_WINDOW_PLACEMENT_STATE@@W4State@AdvancedWindowPos@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?SetDisplayChange@@YAXPEAU_WINDOW_ACTION@@@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     ?SetPendingWorkAreaMove@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?xxxUpdateActionForArrangeMigrate@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAKPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TestFeature
 *     _GetProp
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxSendTransformableMessageTimeout
 */

char __fastcall WindowActions::xxxInterceptMigrateWindow(
        struct tagWND *a1,
        __int64 a2,
        CMonitorTopology *a3,
        struct tagRECT *a4,
        CMonitorTopology *a5,
        char a6,
        int *a7)
{
  struct tagRECT *v7; // rsi
  char v10; // r15
  char v11; // r14
  char v12; // di
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  char valid; // di
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 Prop; // rax
  __int64 v20; // rbx
  struct tagRECT v21; // xmm0
  __int64 v22; // rdx
  const struct CMonitorTopology::MonitorData *v23; // r13
  unsigned int *v24; // rax
  char v25; // di
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  WPP_TRACE_CONTROL_BLOCK *v29; // rdx
  __int64 v30; // rax
  struct tagRECT v31; // xmm6
  int v32; // edi
  unsigned __int16 v33; // bx
  __int64 *v34; // rax
  const struct tagMONITOR *v35; // rbx
  RECT v36; // xmm0
  int WindowState; // eax
  enum _WINDOW_PLACEMENT_STATE v38; // eax
  WPP_TRACE_CONTROL_BLOCK *top; // rdx
  char v40; // r14
  char v41; // di
  const char *WindowActionStateString; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  LONG left; // ecx
  LONG right; // eax
  LONG v48; // eax
  char v49; // al
  char v50; // r13
  LONG bottom; // edi
  LONG v52; // r14d
  LONG v53; // ebx
  LONG v54; // esi
  __int64 v55; // rax
  const char *v56; // r10
  const struct CMonitorTopology::MonitorData *v57; // rax
  __int64 v58; // rcx
  char v59; // di
  char v60; // bl
  __int64 v61; // rax
  char v62; // r14
  char v63; // si
  __int64 v64; // rax
  unsigned __int16 v66; // [rsp+20h] [rbp-E0h]
  int v67[2]; // [rsp+40h] [rbp-C0h]
  __int64 v68; // [rsp+48h] [rbp-B8h]
  __int64 v69; // [rsp+50h] [rbp-B0h]
  __int64 v70; // [rsp+58h] [rbp-A8h]
  __int64 v71; // [rsp+60h] [rbp-A0h]
  __int64 v72; // [rsp+68h] [rbp-98h]
  char v73; // [rsp+80h] [rbp-80h]
  char v74; // [rsp+81h] [rbp-7Fh]
  struct _WINDOW_ACTION v77; // [rsp+B0h] [rbp-50h] BYREF
  struct tagRECT v78; // [rsp+110h] [rbp+10h] BYREF
  struct tagRECT v79; // [rsp+120h] [rbp+20h] BYREF

  v7 = a4;
  v10 = 1;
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
    v13 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x47u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v13);
  }
  valid = HasValidCheckpointPosition(a1);
  v73 = valid;
  v18 = W32GetUserSessionState(v17, v16);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v18 + 42534), 1u);
  v20 = Prop;
  if ( Prop && valid )
  {
    v21 = *(struct tagRECT *)(Prop + 20);
  }
  else
  {
    v21 = *(struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL);
  }
  v78 = v21;
  v23 = CMonitorTopology::MonitorDataFromRect(a3, a1, &v78);
  if ( v23 )
  {
    memset_0(&v77, 0, sizeof(v77));
    if ( anonymous_namespace_::TestFeature(1LL, v28) && (IsArranged(a1) || v20 && (*(_DWORD *)(v20 + 16) & 8) != 0) )
    {
      v30 = *((_QWORD *)a1 + 5);
      v31 = *(struct tagRECT *)(v30 + 88);
      if ( (*(_BYTE *)(v30 + 31) & 0x20) != 0 )
      {
        v31 = *(struct tagRECT *)(v20 + 36);
        v32 = 2;
      }
      else
      {
        v32 = ((unsigned __int8)~a6 >> 1) & 1;
      }
      v33 = *((_WORD *)v23 + 20);
      v34 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(v23, &v79, a1);
      v78 = v31;
      v66 = v33;
      v35 = (const struct tagMONITOR *)a2;
      LOBYTE(v24) = xxxUpdateActionForArrangeMigrate(
                      (struct tagRECT *)a1,
                      a2,
                      v34,
                      (__int64 *)v23 + 3,
                      v66,
                      v32,
                      &v78,
                      a7,
                      &v77);
      if ( !(_BYTE)v24 )
      {
        return (char)v24;
      }
    }
    else
    {
      v35 = (const struct tagMONITOR *)a2;
    }
    if ( (a6 & 2) != 0 )
    {
      SetDisplayChange(&v77);
      if ( (a6 & 8) != 0 )
      {
        CInterceptWindowProp::SetPendingWorkAreaMove(a1);
      }
    }
    if ( SLOBYTE(v77.modifiers) >= 0 && v77.placementState != WPS_ARRANGED )
    {
      SetMonitorMovePoint(&v77, v35);
    }
    if ( v7 )
    {
      if ( v73 )
      {
        v36 = *v7;
        v77.kinds |= 0x60u;
        v77.normalRect = v36;
        WindowState = AdvancedWindowPos::GetWindowState(a1);
        v38 = (unsigned int)MaxStateFromAwpState(WindowState);
        v77.placementState = v38;
        top = WPP_GLOBAL_Control;
        v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v41 = 0;
        }
        if ( v40 || v41 )
        {
          WindowActionStateString = GetWindowActionStateString(v38);
          v45 = W32GetUserSessionState(v44, v43);
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v40,
            v41,
            *(void **)(v45 + 56744),
            5u,
            4u,
            0x49u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
            WindowActionStateString);
        }
      }
      else
      {
        left = v7->left;
        top = (WPP_TRACE_CONTROL_BLOCK *)(unsigned int)v7->top;
        right = v7->right;
        v77.kinds |= 6u;
        v77.size.cx = right - left;
        v48 = v7->bottom - (_DWORD)top;
        v77.position.x = left;
        v77.size.cy = v48;
        v77.position.y = (int)top;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v49 = 0;
      }
      v74 = v49;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v50 = 0;
      }
      if ( v49 || v50 )
      {
        bottom = v7->bottom;
        v52 = v7->top;
        v53 = v7->right;
        v54 = v7->left;
        v55 = W32GetUserSessionState(WPP_GLOBAL_Control, top);
        v56 = "WAK_NORMAL_RECT";
        if ( !v73 )
        {
          v56 = "WAK_SIZE | WAK_POSITION";
        }
        WPP_RECORDER_AND_TRACE_SF_sdddddd(
          WPP_GLOBAL_Control->Logger,
          v74,
          v50,
          *(void **)(v55 + 56744),
          5u,
          4u,
          0x4Au,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          v56,
          v54,
          v52,
          v53,
          bottom,
          v53 - v54,
          bottom - v52);
        v7 = a4;
      }
      v78 = *v7;
      v57 = CMonitorTopology::MonitorDataFromRect(a5, a1, &v78);
      v77.modifiers |= 0x200u;
      v23 = v57;
      v58 = *((unsigned __int16 *)v57 + 20);
      v77.dpi = *((unsigned __int16 *)v57 + 20);
      v29 = WPP_GLOBAL_Control;
      v59 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v58 = WPP_GLOBAL_Control->Flags[0];
        if ( (v58 & 8) != 0 && WPP_GLOBAL_Control->Level >= 5u )
        {
          v59 = 1;
        }
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v60 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v60 = 0;
      }
      if ( v59 || v60 )
      {
        v61 = W32GetUserSessionState(v58, WPP_GLOBAL_Control);
        v67[0] = v77.dpi;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v59,
          v60,
          *(void **)(v61 + 56744),
          5u,
          4u,
          0x4Bu,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          *(_QWORD *)v67);
      }
    }
    v77.modifiers |= 0x100u;
    v77.workArea = *(RECT *)((char *)v23 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v62 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v62 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v63 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v63 = 0;
    }
    if ( v62 || v63 )
    {
      v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
      LODWORD(v72) = v77.workArea.bottom - v77.workArea.top;
      LODWORD(v71) = v77.workArea.right - v77.workArea.left;
      LODWORD(v70) = v77.workArea.bottom;
      LODWORD(v69) = v77.workArea.right;
      LODWORD(v68) = v77.workArea.top;
      v67[0] = v77.workArea.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v62,
        v63,
        *(void **)(v64 + 56744),
        5u,
        4u,
        0x4Cu,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        *(_QWORD *)v67,
        v68,
        v69,
        v70,
        v71,
        v72);
    }
    v77.kinds |= 0x100u;
    LOBYTE(v24) = xxxSendTransformableMessageTimeout(
                    (const struct tagTHREADINFO **)a1,
                    838LL,
                    0LL,
                    (ULONG_PTR *)&v77,
                    0,
                    0,
                    0LL,
                    1,
                    1);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v24 = &WPP_RECORDER_INITIALIZED;
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *(_QWORD *)a1;
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
      LOBYTE(v24) = WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v10,
                      v25,
                      *(void **)(v27 + 56744),
                      3u,
                      4u,
                      0x48u,
                      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
                      v26);
    }
  }
  return (char)v24;
}
