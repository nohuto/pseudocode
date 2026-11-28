/*
 * XREFs of FsLibRangeTrackRemoveEntry @ 0x14012FC3C
 * Callers:
 *     NtfsUsnTrackRanges @ 0x1401D6BF0 (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackLookupArrayIndex @ 0x14012F800 (FsLibRangeTrackLookupArrayIndex.c)
 */

char __fastcall FsLibRangeTrackRemoveEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  char v5; // cl
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rbp
  unsigned __int64 i; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rax
  LONGLONG v15; // rdi

  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(_BYTE *)(a1 + 16);
  v6 = a2 + v3;
  v7 = v6 >> v5;
  v8 = (v6 + a3) >> v5;
  for ( i = v8 - (v6 >> v5); v7 < v8; i -= v15 )
  {
    v10 = 3LL * (unsigned int)FsLibRangeTrackLookupArrayIndex(a1, v7);
    v11 = *(_QWORD *)(a1 + 48);
    v12 = *(_QWORD *)(v11 + 8 * v10 + 16);
    v13 = *(_QWORD *)(v11 + 8 * v10);
    v14 = *(_QWORD *)(v11 + 8 * v10 + 8) - v7 + 1;
    if ( !v12 || !v14 )
      break;
    v15 = i;
    if ( v14 <= i )
      v15 = v14;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v12 + 16), v7 - v13, v15) )
      return 0;
    v7 += v15;
  }
  return 1;
}
