/*
 * XREFs of NtfsAcquireScbPagingResourceShared @ 0x1400BBF74
 * Callers:
 *     TxfLogOldStreamData @ 0x140110938 (TxfLogOldStreamData.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140111504 (TxfSatisfyFlushForTopsRange.c)
 *     TxfCLRAndUndoWriteFile @ 0x140112CC8 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 *     TxfReadVersion @ 0x14026F5E0 (TxfReadVersion.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x14027EC90 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsIsDaxTranslationBlocked @ 0x14001D2E0 (NtfsIsDaxTranslationBlocked.c)
 */

BOOLEAN __fastcall NtfsAcquireScbPagingResourceShared(__int64 a1, __int64 a2)
{
  BOOLEAN v4; // bl

  v4 = 0;
  do
  {
    if ( NtfsIsDaxTranslationBlocked(a1, *(_QWORD *)(a2 + 184)) )
    {
      if ( v4 )
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 16));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 1432LL), Executive, 0, 0, 0LL);
    }
    else if ( v4 )
    {
      return v4;
    }
    v4 = ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 16), 1u);
  }
  while ( v4 );
  return v4;
}
