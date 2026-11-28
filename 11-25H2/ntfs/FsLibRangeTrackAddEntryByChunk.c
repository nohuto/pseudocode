/*
 * XREFs of FsLibRangeTrackAddEntryByChunk @ 0x14024044C
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x14012EFC4 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackCopyRanges @ 0x140240340 (FsLibRangeTrackCopyRanges.c)
 * Callees:
 *     FsLibRangeTrackInsertNewRange @ 0x14012F394 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibRangeTrackLookupArrayIndex @ 0x14012F800 (FsLibRangeTrackLookupArrayIndex.c)
 */

BOOLEAN __fastcall FsLibRangeTrackAddEntryByChunk(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  BOOLEAN v5; // bl
  __int64 v6; // r15
  unsigned __int64 v7; // rsi
  unsigned int v8; // r14d
  __int64 v9; // rax
  char *PoolWithTag; // r12
  __int64 v11; // r9
  void *v12; // rcx
  signed __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rsi
  bool v17; // cc
  BASE_MCB *v18; // rcx
  char v19; // r9
  __int64 v20; // rdx
  char v21; // r9
  __int64 v22; // rdi
  BOOLEAN v23; // al
  LONGLONG v24; // r14
  PVOID P; // [rsp+48h] [rbp-A0h]
  LONGLONG SectorCountFromLbn; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-90h]
  LONGLONG v29; // [rsp+60h] [rbp-88h] BYREF
  __int64 v30; // [rsp+68h] [rbp-80h]
  LONGLONG Vbn; // [rsp+70h] [rbp-78h] BYREF
  __int64 v32; // [rsp+78h] [rbp-70h]
  LONGLONG SectorCount; // [rsp+80h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+88h] [rbp-60h] BYREF
  LONGLONG v35; // [rsp+90h] [rbp-58h]
  LONGLONG v36; // [rsp+98h] [rbp-50h]
  __int64 v37; // [rsp+A0h] [rbp-48h]
  __int64 v38; // [rsp+A8h] [rbp-40h]
  __int64 v39; // [rsp+F8h] [rbp+10h]
  __int64 v41; // [rsp+108h] [rbp+20h]

  v39 = a2;
  v3 = a3;
  P = 0LL;
  v30 = 0LL;
  v5 = 0;
  v29 = 0LL;
  SectorCountFromLbn = 0LL;
  Vbn = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v6 = a2;
  v37 = a2;
  v7 = a3;
  v28 = a3;
  while ( v6 < (__int64)(a2 + v3) )
  {
    v8 = FsLibRangeTrackLookupArrayIndex(a1, v6);
    v9 = *(_QWORD *)(a1 + 48);
    PoolWithTag = *(char **)(v9 + 24LL * v8 + 16);
    v11 = *(_QWORD *)(v9 + 24LL * v8);
    v41 = v11;
    if ( !PoolWithTag )
    {
      if ( *(_DWORD *)(a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v9 + 24);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x63727452u);
        v12 = PoolWithTag;
        P = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_44;
      }
      *(_QWORD *)PoolWithTag = a1;
      *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 24LL * v8;
      v5 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
      if ( !v5 )
        goto LABEL_43;
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * v8 + 16) = PoolWithTag;
      P = 0LL;
      v11 = v41;
    }
    v13 = v7 + v6 - 1;
    v14 = *(_QWORD *)(a1 + 48);
    v15 = *(_QWORD *)(v14 + 24LL * v8 + 8);
    if ( v13 > v15 && v8 + 1 == *(_DWORD *)a1 )
    {
      v30 = *(_QWORD *)(v14 + 24LL * v8 + 8);
      v38 = v15;
      *(_QWORD *)(v14 + 24LL * v8 + 8) = v13;
    }
    else
    {
      v13 = *(_QWORD *)(v14 + 24LL * v8 + 8);
    }
    v16 = v13 - v6 + 1;
    if ( v16 > v28 )
      v16 = v28;
    v17 = v13 - v11 < 0xFFFFFFFFLL;
    v18 = (BASE_MCB *)(PoolWithTag + 16);
    if ( !v17 )
    {
      if ( FsRtlNumberOfRunsInBaseMcb(v18) )
      {
        v20 = v30 + 1;
      }
      else if ( v6 == v41 )
      {
        v20 = v41 + 0xFFFFFFFFLL;
      }
      else
      {
        v20 = v6;
      }
      if ( !FsLibRangeTrackInsertNewRange(a1, v20, v8, v19) )
        goto LABEL_43;
LABEL_22:
      v16 = 0LL;
      goto LABEL_41;
    }
    if ( FsRtlNumberOfRunsInBaseMcb(v18) > 0x800 )
    {
      if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(PoolWithTag + 16), 0x400u, &Vbn, &Lbn, &SectorCount)
        || !FsLibRangeTrackInsertNewRange(a1, v41 + Vbn, v8, v21) )
      {
LABEL_25:
        v5 = 0;
        goto LABEL_43;
      }
      goto LABEL_22;
    }
    v22 = 0LL;
    v32 = 0LL;
    while ( v22 < v16 )
    {
      v36 = v6 + v22 - v41;
      v23 = FsRtlLookupBaseMcbEntry((PBASE_MCB)(PoolWithTag + 16), v36, &v29, &SectorCountFromLbn, 0LL, 0LL, 0LL);
      v5 = v23;
      if ( !v23 || v29 == -1 )
      {
        v24 = v16 - v22;
        v35 = v16 - v22;
        if ( v23 && v29 == -1 )
        {
          if ( SectorCountFromLbn < v24 )
            v24 = SectorCountFromLbn;
          v35 = v24;
        }
        if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(PoolWithTag + 16), v36, v36, v24) < 0 )
          goto LABEL_25;
        v22 += v24;
      }
      else
      {
        v22 += SectorCountFromLbn;
      }
      v32 = v22;
    }
LABEL_41:
    v6 += v16;
    v37 = v6;
    v28 -= v16;
    v7 = v28;
    v3 = a3;
    a2 = v39;
  }
  v5 = 1;
LABEL_43:
  v12 = P;
LABEL_44:
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  return v5;
}
