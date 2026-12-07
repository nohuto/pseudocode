/*
 * XREFs of NtfsAddSparseAllocation
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite
 *     NtfsChangeVolumeSize
 *     NtfsCreateAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetupUsnJournal
 *     NtfsWriteRawEncrypted
 * Callees:
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsAddAttributeAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 */

void __fastcall NtfsAddSparseAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // [rsp+50h] [rbp-78h] BYREF
  __int64 v18; // [rsp+58h] [rbp-70h] BYREF
  PVOID v19[12]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+18h] BYREF

  v20 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
  NtfsSnapshotScb((_QWORD *)a1, a3);
  v9 = *(_QWORD *)(a3 + 496);
  if ( v9 )
  {
    if ( v20 < *(_QWORD *)(v9 + 64) )
    {
      *(_QWORD *)(v9 + 64) = v20;
    }
    *(_QWORD *)(*(_QWORD *)(a3 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
  }
  v10 = *(_QWORD *)(a3 + 192);
  if ( a3 == *(_QWORD *)(v10 + 88) )
  {
    v12 = *(unsigned int *)(v10 + 480);
    v13 = *(int *)(v10 + 484);
  }
  else
  {
    v11 = *(_DWORD *)(a3 + 452);
    v12 = v11 - 1;
    v13 = -v11;
  }
  v18 = (v13 & (a5 + a4 + v12)) - *(_QWORD *)(a3 + 24);
  v17 = v18 >> *(_BYTE *)(v10 + 488);
  memset(v19, 0, 0x58uLL);
  if ( a4 )
  {
    NtfsPreloadAllocationInternal(a1, a3, 0, v20 - 1, v20 - 1, 0LL);
  }
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *(_QWORD *)(a3 + 184),
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(unsigned int *)(a3 + 256),
          (PCUNICODE_STRING)(a3 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v19)
    && (*(_DWORD *)(a3 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA900010A15LL,
      v14,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010A15LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x10A15u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL), *(_QWORD *)(a3 + 184), 68117LL);
  }
  if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 120LL);
    if ( v16 )
    {
      NtfsAcquireQuotaControl(a1, v16);
    }
  }
  NtfsAddAttributeAllocation(a1, a3, (__int64)v19, &v20, &v17, 0);
  if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
  {
    v15 = *(_QWORD *)(a3 + 184);
    if ( *(_QWORD *)(v15 + 120) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      {
        NtfsUpdateFileQuota(a1, v15, &v18, 1, 1);
      }
    }
  }
  if ( a2 )
  {
    NtfsSetBothCacheSizes(a1, a2, (_CC_FILE_SIZES *)(a3 + 24), a3);
  }
  if ( (*(_DWORD *)(a3 + 200) & 1) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a3 + 200), 1u);
  }
  if ( v19[2] )
  {
    CcUnpinData(v19[2]);
    v19[2] = 0LL;
  }
  if ( v19[5] )
  {
    CcUnpinData(v19[5]);
    v19[5] = 0LL;
  }
  if ( v19[9] )
  {
    CcUnpinData(v19[9]);
  }
}
