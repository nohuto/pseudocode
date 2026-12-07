/*
 * XREFs of ?EnterCRAndWaitAndLeave@FxCREvent@@QEAAJXZ
 * Callers:
 *     ??1FxSyncRequest@@UEAA@XZ
 *     ?_UsbIdleCallback@FxUsbIdleInfo@@CAXPEAX@Z
 *     ?CleanupStateMachines@FxPkgPnp@@QEAAXE@Z
 *     ?Close@FxIoTargetRemote@@QEAAXW4FxIoTargetRemoteCloseReason@@@Z
 *     ?Deregister@FxWmiIrpHandler@@QEAAXXZ
 *     ?Dispose@FxCompanionTarget@@EEAAEXZ
 *     ?Dispose@FxSystemWorkItem@@EEAAEXZ
 *     ?FlushQueuedWorkitem@FxInterrupt@@QEAAXXZ
 *     ?GetStackCapabilities@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAVMxDeviceObject@@PEAU_D3COLD_SUPPORT_INTERFACE@@PEAU_STACK_DEVICE_CAPABILITIES@@@Z
 *     ?GetTargetDeviceRelations@FxIoTargetRemote@@QEAAJPEAE@Z
 *     ?PowerReferenceWorker@FxPowerIdleMachine@@IEAAJEW4FxPowerReferenceFlags@@PEAXJPEBD@Z
 *     ?ReleasePowerThread@FxPkgPnp@@AEAAXXZ
 *     ?SendDeviceUsageNotification@@YAJPEAVMxDeviceObject@@PEAVFxIrp@@PEAVMxWorkItem@@1E@Z
 *     ?SendIrpSynchronously@FxPkgFdo@@EEAAJPEAVFxIrp@@@Z
 *     ?Stop@FxTimer@@QEAAEE@Z
 *     ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 *     ?WaitForDisposeEvent@FxIoTarget@@MEAAXXZ
 *     ?WaitForEmpty@FxDisposeList@@QEAAXXZ
 *     ?WaitForSentIoToComplete@FxIoTarget@@MEAAXXZ
 *     ?WaitForSentIoToComplete@FxUsbPipe@@UEAAXXZ
 *     FxIoTargetSendIo
 *     imp_WdfDeviceStopIdleActual
 *     imp_WdfTimerStop
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 *     StopIdleWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall FxCREvent::EnterCRAndWaitAndLeave(FxCREvent *this)
{
  KeEnterCriticalRegion();
  LODWORD(this) = KeWaitForSingleObject(this, Executive, 0, 0, 0LL);
  KeLeaveCriticalRegion();
  return (unsigned int)this;
}
