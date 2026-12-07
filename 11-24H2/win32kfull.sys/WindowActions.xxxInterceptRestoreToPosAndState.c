/*
 * XREFs of ?xxxInterceptRestoreToPosAndState@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBUMonitorData@CMonitorTopology@@W4State@AdvancedWindowPos@@UtagRECT@@4W4ApplyOption@7@PEAK@Z
 * Callers:
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 * Callees:
 *     ?GetWindowActionStateString@@YAPEBDW4_WINDOW_PLACEMENT_STATE@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MaxStateFromAwpState@@YA?AW4_WINDOW_PLACEMENT_STATE@@W4State@AdvancedWindowPos@@@Z
 *     ?SetDisplayChange@@YAXPEAU_WINDOW_ACTION@@@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     ?xxxMigrateArrangedRect@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAW4State@AdvancedWindowPos@@PEAKPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     xxxSendTransformableMessageTimeout
 */

char __fastcall WindowActions::xxxInterceptRestoreToPosAndState(
        struct tagWND *a1,
        __int64 a2,
        CMonitorTopology::MonitorData *a3,
        int a4,
        struct tagRECT *a5,
        RECT *a6,
        char a7,
        int *a8)
{
  CMonitorTopology::MonitorData *v8; // rbx
  int v9; // edi
  char v10; // r14
  char v11; // si
  __int64 v12; // rbx
  __int64 UserSessionState; // rax
  unsigned __int16 v14; // bx
  __int64 *v15; // rax
  char result; // al
  char v17; // si
  char v18; // di
  const char *WindowActionStateString; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  RECT v22; // xmm0
  char v23; // r14
  char v24; // si
  __int64 v25; // rax
  const struct tagMONITOR *v26; // rax
  char v27; // di
  char v28; // bl
  __int64 v29; // rax
  RECT v30; // xmm0
  char v31; // r14
  char v32; // si
  __int64 v33; // rax
  CMonitorTopology::MonitorData *v34; // r15
  __int64 modifiers; // rcx
  char v36; // r14
  char v37; // si
  __int64 v38; // rax
  UINT v39; // eax
  char v40; // di
  char v41; // bl
  __int64 v42; // rax
  int v43[2]; // [rsp+40h] [rbp-C0h]
  __int64 v44; // [rsp+48h] [rbp-B8h]
  __int64 v45; // [rsp+50h] [rbp-B0h]
  __int64 v46; // [rsp+58h] [rbp-A8h]
  __int64 v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h]
  int v50; // [rsp+78h] [rbp-88h] BYREF
  CMonitorTopology::MonitorData *v51; // [rsp+80h] [rbp-80h]
  struct tagWND *v52; // [rsp+88h] [rbp-78h]
  struct tagRECT v53; // [rsp+90h] [rbp-70h] BYREF
  _WINDOW_ACTION v54; // [rsp+A0h] [rbp-60h] BYREF
  struct tagRECT v55; // [rsp+100h] [rbp+0h] BYREF

  v8 = a3;
  v9 = a4;
  v51 = a3;
  v52 = a1;
  v50 = a4;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
    v12 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x4Bu,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v12);
    v8 = v51;
  }
  memset_0(&v54, 0, sizeof(v54));
  if ( v9 == 3 )
  {
    v14 = *((_WORD *)v8 + 20);
    v15 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(v51, &v55, v52);
    v53 = *a5;
    result = xxxMigrateArrangedRect((struct tagRECT *)v52, a2, v15, (__int64 *)v51 + 3, v14, 0, &v53, &v50, a8, &v54);
    if ( !result )
    {
      return result;
    }
    v9 = v50;
    if ( !v50 )
    {
      *a5 = *a6;
    }
  }
  v54.kinds |= 0x20u;
  v54.placementState = MaxStateFromAwpState(v9);
  SetDisplayChange(&v54);
  if ( v54.placementState == WPS_NORMAL )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v27 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v28 = 0;
    }
    if ( v27 || v28 )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 56744),
        5u,
        4u,
        0x4Cu,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
    }
    v30 = *a5;
    v54.kinds |= 0x40u;
    v54.normalRect = v30;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v31 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v32 = 0;
    }
    if ( v31 || v32 )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v44) = v54.normalRect.top;
      v43[0] = v54.normalRect.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(v33 + 56744),
        5u,
        4u,
        0x4Du,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        *(_QWORD *)v43,
        v44,
        v54.normalRect.right,
        v54.normalRect.bottom,
        v54.normalRect.right - v54.normalRect.left,
        v54.normalRect.bottom - v54.normalRect.top);
    }
    goto LABEL_61;
  }
  if ( v54.placementState != WPS_MAXIMIZED && v54.placementState != WPS_ARRANGED )
  {
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v17 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v18 = 0;
  }
  if ( v17 || v18 )
  {
    WindowActionStateString = GetWindowActionStateString(v54.placementState);
    v21 = W32GetUserSessionState(v20);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(v21 + 56744),
      5u,
      4u,
      0x4Eu,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      WindowActionStateString);
  }
  if ( (a7 & 8) != 0 )
  {
    v22 = *a6;
    v54.kinds |= 0x40u;
    v54.normalRect = v22;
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
      LODWORD(v44) = v54.normalRect.top;
      v43[0] = v54.normalRect.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 56744),
        5u,
        4u,
        0x4Fu,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        *(_QWORD *)v43,
        v44,
        v54.normalRect.right,
        v54.normalRect.bottom,
        v54.normalRect.right - v54.normalRect.left,
        v54.normalRect.bottom - v54.normalRect.top);
    }
    goto LABEL_61;
  }
  if ( (a7 & 4) == 0 )
  {
LABEL_61:
    v26 = (const struct tagMONITOR *)a2;
    goto LABEL_62;
  }
  v26 = (const struct tagMONITOR *)MonitorFromRect((__int64)a6, 2u, 0x12u);
LABEL_62:
  if ( v54.placementState <= (unsigned int)WPS_MAXIMIZED )
  {
    SetMonitorMovePoint(&v54, v26);
  }
  modifiers = (unsigned int)v54.modifiers;
  v34 = v51;
  LODWORD(modifiers) = v54.modifiers | 0x100;
  v54.modifiers |= 0x100u;
  v54.workArea = *(RECT *)((char *)v51 + 24);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v36 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v37 = 0;
  }
  if ( v36 || v37 )
  {
    v38 = W32GetUserSessionState(modifiers);
    LODWORD(v48) = v54.workArea.bottom - v54.workArea.top;
    LODWORD(v47) = v54.workArea.right - v54.workArea.left;
    LODWORD(v46) = v54.workArea.bottom;
    LODWORD(v45) = v54.workArea.right;
    LODWORD(v44) = v54.workArea.top;
    v43[0] = v54.workArea.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v36,
      v37,
      *(void **)(v38 + 56744),
      5u,
      4u,
      0x50u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      *(_QWORD *)v43,
      v44,
      v45,
      v46,
      v47,
      v48);
    LODWORD(modifiers) = v54.modifiers;
  }
  v39 = *((unsigned __int16 *)v34 + 20);
  v54.modifiers = modifiers | 0x200;
  v54.dpi = v39;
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
    v42 = W32GetUserSessionState(WPP_GLOBAL_Control);
    v43[0] = v54.dpi;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v40,
      v41,
      *(void **)(v42 + 56744),
      5u,
      4u,
      0x51u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      *(_QWORD *)v43);
  }
  v54.kinds |= 0x100u;
  return xxxSendTransformableMessageTimeout(v52, 0x346u, 0, 0, 0LL, 1, 1);
}
