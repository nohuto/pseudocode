/*
 * XREFs of ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 * Callers:
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

const struct CMonitorTopology::MonitorData *__fastcall CMonitorTopology::MonitorDataFromRect(
        CMonitorTopology *this,
        const struct tagWND *a2,
        struct tagRECT *a3)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const struct CMonitorTopology::MonitorData *v7; // r13
  char v8; // r14
  char v9; // r15
  char v11; // r14
  char v12; // si
  __int64 v13; // rax
  LONG bottom; // r11d
  int v15; // edi
  int v16; // ebp
  int v17; // ebx
  int v18; // esi
  __int64 UserSessionState; // rax
  struct tagRECT v20; // [rsp+70h] [rbp-28h] BYREF

  v3 = *((_QWORD *)a2 + 5);
  v20 = *a3;
  v7 = CMonitorTopology::MonitorDataFromRect(this, &v20, 0, *(_DWORD *)(v3 + 288));
  if ( v7 )
  {
    v8 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v6 = WPP_GLOBAL_Control->Flags[0], (v6 & 0x40) == 0)
      || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v9 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v9 || v8 )
    {
      v15 = *((_DWORD *)v7 + 5);
      v16 = *((_DWORD *)v7 + 3);
      v17 = *((_DWORD *)v7 + 4);
      v18 = *((_DWORD *)v7 + 2);
      UserSessionState = W32GetUserSessionState(v6, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v9,
        v8,
        *(void **)(UserSessionState + 56744),
        5u,
        7u,
        0x13u,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v18,
        v16,
        v17,
        v15,
        v17 - v18,
        v15 - v16);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v11 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      bottom = a3->bottom;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 56744),
        3u,
        7u,
        0x14u,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        a3->left,
        a3->top,
        a3->right,
        bottom,
        a3->right - a3->left,
        bottom - a3->top);
    }
  }
  return v7;
}
