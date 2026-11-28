/*
 * XREFs of IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x14016B9CC
 * Callers:
 *     FindPermittedPorts @ 0x1400E0BC4 (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1400EA3F0 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1400EA538 (IsIntersectingRange.c)
 *     IsRangeFullyContained @ 0x14016BB14 (IsRangeFullyContained.c)
 */

char __fastcall IsPermittedByAdjacentFilterOrByNoBlockingFilter(
        _WORD *a1,
        __int16 a2,
        __int64 a3,
        unsigned int a4,
        __m128i *a5)
{
  __m128i v9; // xmm2
  __m128i v10; // xmm3
  char result; // al
  __int64 i; // rdi
  __int64 v13; // rbx
  __m128i *FilterPortRange; // rax
  int v15; // r10d
  __m128i v16; // xmm4
  __m128i v17; // xmm5
  __m128i v18; // xmm4
  __m128i v19; // xmm5
  __m128i v20; // [rsp+28h] [rbp-91h] BYREF
  __m128i v21; // [rsp+38h] [rbp-81h]
  __m128i v22; // [rsp+48h] [rbp-71h] BYREF
  __m128i v23; // [rsp+58h] [rbp-61h]
  __m128i v24; // [rsp+68h] [rbp-51h] BYREF
  _OWORD v25[2]; // [rsp+88h] [rbp-31h] BYREF
  __m128i v26[3]; // [rsp+A8h] [rbp-11h] BYREF
  __m128i v27; // [rsp+D8h] [rbp+1Fh]

  v9 = *a5;
LABEL_2:
  v10 = a5[1];
  result = 1;
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a3 + 8 * i) + 24LL);
    FilterPortRange = (__m128i *)GetFilterPortRange((__int64)&v24, a1, a2, v13);
    v15 = *(_DWORD *)(v13 + 40);
    v16 = FilterPortRange[1];
    v17 = *FilterPortRange;
    v27 = v16;
    if ( v15 == 4097 )
    {
      v20 = v17;
      v21 = v16;
      v22 = v9;
      v23 = v10;
      if ( IsIntersectingRange(&v22, (__int64)&v20) )
        return 0;
    }
    if ( v15 == 4098 )
    {
      v25[0] = v17;
      v25[1] = v16;
      v26[0] = v9;
      v26[1] = v10;
      if ( IsIntersectingRange(v26, (__int64)v25) )
      {
        v22 = v19;
        v23 = v18;
        v20 = v9;
        v21 = v10;
        if ( !(unsigned __int8)IsRangeFullyContained(&v20, &v22) )
        {
          v24 = *a5;
          v24.m128i_i16[4] = v27.m128i_i16[4] + 1;
          v9 = v24;
          goto LABEL_2;
        }
        return 1;
      }
    }
    result = 1;
  }
  return result;
}
