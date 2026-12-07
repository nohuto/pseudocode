/*
 * XREFs of DxgkReportMonitorPowerOff
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportMonitorPowerEvent@RAPID_HPD_MANAGER_2@@QEAAE_N0@Z
 *     DxgkIsCurrentSessionRemote
 */

unsigned __int8 DxgkReportMonitorPowerOff()
{
  char IsCurrentSessionRemote; // bl
  struct DXGGLOBAL *Global; // rax

  IsCurrentSessionRemote = DxgkIsCurrentSessionRemote();
  Global = DXGGLOBAL::GetGlobal();
  return RAPID_HPD_MANAGER_2::ReportMonitorPowerEvent(
           *((RAPID_HPD_MANAGER_2 **)Global + 38217),
           1u,
           IsCurrentSessionRemote);
}
