/*
 * XREFs of ?PostVisit@RepetitionWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1801BC7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::RepetitionWalker::PostVisit(
        re2::RepetitionWalker *this,
        struct re2::Regexp *a2,
        __int64 a3,
        unsigned int a4,
        int *a5,
        unsigned int a6)
{
  int v6; // edx
  signed __int64 v7; // rax
  __m128i v8; // xmm1
  __m128i v9; // xmm2
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __int64 v13; // rax
  __int64 v14; // rdx
  int *v15; // rcx
  __int64 result; // rax

  v6 = 0;
  if ( (int)a6 <= 0 )
    return a4;
  if ( a6 >= 8 && _isa_available >= 2 )
  {
    v7 = 0LL;
    v8 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a4), 0);
    v9 = v8;
    do
    {
      v6 += 8;
      v8 = _mm_min_epi32(v8, _mm_loadu_si128((const __m128i *)&a5[v7]));
      v10 = _mm_loadu_si128((const __m128i *)&a5[v7 + 4]);
      v7 += 8LL;
      v9 = _mm_min_epi32(v9, v10);
    }
    while ( v7 < (__int64)((int)a6 & 0xFFFFFFFFFFFFFFF8uLL) );
    v11 = _mm_min_epi32(v8, v9);
    v12 = _mm_min_epi32(v11, _mm_srli_si128(v11, 8));
    a4 = _mm_cvtsi128_si32(_mm_min_epi32(v12, _mm_srli_si128(v12, 4)));
    if ( v6 >= (int)a6 )
      return a4;
  }
  v13 = v6;
  v14 = a6 - v6;
  v15 = &a5[v13];
  do
  {
    result = (unsigned int)*v15++;
    if ( (int)result >= (int)a4 )
      result = a4;
    a4 = result;
    --v14;
  }
  while ( v14 );
  return result;
}
