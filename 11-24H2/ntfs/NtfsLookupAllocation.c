/*
 * XREFs of NtfsLookupAllocation @ 0x140139430
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x140016490 (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x14001A1F4 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x14001AD38 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x14002ACF0 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     NtfsZeroDaxRangeInternal @ 0x1400C6398 (NtfsZeroDaxRangeInternal.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 *     NtfsGetAllocationHint @ 0x140137F10 (NtfsGetAllocationHint.c)
 *     NtfsFinishBuffers @ 0x14022E5F0 (NtfsFinishBuffers.c)
 *     NtfsGetNextHoleToFill @ 0x14023A850 (NtfsGetNextHoleToFill.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F320 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsQueryBadRanges @ 0x14028BE28 (NtfsQueryBadRanges.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139790 (NtfsLookupRealAllocationInternal.c)
 */

__int64 __fastcall NtfsLookupAllocation(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG *a4, _QWORD *a5)
{
  char v9; // r14
  __int64 v10; // rsi
  unsigned __int8 v12; // r13
  LONGLONG i; // rax
  LONGLONG v14; // r8
  __int64 v15; // rdx
  LONGLONG v16; // rcx
  char v17; // [rsp+40h] [rbp-58h]
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-50h] BYREF
  LONGLONG Lbn; // [rsp+50h] [rbp-48h] BYREF
  LONGLONG v20; // [rsp+58h] [rbp-40h]
  LONGLONG Vbn; // [rsp+60h] [rbp-38h]
  LONGLONG v22; // [rsp+68h] [rbp-30h]

  v9 = 0;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v10 = *(_QWORD *)(a1 + 184);
  if ( !v10
    || *(_QWORD *)(v10 + 80) != a2
    || (*(_DWORD *)(a1 + 16) & 0x40000) != 0
    || a3 > *(_QWORD *)(v10 + 32) && a3 > *(_QWORD *)(v10 + 72) )
  {
    return NtfsLookupRealAllocationInternal(a1, a2, 0LL);
  }
  v12 = 0;
  v17 = 0;
  for ( i = a3; ; i = v15 + Vbn )
  {
    while ( 1 )
    {
      Vbn = i;
      v20 = 0x7FFFFFFFFFFFFFFFLL;
      v22 = 0x7FFFFFFFFFFFFFFFLL;
      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v10, i, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
      {
        if ( Lbn != -1 )
          break;
        v20 = SectorCountFromLbn;
        v22 = SectorCountFromLbn;
      }
      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v10 + 40), Vbn, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
      {
        v14 = Lbn;
        if ( Lbn != -1 )
          goto LABEL_11;
        v16 = v20;
        if ( SectorCountFromLbn < v20 )
          v16 = SectorCountFromLbn;
        v20 = v16;
        v22 = v16;
      }
      if ( !v9 && (!a1 || a2 != *(_QWORD *)(a1 + 536)) )
      {
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), a2, 0);
        v9 = 1;
      }
      if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0LL) )
        break;
      v14 = Lbn;
LABEL_11:
      if ( v17 )
        goto LABEL_39;
      v15 = SectorCountFromLbn;
      if ( SectorCountFromLbn > v20 )
      {
        v15 = v20;
        SectorCountFromLbn = v20;
      }
      if ( !v12 )
      {
        *a4 = v14;
        *a5 = v15;
        v12 = 1;
        goto LABEL_16;
      }
      if ( v14 != *a5 + *a4 )
        goto LABEL_39;
      *a5 += v15;
      i = v15 + Vbn;
    }
    if ( v12 )
      goto LABEL_39;
    v15 = SectorCountFromLbn;
    if ( SectorCountFromLbn >= 0x7FFFFFFFFFFFFFFFLL - Vbn )
      break;
    if ( SectorCountFromLbn > v20 )
    {
      v15 = v20;
      SectorCountFromLbn = v20;
    }
    if ( v17 )
    {
      *a5 += v15;
    }
    else
    {
      *a4 = -1LL;
      *a5 = v15;
      v17 = 1;
    }
LABEL_16:
    ;
  }
  *a4 = -1LL;
  *a5 = 0x7FFFFFFFFFFFFFFFLL - a3;
LABEL_39:
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  return v12;
}
