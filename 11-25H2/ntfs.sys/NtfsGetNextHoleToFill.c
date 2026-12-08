/*
 * XREFs of NtfsGetNextHoleToFill
 * Callers:
 *     NtfsAllocateClustersPriv
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated
 *     NtfsLookupAllocation
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 */

__int64 __fastcall NtfsGetNextHoleToFill(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG *a5,
        LONGLONG *a6,
        __int64 *a7)
{
  __int64 v7; // rdi
  LONGLONG v10; // rbx
  unsigned __int8 v12; // r12
  LONGLONG v13; // r13
  int v14; // eax
  LONGLONG *v15; // rcx
  __int64 *v16; // r13
  __int64 v17; // r12
  signed __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+A0h] [rbp+40h] BYREF
  LONGLONG Lbn; // [rsp+B0h] [rbp+50h] BYREF
  LONGLONG v23; // [rsp+B8h] [rbp+58h] BYREF

  v7 = *(_QWORD *)(a1 + 184);
  Lbn = 0LL;
  v10 = a3;
  SectorCountFromLbn = 0LL;
  if ( !v7 || *(_QWORD *)(v7 + 80) != a2 || (*(_DWORD *)(a1 + 16) & 0x40000) != 0 )
  {
    v7 = 0LL;
  }
  v12 = 0;
  if ( a3 > a4 )
  {
    return 0LL;
  }
  while ( v10 >= 0 )
  {
    if ( a4 - v10 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v13 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v13 = a4 - v10 + 1;
    }
    if ( !v7 )
    {
      goto LABEL_55;
    }
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v7, v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
    {
      if ( Lbn != -1 )
      {
        if ( SectorCountFromLbn <= v13 )
        {
          goto LABEL_13;
        }
LABEL_12:
        SectorCountFromLbn = v13;
        goto LABEL_13;
      }
      if ( SectorCountFromLbn < v13 )
      {
        v13 = SectorCountFromLbn;
      }
    }
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v7 + 40), v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
    {
      if ( v12 )
      {
        return v12;
      }
    }
    else
    {
LABEL_55:
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL, 0LL) )
      {
        v14 = *(_DWORD *)(a2 + 200);
        if ( (v14 & 8) != 0
          || (v14 & 0x200) == 0
          || v10 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a2 + 192) + 488LL) )
        {
          goto LABEL_12;
        }
        if ( (unsigned __int8)NtfsLookupAllocation(a1, a2, v10, &Lbn, &SectorCountFromLbn) )
        {
          goto LABEL_22;
        }
LABEL_31:
        if ( SectorCountFromLbn > v13 )
        {
          goto LABEL_12;
        }
LABEL_13:
        v15 = a6;
        if ( v12 )
        {
          *a6 += SectorCountFromLbn;
          goto LABEL_22;
        }
        v16 = a7;
        *a5 = v10;
        *v15 = SectorCountFromLbn;
        if ( v16 )
        {
          v23 = 0LL;
          v20 = 0LL;
          v19 = 0LL;
          v17 = -1LL;
          if ( v10 )
          {
            if ( *(_DWORD *)(a2 + 256) != 128
              || !*(_BYTE *)(a2 + 460)
              || (((1 << *(_BYTE *)(a2 + 462)) - 1) & (unsigned __int64)v10) != 0
              || (unsigned __int8)NtfsIsCompressionUnitFullyAllocated(a1, a2, v10 - 1, 0, &v19) )
            {
              if ( (unsigned __int8)NtfsLookupAllocation(a1, a2, v10 - 1, &v23, &v20) )
              {
                goto LABEL_19;
              }
            }
            else if ( v19 > 0
                   && (unsigned __int8)NtfsLookupAllocation(
                                         a1,
                                         a2,
                                         v10 + v19 - (1LL << *(_BYTE *)(a2 + 462)) - 1,
                                         &v23,
                                         &v20) )
            {
LABEL_19:
              v17 = v23 + 1;
            }
          }
          *v16 = v17;
        }
        v12 = 1;
        goto LABEL_22;
      }
      if ( Lbn == -1 )
      {
        goto LABEL_31;
      }
      if ( v12 )
      {
        return v12;
      }
    }
LABEL_22:
    v10 += SectorCountFromLbn;
    if ( v10 > a4 )
    {
      return v12;
    }
  }
  return v12;
}
