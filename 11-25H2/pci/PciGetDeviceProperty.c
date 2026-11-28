/*
 * XREFs of PciGetDeviceProperty @ 0x14007B2C4
 * Callers:
 *     PciBridgeGetRequirementsForDevice @ 0x14007AAB0 (PciBridgeGetRequirementsForDevice.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x14007B0B4 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciDecodesFromDeviceResources @ 0x14007B1CC (PciDecodesFromDeviceResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetDeviceProperty(
        PDEVICE_OBJECT DeviceObject,
        DEVICE_REGISTRY_PROPERTY DeviceProperty,
        _QWORD *a3)
{
  NTSTATUS v6; // edi
  void *Pool2; // rbx
  ULONG ResultLength[10]; // [rsp+30h] [rbp-28h] BYREF
  ULONG BufferLength; // [rsp+78h] [rbp+20h] BYREF

  BufferLength = 0;
  ResultLength[0] = 0;
  v6 = IoGetDeviceProperty(DeviceObject, DeviceProperty, 0, 0LL, &BufferLength);
  if ( v6 != -1073741789 )
    goto LABEL_2;
  Pool2 = (void *)ExAllocatePool2(256LL, BufferLength, 1114202960LL);
  if ( !Pool2 )
  {
    v6 = -1073741670;
LABEL_2:
    *a3 = 0LL;
    return (unsigned int)v6;
  }
  v6 = IoGetDeviceProperty(DeviceObject, DeviceProperty, BufferLength, Pool2, ResultLength);
  if ( v6 < 0 )
  {
    ExFreePoolWithTag(Pool2, 0x42696350u);
    goto LABEL_2;
  }
  *a3 = Pool2;
  return 0LL;
}
