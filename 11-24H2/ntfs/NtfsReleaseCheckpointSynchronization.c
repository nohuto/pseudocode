/*
 * XREFs of NtfsReleaseCheckpointSynchronization @ 0x1400122E0
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1400D8AC4 (NtfsLockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1400E30B4 (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x140120E34 (NtfsCleanUsnJournalMetadata.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x140206B88 (NtfsTrimUsnJournal.c)
 *     NtfsShutdownVolume @ 0x140228254 (NtfsShutdownVolume.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x14023DF80 (TxfShutdownVolumeNoRaise.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsCommonPnp @ 0x140268914 (NtfsCommonPnp.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     NtfsLockVolume @ 0x140299594 (NtfsLockVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rsi

  v3 = (struct _FAST_MUTEX *)(a2 + 576);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  *(_DWORD *)(a2 + 572) &= ~a3;
  *(_QWORD *)(a2 + 1424) = 0LL;
  KeSetEvent((PRKEVENT)(a2 + 632), 0, 0);
  KeReleaseGuardedMutex(v3);
}
