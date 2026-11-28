/*
 * XREFs of NtfsReleaseSingleFileLocksInIrpContext @ 0x14001BD80
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x140228D8C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 */

void __fastcall NtfsReleaseSingleFileLocksInIrpContext(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v2; // r14
  __int64 v4; // r15
  __int64 v5; // rbp
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  v2 = (__int64 *)(a1 + 40);
  v4 = 2LL;
  do
  {
    v5 = *v2;
    if ( *v2 )
    {
      if ( *(_WORD *)v5 == 1794 )
        v6 = *v2;
      else
        v6 = *(_QWORD *)(v5 + 184);
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
      if ( *(_QWORD *)(a1 + 40) == v5 )
        *(_QWORD *)(a1 + 40) = 0LL;
      if ( *(_QWORD *)(a1 + 48) == v5 )
        *(_QWORD *)(a1 + 48) = 0LL;
    }
    ++v2;
    --v4;
  }
  while ( v4 );
  if ( v1 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    FsRtlReleaseEofLock(v1 + 120, v1 + 160);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    NtfsReleaseRangeInternal((int *)(a1 + 64));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
}
