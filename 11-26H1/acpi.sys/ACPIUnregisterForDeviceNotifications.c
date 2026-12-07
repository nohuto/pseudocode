/*
 * XREFs of ACPIUnregisterForDeviceNotifications
 * Callers:
 *     ACPIFanStopDevice
 *     ACPIThermalStopZoneWorker
 *     ACPIUnregisterForDeviceNotifications2
 * Callees:
 *     ACPIInternalGetDeviceExtension
 */

void __fastcall ACPIUnregisterForDeviceNotifications(ULONG_PTR a1)
{
  __int64 DeviceExtension; // rbx
  KIRQL v2; // al

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( DeviceExtension != -376 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&NotifyHandlerLock);
    *(_QWORD *)(DeviceExtension + 392) = 0LL;
    *(_QWORD *)(DeviceExtension + 400) = 0LL;
    KeReleaseSpinLock(&NotifyHandlerLock, v2);
  }
}
