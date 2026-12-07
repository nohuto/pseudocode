/*
 * XREFs of IoAttachDeviceToDeviceStack
 * Callers:
 *     HalpAddDevice
 *     VfFilterAttach
 * Callees:
 *     IopAttachDeviceToDeviceStackSafe
 */

PDEVICE_OBJECT __stdcall IoAttachDeviceToDeviceStack(PDEVICE_OBJECT SourceDevice, PDEVICE_OBJECT TargetDevice)
{
  return IopAttachDeviceToDeviceStackSafe((__int64)SourceDevice, TargetDevice, 0LL);
}
