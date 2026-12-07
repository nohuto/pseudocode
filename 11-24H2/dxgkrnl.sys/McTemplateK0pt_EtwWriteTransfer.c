/*
 * XREFs of McTemplateK0pt_EtwWriteTransfer
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?CompleteFStateTransitionCB@DXGADAPTER@@QEAAXI@Z
 *     ?DpiDxgkDdiRestoreMemoryForHotUpdate@@YAJPEAU_FDO_CONTEXT@@PEBU_DXGKARG_RESTOREMEMORYFORHOTUPDATE@@@Z
 *     ?DpiScheduleDelayedDevicePowerRequired@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?DxgkPowerRuntimeComponentIdleStateCallback@@YAXPEAXKK@Z
 *     ?DxgkSetProcessStatus@@YAXPEAU_D3DKMT_PROCESS_STATUS_INTERNAL@@@Z
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?NotifyDefaultQosChange@DXGPROCESS@@QEAAXW4_KHETERO_CPU_QOS@@@Z
 *     ?NotifyPrimaryMonitorPowerChange@DXGADAPTER@@QEAAXE@Z
 *     ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 *     ?PowerRuntimeComponentIdleStateCallback_Worker@DXGADAPTER@@QEAAXKKE@Z
 *     ?PresentDisplayOnlyRecoveryWorker@DXGADAPTER@@SAXPEAX@Z
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?ResumeSchedulerForVidPnSource@ADAPTER_RENDER@@QEAAXI@Z
 *     ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 *     ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 *     ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrUpdateDbgReport@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     DpiCancelSuspendAdapterTimer
 *     DpiDispatchCleanupAndClose
 *     DpiDispatchCreate
 *     DpiDispatchInternalIoctl
 *     DpiDispatchIoctl
 *     DpiDispatchPnp
 *     DpiDispatchPower
 *     DpiDispatchSystemControl
 *     DpiDxgkDdiDisplayMuxReportPresence
 *     DpiDxgkDdiRemoveDevice
 *     DpiDxgkDdiStopDevice
 *     DpiFdoDriverArmWaitWake
 *     DpiFdoStartAdapter
 *     DpiFdoThermalActiveCooling
 *     DpiFdoThermalPassiveCooling
 *     DpiRequestDevicePowerIrp
 *     DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 *     DpiSetDevicePowerTransitionState
 *     DxgkGetDeviceStateInternal
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pt_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-48h] BYREF
  va_list v5; // [rsp+40h] [rbp-38h]
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  va_list v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(v5, va);
  v7 = 0;
  v6 = 8;
  va_copy(v8, va1);
  v10 = 0;
  v9 = 4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, &v4);
}
