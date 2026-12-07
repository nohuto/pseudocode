/*
 * XREFs of IoGetLowerDeviceObject
 * Callers:
 *     <none>
 * Callees:
 *     IoGetLowerDeviceObjectWithTag
 */

PDEVICE_OBJECT __stdcall IoGetLowerDeviceObject(PDEVICE_OBJECT DeviceObject)
{
  return (PDEVICE_OBJECT)IoGetLowerDeviceObjectWithTag((__int64)DeviceObject, 0x746C6644u);
}
