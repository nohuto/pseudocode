/*
 * XREFs of ZwAlpcSetInformation
 * Callers:
 *     DifZwAlpcSetInformationWrapper
 *     PopUmpoInitializeChannel
 *     PopUmpoInitializeMonitorChannel
 *     SshpAlpcInitialize
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcSetInformation(
        HANDLE PortHandle,
        ALPC_PORT_INFORMATION_CLASS PortInformationClass,
        PVOID PortInformation,
        ULONG Length)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
