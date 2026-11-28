/*
 * XREFs of ??$?0V?$allocator@W4byte@gsl@@@std@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBW4byte@gsl@@AEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x1802365E4
 * Callers:
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180109554 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180168EA0 (-_Buy_nonzero@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 */

__m128i **__fastcall std::vector<enum gsl::byte>::vector<enum gsl::byte>(__m128i **a1, __int64 a2, unsigned __int8 *a3)
{
  __m128i *v5; // rdx
  __int64 m128i_i64; // rax
  __m128i v7; // xmm0

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<enum gsl::byte>::_Buy_nonzero((__int64)a1, 0x20uLL);
  v5 = *a1;
  m128i_i64 = (__int64)(*a1)[2].m128i_i64;
  v7 = _mm_shuffle_epi32(_mm_cvtsi32_si128(16843009 * (unsigned int)*a3), 0);
  *v5 = v7;
  v5[1] = v7;
  a1[1] = (__m128i *)m128i_i64;
  return a1;
}
