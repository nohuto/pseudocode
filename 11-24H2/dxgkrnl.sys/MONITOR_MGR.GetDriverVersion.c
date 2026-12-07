/*
 * XREFs of ?GetDriverVersion@MONITOR_MGR@@UEBA?AW4_QAI_DRIVERVERSION@@XZ
 * Callers:
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MONITOR_MGR::GetDriverVersion(MONITOR_MGR *this)
{
  return *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 3052LL);
}
