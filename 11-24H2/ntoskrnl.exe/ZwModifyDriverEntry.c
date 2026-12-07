/*
 * XREFs of ZwModifyDriverEntry
 * Callers:
 *     DifZwModifyDriverEntryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwModifyDriverEntry(PEFI_DRIVER_ENTRY DriverEntry)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
