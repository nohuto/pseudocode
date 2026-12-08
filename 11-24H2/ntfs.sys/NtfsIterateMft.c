/*
 * XREFs of NtfsIterateMft
 * Callers:
 *     NtfsCleanMftMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUsnSpecial
 *     NtfsEnumerateUsnData
 *     NtfsFindFilesOwnedBySid
 *     NtfsLookupStreamFromCluster
 *     NtfsQueryFileLayout
 *     NtfsRepairQuotaIndex
 *     NtfsRepairStorageReserve
 * Callees:
 *     _guard_dispatch_icall
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupLcnWorker
 *     NtfsPerformPrefetch
 *     NtfsPurgeFileRecordCache
 *     NtfsQueryFileLayoutWorker
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 */

__int64 __fastcall NtfsIterateMft(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        char a4,
        __int64 (__fastcall *a5)(_LIST_ENTRY *a1, __int64 a2, __int64 a3),
        __int64 a6)
{
  __int64 v10; // rax
  BOOLEAN v11; // di
  int i; // eax
  unsigned int v13; // eax
  void *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // edi
  int FileLayoutWorker; // eax
  unsigned int v19; // r8d
  int j; // eax
  unsigned int v21; // eax
  void *v22; // rcx
  unsigned int v23; // edi
  char v25; // [rsp+58h] [rbp-58h]
  char v26; // [rsp+59h] [rbp-57h]
  int v27; // [rsp+5Ch] [rbp-54h]
  unsigned int v28; // [rsp+60h] [rbp-50h]
  __int64 v29; // [rsp+68h] [rbp-48h] BYREF
  __int64 v30; // [rsp+70h] [rbp-40h]

  v29 = 0LL;
  v25 = 0;
  v26 = 0;
  v30 = ((__int64)a3->Flink & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  v28 = 0x40000 - (v30 & 0x3FFFF);
  while ( !PsIsThreadTerminating(KeGetCurrentThread()) )
  {
    v10 = *(_QWORD *)(a1 + 104);
    if ( v10 && *(_BYTE *)(v10 + 68) )
    {
      v23 = -1073741536;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x170646u);
      }
      return v23;
    }
    v11 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
    for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
    {
      v13 = i - 1;
      *(_DWORD *)(a1 + 288) = v13;
      v14 = *(void **)(a1 + 16 * (v13 + 19LL));
      if ( v14 )
      {
        CcUnpinData(v14);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2160), v11) )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901753LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v15 = *(_DWORD *)(a1 + 12);
      if ( (v15 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v15 | 0x10000;
        v26 = 1;
      }
      v30 = (__int64)a3->Flink & 0xFFFFFFFFFFFFLL;
      v16 = v30 << *(_BYTE *)(a2 + 492);
      v30 = v16;
      if ( v28 || (v16 & 0x3FFFF) == 0 )
      {
        v19 = 0x40000;
        if ( v28 )
        {
          v19 = v28;
        }
        NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 280LL), v16, v19);
        v28 = 0;
      }
      v17 = NtfsTryOpenFcb(a1, a2, a4, &v29, (__int64)a3->Flink);
      v27 = v17;
      if ( v17 >= 0 )
      {
        v25 = 1;
        if ( a5 == NtfsQueryFileLayoutWorker )
        {
          FileLayoutWorker = NtfsQueryFileLayoutWorker((_LIST_ENTRY *)a1, v29, a6);
        }
        else
        {
          FileLayoutWorker = a5 == NtfsLookupLcnWorker
                           ? NtfsLookupLcnWorker((_LIST_ENTRY *)a1, v29, a6)
                           : a5((_LIST_ENTRY *)a1, v29, a6);
        }
        v17 = FileLayoutWorker;
        v27 = FileLayoutWorker;
        if ( FileLayoutWorker >= 0 )
        {
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x170659u);
      }
      v17 = -1073741202;
      v27 = -1073741202;
    }
    if ( v26 )
    {
      *(_DWORD *)(a1 + 12) &= ~0x10000u;
    }
    if ( v29 )
    {
      if ( v25 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v29 + 28));
        ExReleasePushLockEx(a2 + 656, 0LL);
        v25 = 0;
        if ( (*(_DWORD *)(v29 + 4) & 0x100) == 0 )
        {
          NtfsTeardownStructures(a1, v29, 0LL, 0, 0LL);
        }
        v17 = v27;
      }
      v29 = 0LL;
    }
    for ( j = *(_DWORD *)(a1 + 288); j; j = *(_DWORD *)(a1 + 288) )
    {
      v21 = j - 1;
      *(_DWORD *)(a1 + 288) = v21;
      v22 = *(void **)(a1 + 16 * (v21 + 19LL));
      if ( v22 )
      {
        CcUnpinData(v22);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    NtfsReleaseVcb(a1, a2);
    if ( v17 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsCheckpointForLogFileFull((_LIST_ENTRY *)a1);
    }
    else
    {
      if ( v17 == -1073741275 )
      {
        v27 = 0;
      }
      else if ( v17 < 0 )
      {
        goto LABEL_42;
      }
      ++a3->Flink;
LABEL_42:
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v23 = v27;
      if ( v27 < 0 )
      {
        return v23;
      }
    }
  }
  v23 = -1073741749;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x17063Cu);
  }
  return v23;
}
