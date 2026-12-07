/*
 * XREFs of VerifyIrqlExit
 * Callers:
 *     VfEvtDeviceD0Entry
 *     VfEvtDeviceD0EntryPostInterruptsEnabled
 *     VfEvtDeviceD0Exit
 *     VfEvtDeviceD0ExitPreInterruptsDisabled
 *     VfEvtDevicePrepareHardware
 *     VfEvtDeviceQueryRemove
 *     VfEvtDeviceQueryStop
 *     VfEvtDeviceRelationsQuery
 *     VfEvtDeviceReleaseHardware
 *     VfEvtDeviceSelfManagedIoCleanup
 *     VfEvtDeviceSelfManagedIoFlush
 *     VfEvtDeviceSelfManagedIoInit
 *     VfEvtDeviceSelfManagedIoRestart
 *     VfEvtDeviceSelfManagedIoSuspend
 *     VfEvtDeviceSurpriseRemoval
 *     VfEvtDeviceUsageNotification
 *     VfEvtDeviceUsageNotificationEx
 *     VfEvtIoCanceledOnQueue
 *     VfEvtIoDefault
 *     VfEvtIoDeviceControl
 *     VfEvtIoInternalDeviceControl
 *     VfEvtIoRead
 *     VfEvtIoResume
 *     VfEvtIoStop
 *     VfEvtIoWrite
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 */

void __fastcall VerifyIrqlExit(_WDF_DRIVER_GLOBALS *DriverGlobals, unsigned __int8 PrevIrql)
{
  unsigned int v2; // ebx
  KIRQL CurrentIrql; // al

  v2 = PrevIrql;
  CurrentIrql = KeGetCurrentIrql();
  if ( (_BYTE)v2 != CurrentIrql )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_VERIFIER_IRQL_MISMATCH, v2, CurrentIrql);
  }
}
