/*
 * XREFs of ZwReplyPort
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReplyPort(HANDLE PortHandle, PPORT_MESSAGE ReplyMessage)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
