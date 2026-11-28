/*
 * XREFs of ??R?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x1801DF258
 * Callers:
 *     ??$?RVrandom_device@std@@@?$uniform_int_distribution@_K@std@@QEAA_KAEAVrandom_device@1@@Z @ 0x1801E6D54 (--$-RVrandom_device@std@@@-$uniform_int_distribution@_K@std@@QEAA_KAEAVrandom_device@1@@Z.c)
 * Callees:
 *     ??$_Checked_popcount@_K@std@@YAH_K@Z @ 0x1801DF34C (--$_Checked_popcount@_K@std@@YAH_K@Z.c)
 *     ?_Get_random_product@?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA?AU_Unsigned128@2@_KI@Z @ 0x1801DF3C0 (-_Get_random_product@-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA-AU_Unsigned128@2@_KI@Z.c)
 */

unsigned __int64 __fastcall std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::operator()(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned int i; // esi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  __m128i v7; // xmm0
  unsigned __int8 v8; // al
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // xmm0_8
  __m128i v13; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0xFFFFFFFFLL;
  for ( i = 1; v3 < a2 - 1; v3 = (v3 << 32) | 0xFFFFFFFF )
    ++i;
  std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_random_product(0xFFFFFFFFLL, &v13, a2, i);
  v5 = v3 & v13.m128i_i64[0];
  if ( (v3 & v13.m128i_i64[0]) >= a2 || (v6 = (v3 - a2 + 1) % a2, v5 >= v6) )
  {
    v7.m128i_i64[1] = v13.m128i_i64[1];
  }
  else
  {
    do
      v7 = *(__m128i *)std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_random_product(v5, &v13, a2, i);
    while ( (v3 & v7.m128i_i64[0]) < v6 );
  }
  *(double *)v7.m128i_i64 = std::_Checked_popcount<unsigned __int64>(v3);
  v13 = v7;
  if ( !v8 )
    return v13.m128i_i64[0];
  v10 = _mm_srli_si128(v7, 8).m128i_u64[0];
  if ( v8 < 0x40u )
    return (v9 >> v8) | (v10 << (64 - v8));
  else
    return v10 >> v8;
}
