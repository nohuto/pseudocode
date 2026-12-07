/*
 * XREFs of ZwAlpcDisconnectPort
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     DbgkRegisterErrorPort
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcDisconnectPort(HANDLE PortHandle, ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
