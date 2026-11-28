/*
 * XREFs of NtfsIterateMft @ 0x140156060
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x14004E600 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1400E382C (NtfsCleanMftMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1400EB3F0 (NtfsRepairQuotaIndex.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsRepairStorageReserve @ 0x1401C7F30 (NtfsRepairStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1402130D0 (NtfsDeleteStorageReserve.c)
 *     NtfsQueryFileLayout @ 0x140254198 (NtfsQueryFileLayout.c)
 *     NtfsEnumerateUsnData @ 0x14026A39C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297CD8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsLookupStreamFromCluster @ 0x1402AC858 (NtfsLookupStreamFromCluster.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x14000C7C0 (NtfsPerformPrefetch.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     NtfsQueryFileLayoutWorker @ 0x140148A80 (NtfsQueryFileLayoutWorker.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTryOpenFcb @ 0x1401564E0 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsLookupLcnWorker @ 0x140209740 (NtfsLookupLcnWorker.c)
 */

__int64 __fastcall NtfsIterateMft(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 (__fastcall *a5)(__int64 a1, __int64 a2, __int64 a3),
        __int64 a6)
{
  __int64 v9; // rax
  BOOLEAN v10; // di
  int i; // eax
  unsigned int v12; // eax
  void *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // edi
  int FileLayoutWorker; // eax
  unsigned int v18; // r8d
  int j; // eax
  unsigned int v20; // eax
  void *v21; // rcx
  unsigned int v22; // edi
  char v24; // [rsp+59h] [rbp-57h]
  int v25; // [rsp+5Ch] [rbp-54h]
  unsigned int v26; // [rsp+60h] [rbp-50h]

  v24 = 0;
  v26 = 0x40000 - (((*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492)) & 0x3FFFF);
  while ( !PsIsThreadTerminating(KeGetCurrentThread()) )
  {
    v9 = *(_QWORD *)(a1 + 104);
    if ( v9 && *(_BYTE *)(v9 + 68) )
    {
      v22 = -1073741536;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x170646u);
      return v22;
    }
    v10 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
    for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
    {
      v12 = i - 1;
      *(_DWORD *)(a1 + 288) = v12;
      v13 = *(void **)(a1 + 16 * (v12 + 19LL));
      if ( v13 )
      {
        CcUnpinData(v13);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2160), v10) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v14 = *(_DWORD *)(a1 + 12);
      if ( (v14 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v14 | 0x10000;
        v24 = 1;
      }
      v15 = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
      if ( v26 || (v15 & 0x3FFFF) == 0 )
      {
        v18 = 0x40000;
        if ( v26 )
          v18 = v26;
        NtfsPerformPrefetch(*(_FILE_OBJECT **)(*(_QWORD *)(a2 + 48) + 280LL), v15, v18);
        v26 = 0;
      }
      v16 = NtfsTryOpenFcb(a1, a2, *a3);
      v25 = v16;
      if ( v16 >= 0 )
      {
        if ( a5 == NtfsQueryFileLayoutWorker )
          FileLayoutWorker = NtfsQueryFileLayoutWorker(a1, 0LL, a6);
        else
          FileLayoutWorker = a5 == NtfsLookupLcnWorker ? NtfsLookupLcnWorker(a1, 0LL, a6) : a5(a1, 0LL, a6);
        v16 = FileLayoutWorker;
        v25 = FileLayoutWorker;
        if ( FileLayoutWorker >= 0 )
          NtfsCheckpointCurrentTransaction(a1);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x170659u);
      v16 = -1073741202;
      v25 = -1073741202;
    }
    if ( v24 )
      *(_DWORD *)(a1 + 12) &= ~0x10000u;
    for ( j = *(_DWORD *)(a1 + 288); j; j = *(_DWORD *)(a1 + 288) )
    {
      v20 = j - 1;
      *(_DWORD *)(a1 + 288) = v20;
      v21 = *(void **)(a1 + 16 * (v20 + 19LL));
      if ( v21 )
      {
        CcUnpinData(v21);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    NtfsReleaseVcb(a1, a2);
    if ( v16 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      if ( v16 == -1073741275 )
      {
        v25 = 0;
      }
      else if ( v16 < 0 )
      {
        goto LABEL_41;
      }
      ++*a3;
LABEL_41:
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v22 = v25;
      if ( v25 < 0 )
        return v22;
    }
  }
  v22 = -1073741749;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x17063Cu);
  return v22;
}
