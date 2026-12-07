/*
 * XREFs of PciSetDeviceD3ColdPropertyData
 * Callers:
 *     PciD3ColdPropertyUpdateWorker
 * Callees:
 *     PciGetDeviceD3ColdCapability
 */

NTSTATUS __fastcall PciSetDeviceD3ColdPropertyData(__int64 a1)
{
  int DeviceD3ColdCapability; // eax
  __int64 v2; // r10
  _DEVICE_OBJECT *v3; // rcx
  int Data; // [rsp+50h] [rbp+8h] BYREF

  DeviceD3ColdCapability = PciGetDeviceD3ColdCapability(a1);
  v3 = *(_DEVICE_OBJECT **)(v2 + 128);
  Data = DeviceD3ColdCapability;
  return IoSetDevicePropertyData(v3, &DEVPKEY_PciDevice_D3ColdSupport, 0, 0, 7u, 4u, &Data);
}
