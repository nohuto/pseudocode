/*
 * XREFs of MiRemovePhysicalMemoryBatchComplete
 * Callers:
 *     MiInsertPartitionPages
 *     MiRemoveMdlPages
 * Callees:
 *     IoUpdateDumpPhysicalRanges
 *     KeInvalidateAllCaches
 *     MiFlushEntireTbDueToAttributeChange
 */

__int64 __fastcall MiRemovePhysicalMemoryBatchComplete(__int64 a1, __int64 a2, __int64 a3)
{
  MiFlushEntireTbDueToAttributeChange(a1, a2, a3);
  ++dword_140E2DDD4;
  KeInvalidateAllCaches();
  return IoUpdateDumpPhysicalRanges();
}
