/*
 * XREFs of ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 * Callers:
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroyAdapterAllocation@DXGDEVICE@@QEAAXPEAVDXGADAPTERALLOCATION@@@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyVmProcess@DXGPROCESSVM@@QEAAXXZ
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     ?ReportAllocationState@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@H@Z
 *     ?ReportProcess@DXGPROCESS@@QEAAXXZ
 *     ?ReportState@DXGDEVICE@@QEAAXXZ
 *     ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     NtDxgkEnumProcesses
 * Callees:
 *     Feature_Servicing_GraphicsKernel_StabilityImprovements__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGPROCESS::GetProcessID(DXGPROCESS *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // rdx
  bool v4; // zf
  __int64 v5; // rax

  IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernel_StabilityImprovements__private_IsEnabledDeviceUsageNoInline();
  v3 = 0LL;
  v4 = IsEnabledDeviceUsageNoInline == 0;
  v5 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    return *(_QWORD *)(v5 + 80);
  }
  if ( v5 )
  {
    return *(_QWORD *)(v5 + 80);
  }
  return v3;
}
