/*
 * XREFs of partial_fold @ 0x1802EE6B4
 * Callers:
 *     crc_fold_copy @ 0x1802EE1BC (crc_fold_copy.c)
 * Callees:
 *     <none>
 */

__m128i *__fastcall partial_fold(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4,
        __m128i *a5,
        __m128i *a6,
        __m128i *a7)
{
  __m128i v7; // xmm2
  __m128i v8; // xmm5
  __m128 v9; // xmm3
  __m128i v10; // xmm4
  __m128i v11; // xmm1
  __m128 v12; // xmm0
  __m128i v13; // xmm2
  __m128i *result; // rax
  __m128 v18; // xmm1

  v7 = _mm_loadu_si128(a4);
  v8 = _mm_loadu_si128(a3);
  v9 = (__m128)_mm_loadu_si128(&xmmword_1803E4DE0[a2 - 1]);
  v10 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&_xmm), v9);
  v11 = _mm_loadu_si128(a5);
  *(__m128 *)a3 = _mm_or_ps((__m128)_mm_shuffle_epi8(v7, (__m128i)v9), (__m128)_mm_shuffle_epi8(v8, v10));
  v12 = _mm_or_ps((__m128)_mm_shuffle_epi8(v11, (__m128i)v9), (__m128)_mm_shuffle_epi8(v7, v10));
  v13 = _mm_loadu_si128(a6);
  *a4 = (__m128i)v12;
  *(__m128 *)a5 = _mm_or_ps((__m128)_mm_shuffle_epi8(v13, (__m128i)v9), (__m128)_mm_shuffle_epi8(v11, v10));
  _XMM0 = _mm_shuffle_epi8(v8, (__m128i)v9);
  result = a7;
  __asm
  {
    pclmulqdq xmm5, cs:__xmm@0000000154442bd400000001c6e41596, 1
    pclmulqdq xmm0, cs:__xmm@0000000154442bd400000001c6e41596, 10h
  }
  v18 = (__m128)_mm_shuffle_epi8(_mm_loadu_si128(a7), (__m128i)v9);
  *a7 = (__m128i)v18;
  *(__m128 *)a6 = _mm_xor_ps(_mm_xor_ps(_XMM5, _mm_or_ps((__m128)_mm_shuffle_epi8(v13, v10), v18)), _XMM0);
  return result;
}
