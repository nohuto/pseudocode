/*
 * XREFs of NtfsAcquireScbPagingResourceExclusive @ 0x140290E88
 * Callers:
 *     TxfExtendTopsStream @ 0x140054664 (TxfExtendTopsStream.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfAllocateTopsRange @ 0x14010F970 (TxfAllocateTopsRange.c)
 *     TxfFreeTopsRange @ 0x14010FF64 (TxfFreeTopsRange.c)
 *     TxfFreeVersionInTopsStream @ 0x140110278 (TxfFreeVersionInTopsStream.c)
 *     TxfCLRAndUndoWriteFile @ 0x140112CC8 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsIsDaxTranslationBlocked @ 0x14001D2E0 (NtfsIsDaxTranslationBlocked.c)
 */

BOOLEAN __fastcall NtfsAcquireScbPagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v6; // bl

  v6 = 0;
  do
  {
    if ( !NtfsIsDaxTranslationBlocked(a1, *(_QWORD *)(a2 + 184)) )
    {
      if ( v6 )
        return v6;
      goto LABEL_8;
    }
    if ( v6 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 16));
      v6 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 1432LL), Executive, 0, 0, 0LL);
LABEL_8:
    v6 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 16), a3);
  }
  while ( v6 );
  return v6;
}
