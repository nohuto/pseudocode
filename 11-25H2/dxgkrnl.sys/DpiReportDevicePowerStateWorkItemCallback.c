/*
 * XREFs of DpiReportDevicePowerStateWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportDevicePowerState@DXGGLOBAL@@QEAAXPEAU_DEVICE_OBJECT@@W4_DEVICE_POWER_STATE@@@Z
 */

void __fastcall DpiReportDevicePowerStateWorkItemCallback(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  enum _DEVICE_POWER_STATE v4; // ebx
  DXGGLOBAL *Global; // rax
  struct _DEVICE_OBJECT *v6; // rdx

  v4 = (int)Context;
  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::ReportDevicePowerState(Global, v6, v4);
  IoFreeWorkItem(IoWorkItem);
}
