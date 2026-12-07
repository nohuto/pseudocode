/*
 * XREFs of ZwLoadDriver
 * Callers:
 *     DifZwLoadDriverWrapper
 *     EtwpConstructIptData
 *     EtwpUpdateFileInfoDriverState
 *     KsepLoadShimProvider
 *     NtSetSystemInformation
 *     PopCadTriggerDriverLoad
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwLoadDriver(PUNICODE_STRING DriverServiceName)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
