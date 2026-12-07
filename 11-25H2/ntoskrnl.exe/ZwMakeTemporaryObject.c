/*
 * XREFs of ZwMakeTemporaryObject
 * Callers:
 *     IoCreateDriver
 *     IoDeleteSymbolicLink
 *     NtCreateCpuPartition
 *     PiDrvDbUnregisterNode
 *     SepCleanupLUIDDeviceMapDirectory
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwMakeTemporaryObject(HANDLE Handle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
