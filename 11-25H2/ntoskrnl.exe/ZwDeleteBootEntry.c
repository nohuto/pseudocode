/*
 * XREFs of ZwDeleteBootEntry
 * Callers:
 *     BiDeleteBootEntry
 *     DifZwDeleteBootEntryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDeleteBootEntry(ULONG Id)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
