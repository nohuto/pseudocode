/*
 * XREFs of ZwUnloadDriver
 * Callers:
 *     DifZwUnloadDriverWrapper
 *     EtwpDisableKernelTrace
 *     EtwpUpdateFileInfoDriverState
 *     IopUnloadDriver
 *     NtSetSystemInformation
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwUnloadDriver(PUNICODE_STRING DriverServiceName)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
