/*
 * XREFs of MmLockLoadedDataTableEntryShared
 * Callers:
 *     ExpQuerySingleModuleInformation
 *     RtlPcToFilePath
 * Callees:
 *     MiLockLoadedDataTableEntry
 */

__int64 *__fastcall MmLockLoadedDataTableEntryShared(unsigned __int64 a1)
{
  return MiLockLoadedDataTableEntry(a1, 0);
}
