/*
 * XREFs of DxgkReportMonitorPowerOnIfNotStale
 * Callers:
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 */

unsigned __int8 __fastcall DxgkReportMonitorPowerOnIfNotStale(unsigned int a1, char a2)
{
  struct DXGGLOBAL *Global; // rax
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  char v7; // [rsp+48h] [rbp+10h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v7 = a2;
  v6 = a1;
  return RAPID_HPD_MANAGER_2::ReportTriggerEventInternal(*((_QWORD *)Global + 38217), 2u, 0LL, &v7, &v6);
}
