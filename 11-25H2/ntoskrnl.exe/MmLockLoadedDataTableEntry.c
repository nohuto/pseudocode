/*
 * XREFs of MmLockLoadedDataTableEntry
 * Callers:
 *     KeSetTracepoint
 *     MiLogPinDriverAddress
 *     MmCompactServiceTable
 *     MmGetSectionRange
 * Callees:
 *     MiLockLoadedDataTableEntry
 */

__int64 *__fastcall MmLockLoadedDataTableEntry(unsigned __int64 a1)
{
  return MiLockLoadedDataTableEntry(a1, 1);
}
