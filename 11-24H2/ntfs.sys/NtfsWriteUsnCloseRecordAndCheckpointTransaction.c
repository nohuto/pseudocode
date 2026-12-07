/*
 * XREFs of NtfsWriteUsnCloseRecordAndCheckpointTransaction
 * Callers:
 *     NtfsCommonClose
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsSetShortNameInfo
 *     NtfsTrimUsnJournal
 *     NtfsUsnTrackModifiedRanges
 *     TxfMarkObjectAsClfsLog
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeFileRecordCache
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsWriteUsnCloseRecordAndCheckpointTransaction(__int64 a1, __int64 a2)
{
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000000, 0, 0LL, 0LL, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsWriteUsnJournalChanges(a1);
  NtfsCheckpointCurrentTransaction(a1);
}
