/*
 * XREFs of RtlFindRange
 * Callers:
 *     ArbFindSuitableRange
 *     IopPortFindSuitableRange
 * Callees:
 *     RtlpIsRangeAvailable
 */

__int64 __fastcall RtlFindRange(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        char a6,
        unsigned __int8 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 *a10)
{
  unsigned __int64 v12; // rbx
  int v13; // eax
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  unsigned __int64 *v20; // [rsp+60h] [rbp-10h]
  int v21; // [rsp+68h] [rbp-8h]
  int v22; // [rsp+6Ch] [rbp-4h]

  v22 = 0;
  v12 = a3 - a4 + 1 - (a3 - a4 + 1) % a5;
  if ( a2 > a3 || a3 - a2 < a4 - 1 || a2 + a5 < a2 || v12 < a2 || !a4 || !a5 )
  {
    return 3221225485LL;
  }
  v13 = *(_DWORD *)(a1 + 24);
  v18 = a1;
  v21 = v13;
  v14 = a3 - (a3 - a4 + 1) % a5;
  if ( *(_QWORD *)a1 == a1 )
  {
    v20 = 0LL;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 8) - 40LL;
    if ( (*(_BYTE *)(v15 + 34) & 1) != 0 )
    {
      v19 = v15 + 16;
      v20 = (unsigned __int64 *)(*(_QWORD *)(v15 + 24) - 40LL);
      goto LABEL_13;
    }
    v20 = (unsigned __int64 *)v15;
  }
  v19 = 0LL;
LABEL_13:
  while ( !RtlpIsRangeAvailable(&v18, v12, v14, a7, a6 & 1, a6 & 2, 0, a8, a9) )
  {
    v16 = *v20 - a4;
    if ( v16 <= *v20 )
    {
      v12 = v16 - v16 % a5;
      v14 = v12 + a4 - 1;
      if ( v12 >= a2 )
      {
        continue;
      }
    }
    return 3221225473LL;
  }
  *a10 = v12;
  return 0LL;
}
