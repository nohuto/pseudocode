/*
 * XREFs of ZwAlpcCancelMessage
 * Callers:
 *     PopUmpoProcessMessage
 *     SshpAlpcProcessAlpcMessage
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcCancelMessage(HANDLE PortHandle, ULONG Flags, PALPC_CONTEXT_ATTR MessageContext)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
