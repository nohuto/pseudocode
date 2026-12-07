/*
 * XREFs of ZwQueryDriverEntryOrder
 * Callers:
 *     DifZwQueryDriverEntryOrderWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryDriverEntryOrder(PULONG Ids, PULONG Count)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
