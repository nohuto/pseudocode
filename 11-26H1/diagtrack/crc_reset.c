/*
 * XREFs of crc_reset @ 0x18030CF78
 * Callers:
 *     deflate @ 0x18030A028 (deflate.c)
 * Callees:
 *     crc32 @ 0x1801F9058 (crc32.c)
 */

__int64 __fastcall crc_reset(__int64 a1)
{
  __m128i v1; // xmm2
  __int64 result; // rax
  __int64 v3; // rbx

  if ( x86_cpu_enable_simd )
  {
    v1 = _mm_loadu_si128((const __m128i *)(a1 + 132));
    *(__m128i *)(a1 + 68) = _mm_cvtsi32_si128(0x9DB42487);
    *(_OWORD *)(a1 + 84) = 0LL;
    *(_OWORD *)(a1 + 100) = 0LL;
    *(_OWORD *)(a1 + 116) = 0LL;
    *(__m128i *)(a1 + 132) = v1;
    result = *(_QWORD *)a1;
    *(_DWORD *)(*(_QWORD *)a1 + 76LL) = 0;
  }
  else
  {
    v3 = *(_QWORD *)a1;
    result = crc32(0LL, 0LL, 0);
    *(_DWORD *)(v3 + 76) = result;
  }
  return result;
}
