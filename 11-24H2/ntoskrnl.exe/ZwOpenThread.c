/*
 * XREFs of ZwOpenThread
 * Callers:
 *     DifZwOpenThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenThread(
        PHANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PCLIENT_ID ClientId)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
