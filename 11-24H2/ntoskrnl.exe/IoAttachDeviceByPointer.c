/*
 * XREFs of IoAttachDeviceByPointer
 * Callers:
 *     <none>
 * Callees:
 *     IopAttachDeviceToDeviceStackSafe
 */

NTSTATUS __stdcall IoAttachDeviceByPointer(PDEVICE_OBJECT SourceDevice, PDEVICE_OBJECT TargetDevice)
{
  return IopAttachDeviceToDeviceStackSafe((__int64)SourceDevice, TargetDevice, 0LL) == 0LL ? 0xC000000E : 0;
}
