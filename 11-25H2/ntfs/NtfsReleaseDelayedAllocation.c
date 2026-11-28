/*
 * XREFs of NtfsReleaseDelayedAllocation @ 0x140174270
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsAllocateClustersPriv @ 0x1401332D0 (NtfsAllocateClustersPriv.c)
 *     NtfsPersistDelayedAllocation @ 0x140173AC0 (NtfsPersistDelayedAllocation.c)
 *     NtfsAddDelayedAllocation @ 0x140173D70 (NtfsAddDelayedAllocation.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUnprotectClusters @ 0x140174680 (NtfsUnprotectClusters.c)
 */

__int64 __fastcall NtfsReleaseDelayedAllocation(__int64 a1, LONGLONG a2, LONGLONG a3, __int64 a4)
{
  __int64 v4; // rbx
  LONGLONG v6; // r15
  LONGLONG v8; // r14
  char v9; // si
  LONGLONG v11; // rax
  LONGLONG v12; // r13
  LONGLONG v13; // r8
  LONGLONG v14; // rax
  LONGLONG v15; // r8
  LONGLONG v16; // rax
  LONGLONG Lbn; // [rsp+48h] [rbp-50h] BYREF
  __int64 v18; // [rsp+50h] [rbp-48h]
  LONGLONG v19[3]; // [rsp+58h] [rbp-40h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a4;
  v6 = a2;
  v8 = *(_QWORD *)(a1 + 96);
  v19[2] = v8;
  Lbn = 0LL;
  v19[0] = 0LL;
  SectorCountFromLbn = 0LL;
  v9 = 0;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 184);
  if ( v4
    && (a2 <= *(_QWORD *)(v4 + 32) && a3 >= *(_QWORD *)(v4 + 24)
     || a2 <= *(_QWORD *)(v4 + 72) && a3 >= *(_QWORD *)(v4 + 64)) )
  {
    if ( a2 <= *(_QWORD *)(v4 + 72) && a3 >= *(_QWORD *)(v4 + 64) )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
      v9 = 1;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v19[1] = v6;
        if ( v6 > a3 || v6 < 0 )
        {
          if ( v9 )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), 0);
          return 0LL;
        }
        v11 = a3 - v6;
        if ( a3 - v6 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v12 = 0x7FFFFFFFFFFFFFFFLL;
          v18 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v12 = v11 + 1;
          v18 = v11 + 1;
        }
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v4, v6, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
          break;
LABEL_14:
        if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v4 + 40), v6, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
          goto LABEL_37;
        if ( Lbn == -1 )
        {
          if ( SectorCountFromLbn > v12 )
LABEL_37:
            SectorCountFromLbn = v12;
        }
        else
        {
          v13 = SectorCountFromLbn;
          if ( SectorCountFromLbn > v12 )
          {
            v13 = v12;
            SectorCountFromLbn = v12;
          }
          FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v4 + 40), v6, v13);
          v14 = *(_QWORD *)(v4 + 64);
          if ( v6 <= v14 && SectorCountFromLbn > v14 - v6 )
            *(_QWORD *)(v4 + 64) = SectorCountFromLbn + v6;
          if ( SectorCountFromLbn > *(_QWORD *)(v4 + 72) - v6
            && !FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v4 + 40), (PLONGLONG)(v4 + 72), v19) )
          {
            *(_QWORD *)(v4 + 64) = 0LL;
            *(_QWORD *)(v4 + 72) = -1LL;
          }
          NtfsUnprotectClusters(v8, Lbn, SectorCountFromLbn);
        }
        v6 += SectorCountFromLbn;
      }
      if ( Lbn == -1 )
      {
        if ( SectorCountFromLbn < v12 )
          v12 = SectorCountFromLbn;
        v18 = v12;
        goto LABEL_14;
      }
      v15 = SectorCountFromLbn;
      if ( SectorCountFromLbn > v12 )
      {
        v15 = v12;
        SectorCountFromLbn = v12;
      }
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)v4, v6, v15);
      v16 = *(_QWORD *)(v4 + 24);
      if ( v6 <= v16 && SectorCountFromLbn > v16 - v6 )
        *(_QWORD *)(v4 + 24) = SectorCountFromLbn + v6;
      if ( SectorCountFromLbn > *(_QWORD *)(v4 + 32) - v6
        && !FsRtlLookupLastBaseMcbEntry((PBASE_MCB)v4, (PLONGLONG)(v4 + 32), v19) )
      {
        *(_QWORD *)(v4 + 24) = 0LL;
        *(_QWORD *)(v4 + 32) = -1LL;
      }
      v6 += SectorCountFromLbn;
    }
  }
  return 0LL;
}
