/*
 * XREFs of SortMonitorsInSpatialOrder
 * Callers:
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?UpdateDesktopMonitorNavigationOrder@@YAXXZ
 */

void __fastcall SortMonitorsInSpatialOrder(__int64 a1)
{
  _DWORD **v1; // rcx

  v1 = *(_DWORD ***)(W32GetUserSessionState(a1) + 44480);
  if ( **v1 )
  {
    UpdateDesktopMonitorNavigationOrder((__int64)v1);
  }
}
