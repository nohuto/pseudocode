/*
 * XREFs of DxgkReportAdapterPowerRapidHpdTriggerEvent
 * Callers:
 *     DpiFdoSetAdapterPowerState
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportAdapterPowerOnEvent@RAPID_HPD_MANAGER_2@@QEAAEU_LUID@@@Z
 *     ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DxgkReportAdapterPowerRapidHpdTriggerEvent(struct _LUID *a1)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v3; // rax

  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    Global = DXGGLOBAL::GetGlobal();
    RAPID_HPD_MANAGER_2::ReportAdapterPowerOnEvent(*((RAPID_HPD_MANAGER_2 **)Global + 38217), *a1);
  }
  else
  {
    v3 = DXGGLOBAL::GetGlobal();
    RAPID_HPD_MANAGER::ReportTriggerEvent((__int64)v3 + 305640, 3u, (__int64)*a1);
  }
}
