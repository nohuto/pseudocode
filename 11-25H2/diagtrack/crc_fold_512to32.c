/*
 * XREFs of crc_fold_512to32 @ 0x1802ECA0C
 * Callers:
 *     deflate @ 0x1800BB9B4 (deflate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall crc_fold_512to32(__int64 a1)
{
  __m128 v14; // xmm2
  __m128 v16; // xmm1
  __m128 v19; // xmm3
  __m128 v22; // xmm2

  _XMM3 = _mm_load_si128((const __m128i *)&xmmword_1803E2CA0);
  _XMM1 = _mm_loadu_si128((const __m128i *)(a1 + 68));
  _XMM2 = _XMM1;
  __asm { pclmulqdq xmm2, xmm3, 10h }
  __asm { pclmulqdq xmm1, xmm3, 1 }
  _XMM1 = _mm_xor_ps(_mm_xor_ps(_XMM2, (__m128)_mm_loadu_si128((const __m128i *)(a1 + 84))), _XMM1);
  __asm
  {
    pclmulqdq xmm2, xmm3, 1
    pclmulqdq xmm1, xmm3, 10h
  }
  _XMM1 = _mm_xor_ps(_mm_xor_ps(_XMM1, (__m128)_mm_loadu_si128((const __m128i *)(a1 + 100))), _XMM2);
  _XMM2 = _XMM1;
  __asm { pclmulqdq xmm2, xmm3, 10h }
  __asm { pclmulqdq xmm1, xmm3, 1 }
  _XMM1 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM2, (__m128)_mm_loadu_si128((const __m128i *)(a1 + 116))), _XMM1);
  v14 = (__m128)_mm_srli_si128(_XMM1, 8);
  __asm { pclmulqdq xmm1, cs:xmmword_1803E2CB0, 0 }
  v16 = _mm_xor_ps(_XMM1, v14);
  _XMM3 = _mm_slli_si128((__m128i)v16, 4);
  __asm { pclmulqdq xmm3, cs:xmmword_1803E2CB0, 10h }
  v19 = _mm_and_ps(_mm_xor_ps(_XMM3, v16), (__m128)xmmword_1803E2DE0);
  _XMM2 = v19;
  __asm { pclmulqdq xmm2, cs:xmmword_1803E2CC0, 0 }
  v22 = _mm_and_ps(_mm_xor_ps(_XMM2, v19), (__m128)xmmword_1803E2DD0);
  _XMM0 = v22;
  __asm { pclmulqdq xmm0, cs:xmmword_1803E2CC0, 10h }
  return (unsigned int)~_mm_extract_epi32((__m128i)_mm_xor_ps(_mm_xor_ps(_XMM0, v22), v19), 2);
}
