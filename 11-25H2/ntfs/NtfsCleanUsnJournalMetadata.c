/*
 * XREFs of NtfsCleanUsnJournalMetadata @ 0x140120E34
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1402A5B8C (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsTrimUsnJournal @ 0x140206AA8 (NtfsTrimUsnJournal.c)
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  NtfsAcquireCheckpointSynchronization(a1, v2, 18);
  LOBYTE(v3) = 1;
  NtfsAcquireSharedVcb(a1, v2, v3);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL) )
    NtfsTrimUsnJournal(a1);
  NtfsReleaseVcb(a1, v2);
  NtfsReleaseCheckpointSynchronization(v4, v2, 18);
  return 0LL;
}
