/*
 * XREFs of PciD3ColdPropertyUpdateWorker @ 0x140074590
 * Callers:
 *     <none>
 * Callees:
 *     PciWnfPublishD3ColdStateChange @ 0x14001477C (PciWnfPublishD3ColdStateChange.c)
 *     PciSetDeviceD3ColdPropertyData @ 0x1400745D8 (PciSetDeviceD3ColdPropertyData.c)
 */

void __fastcall PciD3ColdPropertyUpdateWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  char *DeviceExtension; // rbx

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  _InterlockedExchange((volatile __int32 *)DeviceExtension + 548, 0);
  PciSetDeviceD3ColdPropertyData(DeviceExtension, Context);
  PciWnfPublishD3ColdStateChange((__int64)DeviceExtension);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 176), 0LL, 0x20u);
}
