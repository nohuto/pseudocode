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
  __int64 v5; // rcx
  const struct CMonitorTopology::MonitorData *v6; // r13
  char v7; // r14
  char v8; // r15
  char v10; // r14
  char v11; // si
  __int64 v12; // rax
  LONG bottom; // r11d
  int v14; // edi
  int v15; // ebp
  int v16; // ebx
  int v17; // esi
  __int64 UserSessionState; // rax
  struct tagRECT v19; // [rsp+70h] [rbp-28h] BYREF

  v3 = *((_QWORD *)a2 + 5);
  v19 = *a3;
  v6 = CMonitorTopology::MonitorDataFromRect(this, &v19, 0, *(_DWORD *)(v3 + 288));
  if ( v6 )
  {
    v7 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v5 = WPP_GLOBAL_Control->Flags[0], (v5 & 0x40) == 0)
      || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v8 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v8 || v7 )
    {
      v14 = *((_DWORD *)v6 + 5);
      v15 = *((_DWORD *)v6 + 3);
      v16 = *((_DWORD *)v6 + 4);
      v17 = *((_DWORD *)v6 + 2);
      UserSessionState = W32GetUserSessionState(v5);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v8,
        v7,
        *(void **)(UserSessionState + 56744),
        5u,
        7u,
        0x13u,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v17,
        v15,
        v16,
        v14,
        v16 - v17,
        v14 - v15);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control);
      bottom = a3->bottom;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 56744),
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
  return v6;
}
