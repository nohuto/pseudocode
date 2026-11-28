/*
 * XREFs of NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x140014210
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     NtfsCommonClose @ 0x14018B580 (NtfsCommonClose.c)
 *     NtfsTrimUsnJournal @ 0x140206B88 (NtfsTrimUsnJournal.c)
 *     TxfMarkObjectAsClfsLog @ 0x14028697C (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402969B8 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecordAndCheckpointTransaction(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000000, 0, 0LL, 0LL, 0LL);
  NtfsPurgeFileRecordCache(a1, v3, v4);
  NtfsWriteUsnJournalChanges(a1);
  return NtfsCheckpointCurrentTransaction(a1);
}
