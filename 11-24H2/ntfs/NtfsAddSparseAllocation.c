/*
 * XREFs of NtfsAddSparseAllocation @ 0x140232E64
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x14002B470 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsCreateAttribute @ 0x14013F600 (NtfsCreateAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireQuotaControl @ 0x1402074D0 (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 */

void __fastcall NtfsAddSparseAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // [rsp+50h] [rbp-78h] BYREF
  __int64 v18; // [rsp+58h] [rbp-70h] BYREF
  PVOID v19[12]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+18h]

  v20 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
  NtfsSnapshotScb(a1, a3);
  v9 = *(_QWORD *)(a3 + 496);
  if ( v9 )
  {
    if ( v20 < *(_QWORD *)(v9 + 64) )
      *(_QWORD *)(v9 + 64) = v20;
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
    NtfsPreloadAllocationInternal(a1, a3, 0, v20 - 1, v20 - 1, 0LL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 184),
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_DWORD *)(a3 + 256),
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
      68117,
      v14,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010A15LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10A15u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 68117LL);
  }
  if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 120LL);
    if ( v16 )
      NtfsAcquireQuotaControl(a1, v16);
  }
  NtfsAddAttributeAllocation(a1, (__int64)&v17, 0);
  if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
  {
    v15 = *(_QWORD *)(a3 + 184);
    if ( *(_QWORD *)(v15 + 120) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, v15, &v18, 1, 1);
    }
  }
  if ( a2 )
    NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a3 + 24), a3);
  if ( (*(_DWORD *)(a3 + 200) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a3 + 200), 1u);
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
    CcUnpinData(v19[9]);
}
