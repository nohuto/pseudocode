/*
 * XREFs of PiSwDestroyDeviceObject
 * Callers:
 *     PiSwPdoPnPDispatch
 *     PiSwProcessParentRemoveIrp
 * Callees:
 *     IoDeleteDevice
 *     PiSwUnassociateDeviceObject
 */

void __fastcall PiSwDestroyDeviceObject(PDEVICE_OBJECT DeviceObject)
{
  _DWORD *DeviceExtension; // rbx

  DeviceExtension = DeviceObject->DeviceExtension;
  PiSwUnassociateDeviceObject((__int64)DeviceObject);
  DeviceExtension[2] |= 0x10u;
  IoDeleteDevice(DeviceObject);
}
