/*
 * XREFs of UndoPass
 * Callers:
 *     NtfsRestartVolume
 * Callees:
 *     NtfsAbortTransaction
 *     NtfsAcquireScbForLazyWrite
 *     NtfsFreeRestartTableIndex
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPurgeCacheSection
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseScbFromLazyWrite
 *     NtfsStatusTraceAndDebugInternal
 */

_DWORD *__fastcall UndoPass(_LIST_ENTRY *a1, __int64 a2)
{
  _ERESOURCE *v2; // rbp
  _DWORD *i; // rax
  unsigned __int16 *v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rbx
  _DWORD *result; // rax
  _DWORD *v10; // rbx
  __int64 *v11; // rsi
  unsigned __int16 *v12; // rdx
  unsigned int v13; // ecx
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-18h] BYREF

  v2 = (_ERESOURCE *)(a2 + 1064);
  for ( i = NtfsGetFirstRestartTable(a2 + 1064); ; i = NtfsGetNextRestartTable((__int64)v2, v8) )
  {
    v8 = (__int64)i;
    if ( !i )
    {
      break;
    }
    if ( *((_BYTE *)i + 4) == 1 && *((_QWORD *)i + 3) )
    {
      NtfsAbortTransaction((__int64)a1, a2, (__int64)i);
    }
    else
    {
      v6 = *(unsigned __int16 **)(a2 + 1272);
      v7 = (_DWORD)i - (_DWORD)v6;
      if ( (v6[3] & 1) != 0 )
      {
        v7 = (v7 - 24) / *v6 + 1;
      }
      ExAcquireResourceExclusiveLite(v2, 1u);
      NtfsFreeRestartTableIndex((__int64)a1, (__int64)v2, v7);
      ExReleaseResourceLite(v2);
    }
  }
  for ( result = NtfsGetFirstRestartTable(a2 + 832); ; result = NtfsGetNextRestartTable(a2 + 832, (__int64)v10) )
  {
    v10 = result;
    if ( !result )
    {
      break;
    }
    IoStatus = 0LL;
    v11 = *(__int64 **)(*((_QWORD *)result + 4) + 24LL);
    if ( v11 )
    {
      v12 = *(unsigned __int16 **)(a2 + 1040);
      v13 = (_DWORD)result - (_DWORD)v12;
      if ( (v12[3] & 1) != 0 )
      {
        v13 = (v13 - 24) / *v12 + 1;
      }
      if ( *(_DWORD *)(v11[36] + 4) == v13 )
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        NtfsAcquireScbForLazyWrite((__int64)v11, 1u);
        CcFlushCache((PSECTION_OBJECT_POINTERS)(v11[36] + 16), 0LL, 0, &IoStatus);
        NtfsReleaseScbFromLazyWrite((__int64)v11);
        NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&IoStatus.0);
        if ( !NtfsPurgeCacheSection((__int64)a1, v11, 0LL, 0, 0) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x1E0CF3u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC00000E5, 0LL, 0LL, 1969395LL);
        }
      }
    }
  }
  return result;
}
