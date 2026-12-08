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
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 Prop; // rax
  __int64 v19; // rbx
  struct tagRECT v20; // xmm0
  const struct CMonitorTopology::MonitorData *v21; // r13
  unsigned int *v22; // rax
  char v23; // di
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rax
  struct tagRECT v27; // xmm6
  int v28; // edi
  unsigned __int16 v29; // bx
  __int64 *v30; // rax
  const struct tagMONITOR *v31; // rbx
  RECT v32; // xmm0
  int WindowState; // eax
  enum _WINDOW_PLACEMENT_STATE v34; // eax
  char v35; // r14
  char v36; // di
  const char *WindowActionStateString; // rbx
  __int64 v38; // rcx
  __int64 v39; // rax
  LONG left; // ecx
  LONG top; // edx
  LONG right; // eax
  LONG v43; // eax
  char v44; // al
  char v45; // r13
  LONG bottom; // edi
  LONG v47; // r14d
  LONG v48; // ebx
  LONG v49; // esi
  __int64 v50; // rax
  const char *v51; // r10
  const struct CMonitorTopology::MonitorData *v52; // rax
  __int64 v53; // rcx
  char v54; // di
  char v55; // bl
  __int64 v56; // rax
  char v57; // r14
  char v58; // si
  __int64 v59; // rax
  unsigned __int16 v61; // [rsp+20h] [rbp-E0h]
  int v62[2]; // [rsp+40h] [rbp-C0h]
  __int64 v63; // [rsp+48h] [rbp-B8h]
  __int64 v64; // [rsp+50h] [rbp-B0h]
  __int64 v65; // [rsp+58h] [rbp-A8h]
  __int64 v66; // [rsp+60h] [rbp-A0h]
  __int64 v67; // [rsp+68h] [rbp-98h]
  char v68; // [rsp+80h] [rbp-80h]
  char v69; // [rsp+81h] [rbp-7Fh]
  struct _WINDOW_ACTION v72; // [rsp+B0h] [rbp-50h] BYREF
  struct tagRECT v73; // [rsp+110h] [rbp+10h] BYREF
  struct tagRECT v74; // [rsp+120h] [rbp+20h] BYREF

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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x45u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v13);
  }
  valid = HasValidCheckpointPosition(a1);
  v68 = valid;
  v17 = W32GetUserSessionState(v16);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v17 + 42534), 1u);
  v19 = Prop;
  if ( Prop && valid )
  {
    v20 = *(struct tagRECT *)(Prop + 20);
  }
  else
  {
    v20 = *(struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL);
  }
  v73 = v20;
  v21 = CMonitorTopology::MonitorDataFromRect(a3, a1, &v73);
  if ( v21 )
  {
    memset_0(&v72, 0, sizeof(v72));
    if ( anonymous_namespace_::TestFeature(1LL) && (IsArranged(a1) || v19 && (*(_DWORD *)(v19 + 16) & 8) != 0) )
    {
      v26 = *((_QWORD *)a1 + 5);
      v27 = *(struct tagRECT *)(v26 + 88);
      if ( (*(_BYTE *)(v26 + 31) & 0x20) != 0 )
      {
        v27 = *(struct tagRECT *)(v19 + 36);
        v28 = 2;
      }
      else
      {
        v28 = ((unsigned __int8)~a6 >> 1) & 1;
      }
      v29 = *((_WORD *)v21 + 20);
      v30 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(v21, &v74, a1);
      v73 = v27;
      v61 = v29;
      v31 = (const struct tagMONITOR *)a2;
      LOBYTE(v22) = xxxUpdateActionForArrangeMigrate(
                      (struct tagRECT *)a1,
                      a2,
                      v30,
                      (__int64 *)v21 + 3,
                      v61,
                      v28,
                      &v73,
                      a7,
                      &v72);
      if ( !(_BYTE)v22 )
      {
        return (char)v22;
      }
    }
    else
    {
      v31 = (const struct tagMONITOR *)a2;
    }
    if ( (a6 & 2) != 0 )
    {
      SetDisplayChange(&v72);
      if ( (a6 & 8) != 0 )
      {
        CInterceptWindowProp::SetPendingWorkAreaMove(a1);
      }
    }
    if ( SLOBYTE(v72.modifiers) >= 0 && v72.placementState != WPS_ARRANGED )
    {
      SetMonitorMovePoint(&v72, v31);
    }
    if ( v7 )
    {
      if ( v68 )
      {
        v32 = *v7;
        v72.kinds |= 0x60u;
        v72.normalRect = v32;
        WindowState = AdvancedWindowPos::GetWindowState(a1);
        v34 = (unsigned int)MaxStateFromAwpState(WindowState);
        v72.placementState = v34;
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
          WindowActionStateString = GetWindowActionStateString(v34);
          v39 = W32GetUserSessionState(v38);
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v35,
            v36,
            *(void **)(v39 + 56744),
            5u,
            4u,
            0x47u,
            (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
            WindowActionStateString);
        }
      }
      else
      {
        left = v7->left;
        top = v7->top;
        right = v7->right;
        v72.kinds |= 6u;
        v72.size.cx = right - left;
        v43 = v7->bottom - top;
        v72.position.x = left;
        v72.size.cy = v43;
        v72.position.y = top;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v44 = 0;
      }
      v69 = v44;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v45 = 0;
      }
      if ( v44 || v45 )
      {
        bottom = v7->bottom;
        v47 = v7->top;
        v48 = v7->right;
        v49 = v7->left;
        v50 = W32GetUserSessionState(WPP_GLOBAL_Control);
        v51 = "WAK_NORMAL_RECT";
        if ( !v68 )
        {
          v51 = "WAK_SIZE | WAK_POSITION";
        }
        WPP_RECORDER_AND_TRACE_SF_sdddddd(
          WPP_GLOBAL_Control->Logger,
          v69,
          v45,
          *(void **)(v50 + 56744),
          5u,
          4u,
          0x48u,
          (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
          v51,
          v49,
          v47,
          v48,
          bottom,
          v48 - v49,
          bottom - v47);
        v7 = a4;
      }
      v73 = *v7;
      v52 = CMonitorTopology::MonitorDataFromRect(a5, a1, &v73);
      v72.modifiers |= 0x200u;
      v21 = v52;
      v53 = *((unsigned __int16 *)v52 + 20);
      v72.dpi = *((unsigned __int16 *)v52 + 20);
      v54 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v53 = WPP_GLOBAL_Control->Flags[0];
        if ( (v53 & 8) != 0 && WPP_GLOBAL_Control->Level >= 5u )
        {
          v54 = 1;
        }
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v55 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v55 = 0;
      }
      if ( v54 || v55 )
      {
        v56 = W32GetUserSessionState(v53);
        v62[0] = v72.dpi;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v54,
          v55,
          *(void **)(v56 + 56744),
          5u,
          4u,
          0x49u,
          (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
          *(_QWORD *)v62);
      }
    }
    v72.modifiers |= 0x100u;
    v72.workArea = *(RECT *)((char *)v21 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v57 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v58 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v58 = 0;
    }
    if ( v57 || v58 )
    {
      v59 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v67) = v72.workArea.bottom - v72.workArea.top;
      LODWORD(v66) = v72.workArea.right - v72.workArea.left;
      LODWORD(v65) = v72.workArea.bottom;
      LODWORD(v64) = v72.workArea.right;
      LODWORD(v63) = v72.workArea.top;
      v62[0] = v72.workArea.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v57,
        v58,
        *(void **)(v59 + 56744),
        5u,
        4u,
        0x4Au,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        *(_QWORD *)v62,
        v63,
        v64,
        v65,
        v66,
        v67);
    }
    v72.kinds |= 0x100u;
    LOBYTE(v22) = xxxSendTransformableMessageTimeout(
                    (const struct tagTHREADINFO **)a1,
                    838LL,
                    0LL,
                    (ULONG_PTR *)&v72,
                    0,
                    0,
                    0LL,
                    1u,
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
    v22 = &WPP_RECORDER_INITIALIZED;
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = *(_QWORD *)a1;
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LOBYTE(v22) = WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v10,
                      v23,
                      *(void **)(v25 + 56744),
                      3u,
                      4u,
                      0x46u,
                      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
                      v24);
    }
  }
  return (char)v22;
}
