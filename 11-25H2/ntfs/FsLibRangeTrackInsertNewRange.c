/*
 * XREFs of FsLibRangeTrackInsertNewRange @ 0x14012F394
 * Callers:
 *     FsLibRangeTrackAddEntryByChunk @ 0x14024044C (FsLibRangeTrackAddEntryByChunk.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     FsLibRangeTrackGrowArray @ 0x14012F238 (FsLibRangeTrackGrowArray.c)
 */

char __fastcall FsLibRangeTrackInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // r13
  BOOLEAN v7; // r14
  char result; // al
  __int64 v9; // rsi
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
  char v14; // r15
  char *PoolWithTag; // rax
  char *v16; // rsi
  __int64 v17; // r8
  ULONG v18; // r12d
  LONGLONG v19; // r8
  LONGLONG Lbn; // [rsp+48h] [rbp-80h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+50h] [rbp-78h] BYREF
  __int64 v22; // [rsp+58h] [rbp-70h]
  ULONG v23; // [rsp+60h] [rbp-68h]
  char *v24; // [rsp+68h] [rbp-60h]
  LONGLONG Vbn; // [rsp+70h] [rbp-58h] BYREF
  __int64 v26; // [rsp+78h] [rbp-50h]
  __int64 v27; // [rsp+80h] [rbp-48h]
  ULONG Index; // [rsp+E8h] [rbp+20h] BYREF

  LOBYTE(Index) = a4;
  v4 = a3;
  v24 = 0LL;
  v7 = 1;
  if ( *(_DWORD *)a1 < *(_DWORD *)(a1 + 4) || (result = FsLibRangeTrackGrowArray(a1)) != 0 )
  {
    v9 = (unsigned int)(v4 + 2);
    v10 = *(_DWORD *)a1;
    if ( (unsigned int)v9 <= *(_DWORD *)a1 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 48) + 24 * v9),
        (const void *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)(v4 + 1)),
        24LL * (unsigned int)(v10 - v4 - 1));
      while ( 1 )
      {
        v10 = *(_DWORD *)a1;
        if ( (unsigned int)v9 >= *(_DWORD *)a1 + 1 )
          break;
        v11 = *(_QWORD *)(a1 + 48) + 24 * v9;
        v12 = *(_QWORD *)(v11 + 16);
        if ( v12 )
          *(_QWORD *)(v12 + 8) = v11;
        v9 = (unsigned int)(v9 + 1);
      }
    }
    *(_DWORD *)a1 = v10 + 1;
    v13 = 3LL * (unsigned int)(v4 + 1);
    v26 = v13;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v13) = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v13 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v13 + 16) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 8) = a2 - 1;
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 16);
    v27 = v22;
    if ( v22 )
    {
      Vbn = 0LL;
      Lbn = 0LL;
      SectorCountFromLbn = 0LL;
      Index = 0;
      v14 = 0;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x63727452u);
      v16 = PoolWithTag;
      v24 = PoolWithTag;
      if ( PoolWithTag )
      {
        v14 = 1;
        *(_QWORD *)PoolWithTag = a1;
        *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 8 * v26;
        v7 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
        v17 = v22;
        if ( v7 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)(v4 + 1) + 16) = v16;
          v14 = 0;
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v17 + 16),
                 a2 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)v4),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 &Index) )
          {
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)(v16 + 16), 0LL, 0LL, SectorCountFromLbn) )
            {
              v18 = Index;
              while ( 1 )
              {
                v23 = ++v18;
                if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v22 + 16), v18, &Vbn, &Lbn, &SectorCountFromLbn) )
                  break;
                if ( Lbn != -1 )
                {
                  v19 = Vbn + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)v4) - a2;
                  if ( !FsRtlAddBaseMcbEntry((PBASE_MCB)(v16 + 16), v19, v19, SectorCountFromLbn) )
                    goto LABEL_22;
                }
              }
              FsRtlTruncateBaseMcb(
                (PBASE_MCB)(v22 + 16),
                a2 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)v4));
            }
          }
        }
      }
      else
      {
        v7 = 0;
      }
LABEL_22:
      if ( v14 )
        ExFreePoolWithTag(v16, 0);
    }
    return v7;
  }
  return result;
}
