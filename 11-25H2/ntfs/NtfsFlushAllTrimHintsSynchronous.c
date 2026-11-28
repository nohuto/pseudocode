/*
 * XREFs of NtfsFlushAllTrimHintsSynchronous @ 0x1400469B0
 * Callers:
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x140027450 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1400CE848 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     LfsFlushToLsn @ 0x1401F9550 (LfsFlushToLsn.c)
 *     NtfsAcquireAllFiles @ 0x14022A930 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AD64 (NtfsReleaseAllFiles.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F840 (NtfsFreeRecentlyDeallocated.c)
 */

void __fastcall NtfsFlushAllTrimHintsSynchronous(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // si
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdx

  v5 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  if ( !*(_BYTE *)(a2 + 5521) && (*(_DWORD *)(a2 + 4) & 0x2000001) == 1 )
  {
    NtfsAcquireAllFiles(a1, a2, 6LL);
    v5 = 1;
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v6, &delnotify_c4375, a2);
    }
    LOBYTE(v7) = 1;
    NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 96), &NtfsLargeMax, v7);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v8, &delnotify_c4385, a2);
    }
  }
  if ( v5 )
    NtfsReleaseAllFiles(a1, a2, 6LL);
  NtfsMarkUnusedContextPreTrimProcessing(a1);
  LOBYTE(v9) = 1;
  NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 96), v9);
  NtfsReleaseVcb(a1, a2);
}
