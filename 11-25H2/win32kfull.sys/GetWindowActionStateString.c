/*
 * XREFs of ?GetWindowActionStateString@@YAPEBDW4_WINDOW_PLACEMENT_STATE@@@Z
 * Callers:
 *     ?Validateaction@@YA_NAEBU_WINDOW_ACTION@@PEAUWindowAction@AdvancedWindowPos@@@Z
 *     ?xxxInterceptCommitMoveSize@WindowActions@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxInterceptRestoreToPosAndState@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBUMonitorData@CMonitorTopology@@W4State@AdvancedWindowPos@@UtagRECT@@4W4ApplyOption@7@PEAK@Z
 * Callees:
 *     <none>
 */

const char *__fastcall GetWindowActionStateString(enum _WINDOW_PLACEMENT_STATE a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return "WPS_MAXIMIZED";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return "WPS_MINIMIZED";
  }
  if ( v2 == 1 )
  {
    return "WPS_ARRANGED";
  }
  return "WPS_NORMAL";
}
