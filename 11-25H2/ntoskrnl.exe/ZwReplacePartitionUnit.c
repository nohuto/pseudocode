/*
 * XREFs of ZwReplacePartitionUnit
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReplacePartitionUnit(PCUNICODE_STRING TargetInstancePath, PCUNICODE_STRING SpareInstancePath, ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
