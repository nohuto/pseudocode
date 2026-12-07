/*
 * XREFs of ZwFilterBootOption
 * Callers:
 *     ExpQuerySystemInformation
 *     IopInitializeInMemoryDumpData
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFilterBootOption(
        FILTER_BOOT_OPTION_OPERATION FilterOperation,
        ULONG ObjectType,
        ULONG ElementType,
        PVOID Data,
        ULONG DataSize)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
