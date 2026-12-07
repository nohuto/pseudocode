/*
 * XREFs of DxgkReportMonitorPowerRapidHpdTriggerEvent
 * Callers:
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 */

void __fastcall DxgkReportMonitorPowerRapidHpdTriggerEvent(__int64 a1, unsigned __int8 a2)
{
  int v2; // edi
  struct DXGGLOBAL *Global; // rax

  v2 = a2;
  Global = DXGGLOBAL::GetGlobal();
  RAPID_HPD_MANAGER::ReportTriggerEvent((__int64)Global + 305640, (v2 ^ 1) + 1, *(_QWORD *)(a1 + 412));
}
