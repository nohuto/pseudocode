/*
 * XREFs of ?SetDisplayChange@@YAXPEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxInterceptMinimizeOnMigrate@WindowActions@@YAXPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEAK@Z
 *     ?xxxInterceptRestoreToPosAndState@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBUMonitorData@CMonitorTopology@@W4State@AdvancedWindowPos@@UtagRECT@@4W4ApplyOption@7@PEAK@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall SetDisplayChange(struct _WINDOW_ACTION *a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rdx
  char v3; // di
  char v4; // bp
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 UserSessionState; // rax

  a1->kinds |= 0x200u;
  v2 = WPP_GLOBAL_Control;
  v3 = 1;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v4 || v3 )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(a1, WPP_GLOBAL_Control) + 21056);
    v6 = *(_DWORD *)(v5 + 7500);
    UserSessionState = W32GetUserSessionState(v5, v7);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v4,
      v3,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x22u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v6);
  }
  a1->monitorTopologyId = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, v2) + 21056) + 7500LL);
}
