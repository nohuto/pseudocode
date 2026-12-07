/*
 * XREFs of ZwAlpcCreatePort
 * Callers:
 *     DifZwAlpcCreatePortWrapper
 *     PopUmpoInitializeChannel
 *     PopUmpoInitializeMonitorChannel
 *     SeRmInitPhase1
 *     SshpAlpcInitialize
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcCreatePort(
        PHANDLE PortHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
