/*
 * XREFs of ZwModifyBootEntry
 * Callers:
 *     BiModifyBootEntry
 *     DifZwModifyBootEntryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwModifyBootEntry(PBOOT_ENTRY BootEntry)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
