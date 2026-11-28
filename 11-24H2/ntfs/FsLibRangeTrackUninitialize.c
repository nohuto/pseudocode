/*
 * XREFs of FsLibRangeTrackUninitialize @ 0x14012FDBC
 * Callers:
 *     NtfsUpdateUsnRecordForFcb @ 0x1400282F0 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1400285F0 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsUsnDeleteRangeTrack @ 0x14003C470 (NtfsUsnDeleteRangeTrack.c)
 *     FsLibRangeTrackPromoteChunkSize @ 0x14012FB08 (FsLibRangeTrackPromoteChunkSize.c)
 *     FsLibRangeTrackReset @ 0x14012FD84 (FsLibRangeTrackReset.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteFcb @ 0x14015BB80 (NtfsDeleteFcb.c)
 *     NtfsUsnTrackRanges @ 0x1401D6CD0 (NtfsUsnTrackRanges.c)
 *     NtfsFreeFcbUsnRecord @ 0x1402064B0 (NtfsFreeFcbUsnRecord.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1402520B4 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 *     NtfsDeleteUsnWorker @ 0x140269870 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibRangeTrackUninitialize(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)(a1 + 48) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)a1; i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * i + 16);
      if ( v3 )
      {
        FsRtlUninitializeBaseMcb((PBASE_MCB)(v3 + 16));
        if ( *(_DWORD *)(a1 + 4) > 1u )
          ExFreePoolWithTag((PVOID)v3, 0);
      }
    }
    if ( *(_DWORD *)(a1 + 4) > 3u )
      ExFreePoolWithTag(*(PVOID *)(a1 + 48), 0);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
}
