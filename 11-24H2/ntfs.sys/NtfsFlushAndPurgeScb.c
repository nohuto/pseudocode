/*
 * XREFs of NtfsFlushAndPurgeScb
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsOpenAttribute
 *     NtfsSetValidDataLengthInfo
 *     NtfsTrimUsnJournal
 *     NtfsZeroRangeInStream
 *     NtOfsFlushAttribute
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseSharedResources
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsFlushAndPurgeScb(_QWORD *a1, __int64 a2)
{
  bool v4; // si
  __int64 v5; // rcx
  _ERESOURCE *v6; // rcx
  _IO_STATUS_BLOCK v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v8[0].Pointer = 0LL;
  v8[0].Information = 0LL;
  v4 = (*(_DWORD *)(a1[12] + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( v4 )
    {
      NtfsAcquireResourceExclusive(v5, a2, 1u);
      NtfsReleaseExclusiveFcbList((__int64)a1);
      NtfsReleaseSharedResources((__int64)a1);
    }
    NtfsPurgeFileRecordCache((__int64)a1);
    *(_DWORD *)(a2 + 512) |= 0x80000u;
    NtfsCoherencyFlushAndPurgeCache((__int64)a1, a2, 0LL, 0, v8, 0);
    NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&v8[0].0);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( *(_WORD *)a2 == 1794 )
      {
        v6 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      }
      else
      {
        v6 = *(_ERESOURCE **)(a2 + 8);
      }
      ExReleaseResourceLite(v6);
    }
  }
  NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 0);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  *(_DWORD *)(a2 + 512) &= ~0x80000u;
  return (unsigned int)v8[0].Status;
}
