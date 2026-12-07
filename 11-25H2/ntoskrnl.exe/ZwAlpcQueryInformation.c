/*
 * XREFs of ZwAlpcQueryInformation
 * Callers:
 *     DifZwAlpcQueryInformationWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcQueryInformation(
        HANDLE PortHandle,
        ALPC_PORT_INFORMATION_CLASS PortInformationClass,
        PVOID PortInformation,
        ULONG Length,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
