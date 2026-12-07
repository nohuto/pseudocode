/*
 * XREFs of ACPIRegisterForDeviceNotifications
 * Callers:
 *     ACPICMButtonStartWorker
 *     ACPIFanStartDevice
 *     ACPIRootIrpStartDevice
 *     ACPIThermalStartDevice
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     ACPIRegisterForDeviceNotificationsByPowerInfo
 */

__int64 __fastcall ACPIRegisterForDeviceNotifications(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  __int64 DeviceExtension; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( DeviceExtension == -376 )
  {
    return 3221225486LL;
  }
  else
  {
    return ACPIRegisterForDeviceNotificationsByPowerInfo((_QWORD *)(DeviceExtension + 376), a2, a3);
  }
}
