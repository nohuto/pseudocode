/*
 * XREFs of ?GetDisplayDriverCapsExtension@MONITOR_MGR@@UEBA?AU_DXGK_DISPLAY_DRIVERCAPS_EXTENSION@@XZ
 * Callers:
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall MONITOR_MGR::GetDisplayDriverCapsExtension(MONITOR_MGR *this, _DWORD *a2)
{
  _DWORD *result; // rax

  result = a2;
  *a2 = *(_DWORD *)(*((_QWORD *)this + 3) + 24LL);
  return result;
}
