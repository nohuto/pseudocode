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
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  RECT v23; // xmm0
  char v24; // r14
  char v25; // si
  __int64 v26; // rax
  const struct tagMONITOR *v27; // rax
  char v28; // di
  char v29; // bl
  __int64 v30; // rax
  RECT v31; // xmm0
  char v32; // r14
  char v33; // si
  __int64 v34; // rax
  CMonitorTopology::MonitorData *v35; // r15
  __int64 modifiers; // rcx
  WPP_TRACE_CONTROL_BLOCK *v37; // rdx
  char v38; // r14
  char v39; // si
  __int64 v40; // rax
  UINT v41; // eax
  char v42; // di
  char v43; // bl
  __int64 v44; // rax
  int v45[2]; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+48h] [rbp-B8h]
  __int64 v47; // [rsp+50h] [rbp-B0h]
  __int64 v48; // [rsp+58h] [rbp-A8h]
  __int64 v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  int v52; // [rsp+78h] [rbp-88h] BYREF
  CMonitorTopology::MonitorData *v53; // [rsp+80h] [rbp-80h]
  struct tagWND *v54; // [rsp+88h] [rbp-78h]
  struct tagRECT v55; // [rsp+90h] [rbp-70h] BYREF
  _WINDOW_ACTION v56; // [rsp+A0h] [rbp-60h] BYREF
  struct tagRECT v57; // [rsp+100h] [rbp+0h] BYREF

  v8 = a3;
  v9 = a4;
  v53 = a3;
  v54 = a1;
  v52 = a4;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a1);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x4Du,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v12);
    v8 = v53;
  }
  memset_0(&v56, 0, sizeof(v56));
  if ( v9 == 3 )
  {
    v14 = *((_WORD *)v8 + 20);
    v15 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(v53, &v57, v54);
    v55 = *a5;
    result = xxxMigrateArrangedRect((struct tagRECT *)v54, a2, v15, (__int64 *)v53 + 3, v14, 0, &v55, &v52, a8, &v56);
    if ( !result )
    {
      return result;
    }
    v9 = v52;
    if ( !v52 )
    {
      *a5 = *a6;
    }
  }
  v56.kinds |= 0x20u;
  v56.placementState = MaxStateFromAwpState(v9);
  SetDisplayChange(&v56);
  if ( v56.placementState == WPS_NORMAL )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v28 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v29 = 0;
    }
    if ( v28 || v29 )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v30 + 56744),
        5u,
        4u,
        0x4Eu,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
    }
    v31 = *a5;
    v56.kinds |= 0x40u;
    v56.normalRect = v31;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v32 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v33 = 0;
    }
    if ( v32 || v33 )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v46) = v56.normalRect.top;
      v45[0] = v56.normalRect.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(v34 + 56744),
        5u,
        4u,
        0x4Fu,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        *(_QWORD *)v45,
        v46,
        v56.normalRect.right,
        v56.normalRect.bottom,
        v56.normalRect.right - v56.normalRect.left,
        v56.normalRect.bottom - v56.normalRect.top);
    }
    goto LABEL_61;
  }
  if ( v56.placementState != WPS_MAXIMIZED && v56.placementState != WPS_ARRANGED )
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
    WindowActionStateString = GetWindowActionStateString(v56.placementState);
    v22 = W32GetUserSessionState(v21, v20);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(v22 + 56744),
      5u,
      4u,
      0x50u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      WindowActionStateString);
  }
  if ( (a7 & 8) != 0 )
  {
    v23 = *a6;
    v56.kinds |= 0x40u;
    v56.normalRect = v23;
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
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v46) = v56.normalRect.top;
      v45[0] = v56.normalRect.left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 56744),
        5u,
        4u,
        0x51u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        *(_QWORD *)v45,
        v46,
        v56.normalRect.right,
        v56.normalRect.bottom,
        v56.normalRect.right - v56.normalRect.left,
        v56.normalRect.bottom - v56.normalRect.top);
    }
    goto LABEL_61;
  }
  if ( (a7 & 4) == 0 )
  {
LABEL_61:
    v27 = (const struct tagMONITOR *)a2;
    goto LABEL_62;
  }
  v27 = (const struct tagMONITOR *)MonitorFromRect((__int64)a6, 2u, 0x12u);
LABEL_62:
  if ( v56.placementState <= (unsigned int)WPS_MAXIMIZED )
  {
    SetMonitorMovePoint(&v56, v27);
  }
  modifiers = (unsigned int)v56.modifiers;
  v35 = v53;
  LODWORD(modifiers) = v56.modifiers | 0x100;
  v56.modifiers |= 0x100u;
  v56.workArea = *(RECT *)((char *)v53 + 24);
  v37 = WPP_GLOBAL_Control;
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
    v40 = W32GetUserSessionState(modifiers, WPP_GLOBAL_Control);
    LODWORD(v50) = v56.workArea.bottom - v56.workArea.top;
    LODWORD(v49) = v56.workArea.right - v56.workArea.left;
    LODWORD(v48) = v56.workArea.bottom;
    LODWORD(v47) = v56.workArea.right;
    LODWORD(v46) = v56.workArea.top;
    v45[0] = v56.workArea.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v38,
      v39,
      *(void **)(v40 + 56744),
      5u,
      4u,
      0x52u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      *(_QWORD *)v45,
      v46,
      v47,
      v48,
      v49,
      v50);
    LODWORD(modifiers) = v56.modifiers;
  }
  v41 = *((unsigned __int16 *)v35 + 20);
  v56.modifiers = modifiers | 0x200;
  v56.dpi = v41;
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
    v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
    v45[0] = v56.dpi;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v42,
      v43,
      *(void **)(v44 + 56744),
      5u,
      4u,
      0x53u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      *(_QWORD *)v45);
  }
  v56.kinds |= 0x100u;
  return xxxSendTransformableMessageTimeout(v54, 0x346u, 0, 0, 0LL, 1, 1);
}
