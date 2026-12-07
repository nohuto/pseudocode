/*
 * XREFs of IsPciBus
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpStopDevice
 *     ACPIBusIrpSurpriseRemoval
 *     ACPIFilterIrpStopDevice
 *     ACPIFilterRemoveNonPresentDevices
 *     ACPIInternalIsPci
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     IsNsobjPciBus
 */

char __fastcall IsPciBus(ULONG_PTR a1)
{
  __int64 DeviceExtension; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  return IsNsobjPciBus(*(_QWORD *)(DeviceExtension + 760));
}
