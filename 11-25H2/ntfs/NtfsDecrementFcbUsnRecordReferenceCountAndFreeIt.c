/*
 * XREFs of NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1400285F0
 * Callers:
 *     NtfsUpdateUsnRecordForFcb @ 0x1400282F0 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteUsnWorker @ 0x140269790 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     FsLibRangeTrackUninitialize @ 0x14012FD40 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(PVOID *a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx

  if ( !--*((_DWORD *)*a1 + 1) )
  {
    v2 = *((_QWORD *)*a1 + 6);
    if ( v2 )
    {
      if ( (*(_DWORD *)(v2 + 144) & 1) != 0 )
        FsLibRangeTrackUninitialize();
      v3 = (_DWORD *)*((_QWORD *)*a1 + 6);
      if ( (v3[36] & 8) == 0 )
        ExFreePoolWithTag(v3, 0);
    }
    ExFreePoolWithTag(*a1, 0);
    *a1 = 0LL;
  }
}
