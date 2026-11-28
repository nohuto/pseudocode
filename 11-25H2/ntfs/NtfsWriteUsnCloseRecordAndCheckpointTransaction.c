/*
 * XREFs of NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x140014210
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401518E0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     NtfsCommonClose @ 0x14018B4A0 (NtfsCommonClose.c)
 *     NtfsTrimUsnJournal @ 0x140206AA8 (NtfsTrimUsnJournal.c)
 *     TxfMarkObjectAsClfsLog @ 0x14028689C (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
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
