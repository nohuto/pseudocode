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
  char v2; // di
  char v3; // bp
  __int64 v4; // rcx
  int v5; // ebx
  __int64 UserSessionState; // rax

  a1->kinds |= 0x200u;
  v2 = 1;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v3 || v2 )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
    v5 = *(_DWORD *)(v4 + 7500);
    UserSessionState = W32GetUserSessionState(v4);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v3,
      v2,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x20u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v5);
  }
  a1->monitorTopologyId = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 7500LL);
}
