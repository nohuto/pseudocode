/*
 * XREFs of VerifyCriticalRegionEntry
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
 *     <none>
 */

void __fastcall VerifyCriticalRegionEntry(unsigned __int8 *CritRegion)
{
  if ( KeGetCurrentIrql() <= 1u )
  {
    *CritRegion = KeAreApcsDisabled();
  }
}
