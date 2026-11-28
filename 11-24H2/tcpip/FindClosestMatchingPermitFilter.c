/*
 * XREFs of FindClosestMatchingPermitFilter @ 0x1400E9FCC
 * Callers:
 *     FindPermittedPorts @ 0x1400E0BC4 (FindPermittedPorts.c)
 * Callees:
 *     IsBlockedByDifferentSublayer @ 0x1400EA208 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1400EA320 (IsBlockedByHigherWeightFilter.c)
 *     GetFilterPortRange @ 0x1400EA3F0 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1400EA538 (IsIntersectingRange.c)
 */

__int64 __fastcall FindClosestMatchingPermitFilter(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int a4,
        __m128i *a5,
        char *a6,
        _WORD *a7)
{
  char v7; // bl
  unsigned int v8; // r12d
  char v9; // r14
  char v10; // r15
  unsigned int v11; // edi
  unsigned int v12; // eax
  __int64 v13; // r10
  __int64 v14; // r9
  int v15; // esi
  __m128i *FilterPortRange; // rax
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  __m128i v19; // xmm3
  __m128i v20; // xmm4
  __m128i v21; // xmm4
  char v22; // al
  __m128i v23; // xmm4
  unsigned __int16 epi16; // r15
  unsigned __int16 v25; // si
  int v26; // ecx
  unsigned int v27; // eax
  __int64 result; // rax
  unsigned __int16 v29; // cx
  char v30; // [rsp+48h] [rbp-71h]
  _WORD v31[2]; // [rsp+4Ch] [rbp-6Dh] BYREF
  unsigned int v32; // [rsp+50h] [rbp-69h]
  __m128i v33; // [rsp+58h] [rbp-61h] BYREF
  __m128i v34; // [rsp+68h] [rbp-51h]
  __m128i v35; // [rsp+78h] [rbp-41h]
  __m128i v36; // [rsp+88h] [rbp-31h]
  _OWORD v37[6]; // [rsp+98h] [rbp-21h] BYREF
  unsigned __int16 v39; // [rsp+110h] [rbp+57h]
  __int64 v40; // [rsp+118h] [rbp+5Fh]

  v40 = a3;
  v39 = a2;
  v7 = 0;
  v32 = -1;
  v8 = 0;
  v9 = 0;
  v30 = 0;
  v10 = 0;
  v11 = 0;
  v12 = a4;
  v13 = a1;
  while ( v11 < v12 )
  {
    v31[0] = 0;
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 8LL * v11) + 24LL);
    v15 = *(_DWORD *)(v14 + 40);
    FilterPortRange = (__m128i *)GetFilterPortRange(&v33, v13, a2, v14);
    v17 = *a5;
    v18 = a5[1];
    v19 = *FilterPortRange;
    v20 = FilterPortRange[1];
    v35 = v19;
    v36 = v20;
    v37[0] = v19;
    v37[1] = v20;
    v33 = v17;
    v34 = v18;
    if ( (unsigned __int8)IsIntersectingRange(&v33, v37) && v15 == 4098 )
    {
      v7 = 1;
      goto LABEL_12;
    }
    if ( v15 == 4098 )
    {
      v9 = 1;
      v33 = v19;
      v34 = v21;
      v22 = IsBlockedByHigherWeightFilter(a1, v39, v40, (unsigned int)&v33, v11, (__int64)v31);
      epi16 = _mm_extract_epi16(v23, 4);
      v25 = _mm_extract_epi16(v19, 4);
      if ( v22 && (v25 > (unsigned __int16)(v31[0] + 1) || epi16 < (unsigned __int16)(v31[0] + 1)) )
        v9 = 0;
      v33 = v19;
      v34 = v23;
      if ( (unsigned __int8)IsBlockedByDifferentSublayer(a1, v39, v40, (unsigned int)&v33, v11, a4, (__int64)v31)
        && (v25 > (unsigned __int16)(v31[0] + 1) || epi16 < (unsigned __int16)(v31[0] + 1)) )
      {
        v9 = 0;
      }
      else if ( v9 )
      {
        v26 = a5->m128i_u16[4];
        if ( (unsigned __int16)v26 > v25 )
          v27 = v25 - v26 + 0xFFFF;
        else
          v27 = v25 - v26;
        if ( v27 < v32 )
        {
          v32 = v27;
          v8 = v11;
        }
      }
      v10 = v30;
    }
    else if ( v15 == 4097 && !v10 )
    {
      v29 = a5->m128i_u16[4];
      if ( (unsigned int)v35.m128i_i16[4] <= v29 && (unsigned int)v36.m128i_i16[4] >= v29 )
      {
        v30 = 1;
        v10 = 1;
        *a7 = v36.m128i_i16[4] + 1;
      }
    }
    v12 = a4;
    ++v11;
    a3 = v40;
    a2 = v39;
    v13 = a1;
  }
  v11 = -1;
  if ( v9 )
    v11 = v8;
LABEL_12:
  result = v11;
  *a6 = v7;
  return result;
}
