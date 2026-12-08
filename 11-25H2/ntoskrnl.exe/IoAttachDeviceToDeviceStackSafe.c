/*
 * XREFs of IoAttachDeviceToDeviceStackSafe
 * Callers:
 *     IoAttachDevice
 * Callees:
 *     IopAttachDeviceToDeviceStackSafe
 */

NTSTATUS __stdcall IoAttachDeviceToDeviceStackSafe(
        PDEVICE_OBJECT SourceDevice,
        PDEVICE_OBJECT TargetDevice,
        PDEVICE_OBJECT *AttachedToDeviceObject)
{
  return IopAttachDeviceToDeviceStackSafe(SourceDevice, TargetDevice, AttachedToDeviceObject) == 0LL ? 0xC000000E : 0;
}
