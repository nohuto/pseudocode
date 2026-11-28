/*
 * XREFs of NtfsPersistDelayedAllocation @ 0x140173BA0
 * Callers:
 *     NtfsFinishBuffers @ 0x14022E5F0 (NtfsFinishBuffers.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReallocateRange @ 0x140137930 (NtfsReallocateRange.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseDelayedAllocation @ 0x140174350 (NtfsReleaseDelayedAllocation.c)
 */

__int64 __fastcall NtfsPersistDelayedAllocation(
        __int64 a1,
        LONGLONG a2,
        LONGLONG a3,
        char a4,
        LONGLONG SectorCountFromLbn)
{
  LONGLONG v7; // rdi
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v11; // rsi
  LONGLONG v12; // r9
  LONGLONG v13; // r9
  LONGLONG Lbn; // [rsp+58h] [rbp-50h] BYREF
  __int64 v16; // [rsp+60h] [rbp-48h]
  LONGLONG v17; // [rsp+68h] [rbp-40h]
  __int64 v18; // [rsp+70h] [rbp-38h]

  v7 = a2;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v9 = *(_QWORD *)(a1 + 184);
  if ( v9
    && (a2 <= *(_QWORD *)(v9 + 32) && a3 >= *(_QWORD *)(v9 + 24)
     || a2 <= *(_QWORD *)(v9 + 72) && a3 >= *(_QWORD *)(v9 + 64)) )
  {
    v18 = *(_QWORD *)(v9 + 80);
    v10 = v18;
    NtfsAcquireExclusiveScbEx(a1, v18, 0);
    while ( 1 )
    {
      v17 = v7;
      if ( v7 > a3 || v7 < 0 )
      {
        if ( a4 )
          NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 184), 0);
        return 0LL;
      }
      if ( a3 - v7 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v11 = 0x7FFFFFFFFFFFFFFFLL;
        v16 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v11 = a3 - v7 + 1;
        v16 = v11;
      }
      if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)v9, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        goto LABEL_11;
      if ( Lbn == -1 )
      {
        if ( SectorCountFromLbn < v11 )
          v11 = SectorCountFromLbn;
        v16 = v11;
LABEL_11:
        if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v9 + 40), v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
          goto LABEL_22;
        if ( Lbn != -1 )
        {
          v12 = SectorCountFromLbn;
          if ( SectorCountFromLbn > v11 )
          {
            v12 = v11;
            SectorCountFromLbn = v11;
          }
          NtfsReallocateRange(a1, v10, v7, v12, v7, v12, (__int64)&Lbn, 1, 0);
          goto LABEL_16;
        }
        if ( SectorCountFromLbn > v11 )
LABEL_22:
          SectorCountFromLbn = v11;
        v7 += SectorCountFromLbn;
      }
      else
      {
        v13 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v11 )
        {
          v13 = v11;
          SectorCountFromLbn = v11;
        }
        NtfsReallocateRange(a1, v10, v7, v13, 0LL, 0LL, 0LL, 0, 0);
LABEL_16:
        NtfsReleaseDelayedAllocation(a1, v7, v7 + SectorCountFromLbn - 1);
        v7 += SectorCountFromLbn;
      }
    }
  }
  if ( a4 )
    NtfsCheckpointCurrentTransaction(a1);
  return 0LL;
}
