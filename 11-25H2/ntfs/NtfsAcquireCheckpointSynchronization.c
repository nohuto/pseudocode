/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x140011C10
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1400D8AC4 (NtfsLockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1400E30B4 (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x140120E34 (NtfsCleanUsnJournalMetadata.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsForEachVcb @ 0x14019F030 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsShutdownVolume @ 0x140228174 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x14023DEA0 (TxfShutdownVolumeNoRaise.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsCommonPnp @ 0x140268834 (NtfsCommonPnp.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402775AC (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     NtfsLockVolume @ 0x1402994B4 (NtfsLockVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 */

void __fastcall NtfsAcquireCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  int v3; // esi
  int v6; // eax
  NTSTATUS v7; // ebx

  v3 = a3;
  if ( (a3 & 0x40) != 0 )
  {
    LOBYTE(a3) = 1;
    NtfsFspCloseInternal(0, a2, a3, 0, 0);
    v3 &= ~0x40u;
  }
  while ( 1 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v6 = *(_DWORD *)(a2 + 572);
    if ( (v6 & v3) == 0 )
      break;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v7 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v7 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != -1073741802
        && v7 != -1073741807
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v7, 0x1D0391u);
      }
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 1901457LL);
      __debugbreak();
    }
  }
  *(_DWORD *)(a2 + 572) = v3 | v6;
  *(_QWORD *)(a2 + 1424) = KeGetCurrentThread();
  KeClearEvent((PRKEVENT)(a2 + 632));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
}
