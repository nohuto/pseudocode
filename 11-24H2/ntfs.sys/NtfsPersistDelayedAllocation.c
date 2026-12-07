/*
 * XREFs of NtfsPersistDelayedAllocation
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFinishBuffers
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsReallocateRange
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 */

__int64 __fastcall NtfsPersistDelayedAllocation(
        _LIST_ENTRY *a1,
        LONGLONG a2,
        LONGLONG a3,
        char a4,
        LONGLONG SectorCountFromLbn)
{
  LONGLONG v7; // rdi
  _LIST_ENTRY *Blink; // rbx
  __int64 v10; // r13
  __int64 v11; // rsi
  LONGLONG v12; // r9
  LONGLONG v13; // r9
  LONGLONG Lbn; // [rsp+58h] [rbp-50h] BYREF
  __int64 v16; // [rsp+60h] [rbp-48h]
  LONGLONG v17; // [rsp+68h] [rbp-40h]
  __int64 Flink; // [rsp+70h] [rbp-38h]

  v7 = a2;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  Blink = a1[11].Blink;
  if ( Blink
    && (a2 <= (__int64)Blink[2].Flink && a3 >= (__int64)Blink[1].Blink
     || a2 <= (__int64)Blink[4].Blink && a3 >= (__int64)Blink[4].Flink) )
  {
    Flink = (__int64)Blink[5].Flink;
    v10 = Flink;
    NtfsAcquireExclusiveScbEx(a1, Flink, 0LL);
    while ( 1 )
    {
      v17 = v7;
      if ( v7 > a3 || v7 < 0 )
      {
        if ( a4 )
        {
          NtfsCheckpointCurrentTransaction((__int64)a1);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v10 + 184), 0);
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
      if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)Blink, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
      {
        goto LABEL_11;
      }
      if ( Lbn == -1 )
      {
        if ( SectorCountFromLbn < v11 )
        {
          v11 = SectorCountFromLbn;
        }
        v16 = v11;
LABEL_11:
        if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)&Blink[2].Blink, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        {
          goto LABEL_22;
        }
        if ( Lbn != -1 )
        {
          v12 = SectorCountFromLbn;
          if ( SectorCountFromLbn > v11 )
          {
            v12 = v11;
            SectorCountFromLbn = v11;
          }
          NtfsReallocateRange(a1, v10, v7, v12, v7, v12, &Lbn, 1u, 0);
          goto LABEL_16;
        }
        if ( SectorCountFromLbn > v11 )
        {
LABEL_22:
          SectorCountFromLbn = v11;
        }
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
        NtfsReleaseDelayedAllocation(a1, v7, v7 + SectorCountFromLbn - 1, Blink);
        v7 += SectorCountFromLbn;
      }
    }
  }
  if ( a4 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  return 0LL;
}
