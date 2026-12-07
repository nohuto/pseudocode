/*
 * XREFs of ZwOpenKeyTransacted
 * Callers:
 *     DifZwOpenKeyTransactedWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenKeyTransacted(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE TransactionHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
