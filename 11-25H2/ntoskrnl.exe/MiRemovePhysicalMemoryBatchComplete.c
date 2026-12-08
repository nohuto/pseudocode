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

__int64 MiRemovePhysicalMemoryBatchComplete()
{
  MiFlushEntireTbDueToAttributeChange();
  ++dword_140E2DDD4;
  KeInvalidateAllCaches();
  return IoUpdateDumpPhysicalRanges();
}
