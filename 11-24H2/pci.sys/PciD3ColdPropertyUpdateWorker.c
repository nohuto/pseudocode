/*
 * XREFs of PciD3ColdPropertyUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     PciSetDeviceD3ColdPropertyData
 *     PciWnfPublishD3ColdStateChange
 */

void __fastcall PciD3ColdPropertyUpdateWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  char *DeviceExtension; // rbx

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  _InterlockedExchange((volatile __int32 *)DeviceExtension + 548, 0);
  PciSetDeviceD3ColdPropertyData((__int64)DeviceExtension);
  PciWnfPublishD3ColdStateChange((__int64)DeviceExtension);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 176), 0LL, 0x20u);
}
