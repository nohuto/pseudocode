/*
 * XREFs of ??R?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x18017C70C
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18018A004 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x180321934 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 * Callees:
 *     ?_Get_random_product@?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA?AU_Unsigned128@2@_KI@Z @ 0x18017C89C (-_Get_random_product@-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA-AU_Unsigned128@2@_KI@Z.c)
 *     ?_Get_bits@?$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA_KXZ @ 0x18017C8F0 (-_Get_bits@-$_Rng_from_urng_v2@_KVrandom_device@std@@@std@@AEAA_KXZ.c)
 */

unsigned __int64 __fastcall std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::operator()(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned int i; // ebp
  unsigned int v5; // r14d
  __int64 bits; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rsi
  __m128i *random_product; // rax
  __m128i v12; // xmm1
  unsigned __int64 v13; // rcx
  unsigned __int128 v16; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0xFFFFFFFFLL;
  for ( i = 1; v3 < a2 - 1; v3 = (v3 << 32) | 0xFFFFFFFF )
    ++i;
  v5 = i - 1;
  bits = std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_bits();
  if ( i != 1 )
  {
    do
    {
      bits = std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_bits() | (bits << 32);
      --v5;
    }
    while ( v5 );
  }
  v16 = (unsigned __int64)bits * (unsigned __int128)a2;
  v7 = v3 & (bits * a2);
  v8 = *((_QWORD *)&v16 + 1);
  v9 = bits * a2;
  if ( v7 >= a2 || (v10 = (v3 - a2 + 1) % a2, v7 >= v10) )
  {
    v12 = (__m128i)v16;
  }
  else
  {
    do
    {
      random_product = (__m128i *)std::_Rng_from_urng_v2<unsigned __int64,std::random_device>::_Get_random_product(
                                    v7,
                                    &v16,
                                    a2,
                                    i);
      v12 = *random_product;
      v9 = random_product->m128i_i64[0];
    }
    while ( (v3 & random_product->m128i_i64[0]) < v10 );
    v8 = _mm_srli_si128(v12, 8).m128i_u64[0];
  }
  if ( _isa_available >= 2 )
    LOBYTE(v13) = __popcnt(v3);
  else
    v13 = (0x101010101010101LL
         * ((((v3 - ((v3 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
           + (((v3 - ((v3 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
           + ((((v3 - ((v3 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
             + (((v3 - ((v3 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
  v16 = (unsigned __int128)v12;
  if ( !(_BYTE)v13 )
    return v16;
  if ( (unsigned __int8)v13 < 0x40u )
    return (v9 >> v13) | (v8 << (64 - (unsigned __int8)v13));
  return v8 >> (v13 & 0x3F);
}
