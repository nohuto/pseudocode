/*
 * XREFs of ?_CancelSkippedDepartures@DXGMONITOR@@QEAAXXZ
 * Callers:
 *     ?_CancelSkippedDepartures@MONITOR_MGR@@QEAAJI@Z
 * Callees:
 *     ?CancelSkippedDepartures@MonitorUsb4State@DxgMonitor@@QEAAXXZ
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGMONITOR::_CancelSkippedDepartures(DXGMONITOR *this)
{
  DxgMonitor::MonitorUsb4State *v2; // rcx

  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = (DxgMonitor::MonitorUsb4State *)*((_QWORD *)this + 33);
    if ( *((_BYTE *)v2 + 8) )
    {
      DxgMonitor::MonitorUsb4State::CancelSkippedDepartures(v2);
    }
  }
}
