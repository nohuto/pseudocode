/*
 * XREFs of CcGetPartitionForSectionObject
 * Callers:
 *     CcGetFlushedValidData
 *     CcNotifyOfMappedWriteComplete
 *     CcPurgeCacheSection
 * Callees:
 *     MmGetControlAreaPartition
 */

__int64 __fastcall CcGetPartitionForSectionObject(__int64 a1)
{
  return *(_QWORD *)(MmGetControlAreaPartition(a1) + 8);
}
