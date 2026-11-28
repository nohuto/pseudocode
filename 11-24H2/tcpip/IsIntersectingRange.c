/*
 * XREFs of IsIntersectingRange @ 0x1400EA538
 * Callers:
 *     FindClosestMatchingPermitFilter @ 0x1400E9FCC (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1400EA208 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1400EA320 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x14016B9CC (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     <none>
 */

char __fastcall IsIntersectingRange(__m128i *a1, __int64 a2)
{
  char v2; // r8
  unsigned __int16 v3; // r9
  unsigned __int16 epi16; // ax
  unsigned __int16 v6; // r9
  unsigned __int16 v7; // ax
  __int128 v8; // xmm0
  unsigned __int16 v9; // r9
  __m128i v10; // xmm1
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // ax

  v2 = 0;
  v3 = *(_WORD *)(a2 + 8);
  epi16 = _mm_extract_epi16(*a1, 4);
  if ( (unsigned __int16)a1[1].m128i_i64[1] >= v3 && epi16 <= v3 )
    return 1;
  v6 = *(_WORD *)(a2 + 24);
  v7 = _mm_extract_epi16(*a1, 4);
  if ( (unsigned __int16)a1[1].m128i_i64[1] >= v6 && v7 <= v6 )
    return 1;
  v8 = *(_OWORD *)(a2 + 16);
  v9 = a1->m128i_u16[4];
  v10 = *(__m128i *)a2;
  v11 = _mm_extract_epi16(*(__m128i *)a2, 4);
  if ( (unsigned __int16)*(_QWORD *)(a2 + 24) >= v9 && v11 <= v9 )
    return 1;
  v12 = a1[1].m128i_u16[4];
  v13 = _mm_extract_epi16(v10, 4);
  if ( WORD4(v8) >= v12 && v13 <= v12 )
    return 1;
  return v2;
}
