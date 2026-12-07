/*
 * XREFs of ZwAddBootEntry
 * Callers:
 *     BiAddBootEntry
 *     DifZwAddBootEntryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAddBootEntry(PBOOT_ENTRY BootEntry, PULONG Id)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
