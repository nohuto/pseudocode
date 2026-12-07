/*
 * XREFs of ACPIDevicePowerFlushQueue
 * Callers:
 *     ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 *     ACPIDispatchIrpDepFilterQueryID
 *     ACPIDispatchIrpDepPdoQueryID
 *     ACPITableUnload
 * Callees:
 *     ACPIDeviceInternalSynchronizeRequest
 */

__int64 __fastcall ACPIDevicePowerFlushQueue(_QWORD *a1)
{
  __int64 result; // rax
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  result = ACPIDeviceInternalSynchronizeRequest(
             a1,
             (void (__fastcall *)(__int64, __int64, __int64))&ACPIDevicePowerNotifyEvent,
             (__int64)&Event);
  if ( (_DWORD)result == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    return 0LL;
  }
  return result;
}
