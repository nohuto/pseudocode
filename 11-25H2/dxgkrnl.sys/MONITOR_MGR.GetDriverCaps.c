/*
 * XREFs of ?GetDriverCaps@MONITOR_MGR@@UEBAQEBU_DXGK_DRIVERCAPS@@XZ
 * Callers:
 *     ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 * Callees:
 *     <none>
 */

const struct _DXGK_DRIVERCAPS *__fastcall MONITOR_MGR::GetDriverCaps(MONITOR_MGR *this)
{
  return (const struct _DXGK_DRIVERCAPS *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 2448LL);
}
