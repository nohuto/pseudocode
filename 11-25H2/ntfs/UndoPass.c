/*
 * XREFs of UndoPass @ 0x1401C909C
 * Callers:
 *     NtfsRestartVolume @ 0x14023AB88 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsGetFirstRestartTable @ 0x1401A0340 (NtfsGetFirstRestartTable.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1401C9280 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1401C93B0 (NtfsGetNextRestartTable.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CA40C (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x14025E4D0 (NtfsAbortTransaction.c)
 */

_DWORD *__fastcall UndoPass(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v2; // rbp
  _DWORD *i; // rax
  unsigned __int16 *v6; // rcx
  unsigned int v7; // esi
  _DWORD *v8; // rbx
  _DWORD *result; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rsi
  unsigned __int16 *v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-18h] BYREF

  v2 = (struct _ERESOURCE *)(a2 + 1064);
  for ( i = NtfsGetFirstRestartTable(a2 + 1064); ; i = (_DWORD *)NtfsGetNextRestartTable(v2, v8) )
  {
    v8 = i;
    if ( !i )
      break;
    if ( *((_BYTE *)i + 4) == 1 && *((_QWORD *)i + 3) )
    {
      NtfsAbortTransaction(a1);
    }
    else
    {
      v6 = *(unsigned __int16 **)(a2 + 1272);
      v7 = (_DWORD)i - (_DWORD)v6;
      if ( (v6[3] & 1) != 0 )
        v7 = (v7 - 24) / *v6 + 1;
      ExAcquireResourceExclusiveLite(v2, 1u);
      NtfsFreeRestartTableIndex(a1, (__int64)v2, v7);
      ExReleaseResourceLite(v2);
    }
  }
  for ( result = NtfsGetFirstRestartTable(a2 + 832); ; result = (_DWORD *)NtfsGetNextRestartTable(a2 + 832, v10) )
  {
    v10 = result;
    if ( !result )
      break;
    IoStatus = 0LL;
    v11 = *(_QWORD *)(*((_QWORD *)result + 4) + 24LL);
    if ( v11 )
    {
      v12 = *(unsigned __int16 **)(a2 + 1040);
      v13 = (_DWORD)result - (_DWORD)v12;
      if ( (v12[3] & 1) != 0 )
        v13 = (v13 - 24) / *v12 + 1;
      if ( *(_DWORD *)(*(_QWORD *)(v11 + 288) + 4LL) == v13 )
      {
        NtfsPurgeFileRecordCache(a1);
        LOBYTE(v14) = 1;
        NtfsAcquireScbForLazyWrite(v11, v14);
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v11 + 288) + 16LL), 0LL, 0, &IoStatus);
        NtfsReleaseScbFromLazyWrite(v11);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, v11, 0LL, 0LL, 0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x1E0CF3u);
          NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1969395LL);
        }
      }
    }
  }
  return result;
}
