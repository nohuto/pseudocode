/*
 * XREFs of VerifyCriticalRegionExit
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

void __fastcall VerifyCriticalRegionExit(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int8 OldCritRegion,
        ULONG_PTR Pfn)
{
  if ( KeGetCurrentIrql() <= 1u && OldCritRegion != KeAreApcsDisabled() )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_VERIFIER_CRITICAL_REGION_MISMATCH, Pfn, 0LL);
  }
}
