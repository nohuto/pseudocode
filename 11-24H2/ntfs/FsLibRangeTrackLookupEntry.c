/*
 * XREFs of FsLibRangeTrackLookupEntry @ 0x14012F8D0
 * Callers:
 *     FsLibRangeTrackIsRangeValid @ 0x14012F768 (FsLibRangeTrackIsRangeValid.c)
 * Callees:
 *     FsLibRangeTrackLookupArrayIndex @ 0x14012F87C (FsLibRangeTrackLookupArrayIndex.c)
 */

char __fastcall FsLibRangeTrackLookupEntry(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        LONGLONG *a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        PULONG a8)
{
  __int64 *v8; // r14
  char v10; // cl
  __int64 v12; // rdi
  unsigned int v13; // r12d
  __int64 v14; // rsi
  __int64 *v15; // rcx
  PULONG Index; // r15
  _QWORD *v17; // rax
  _QWORD *v19; // rax
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF
  __int64 v21; // [rsp+88h] [rbp+10h]
  LONGLONG Lbn; // [rsp+90h] [rbp+18h] BYREF

  v21 = a2;
  Lbn = 0LL;
  v8 = &v20;
  v10 = *(_BYTE *)(a1 + 16);
  if ( a3 )
    v8 = a3;
  v12 = a2 >> v10;
  v13 = FsLibRangeTrackLookupArrayIndex(a1, a2 >> v10);
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * v13 + 16);
  a5 = 3LL * v13;
  if ( v14 && (v15 = *(__int64 **)(v14 + 8), v12 <= v15[1]) && v12 >= *v15 )
  {
    Index = a8;
    *(_BYTE *)v8 = 1;
    if ( FsRtlLookupBaseMcbEntry(
           (PBASE_MCB)(v14 + 16),
           v12 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * v13),
           &Lbn,
           a4,
           0LL,
           0LL,
           Index) )
    {
      if ( Lbn == -1 )
        *(_BYTE *)v8 = 0;
    }
    else
    {
      *(_BYTE *)v8 = 0;
      if ( a4 )
        *a4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * a5 + 8) - v12 + 1;
      if ( Index )
        *Index = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v14 + 16));
    }
    if ( a4 )
      *a4 = (v21 & *(_QWORD *)(a1 + 32)) + (*a4 << *(_BYTE *)(a1 + 16)) - v21;
    v17 = a7;
    if ( a7 )
    {
      *a7 = v14;
      if ( !v13 )
        *v17 = 1LL;
    }
    return 1;
  }
  else
  {
    v19 = a7;
    if ( a7 )
    {
      *a7 = v14;
      if ( !v13 )
        *v19 = 1LL;
    }
    return 0;
  }
}
