/*
 * XREFs of ??$compute_boundaries@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YA?AUboundaries@0123@N@Z @ 0x180202BF0
 * Callers:
 *     ??$grisu2@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1N@Z @ 0x18020489C (--$grisu2@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1N@Z.c)
 * Callees:
 *     ?normalize@diyfp@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@SA?AU12345@U12345@@Z @ 0x18020F9E4 (-normalize@diyfp@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@SA-AU12345@U12345@@Z.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::compute_boundaries<double>(__int64 a1, double a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx
  char v4; // cl
  int v5; // r10d
  __m128i v6; // xmm2
  __m128i *v7; // r9
  __m128i v8; // xmm0
  __int64 v9; // r8
  __int64 v10; // r11
  __int64 v11; // r11
  __int64 result; // rax
  __m128i v13; // xmm2
  __m128i v14; // [rsp+20h] [rbp-30h] BYREF
  __m128i v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF

  v2 = *(_QWORD *)&a2 >> 52;
  v3 = *(_QWORD *)&a2 & 0xFFFFFFFFFFFFFLL;
  if ( *(_QWORD *)&a2 >> 52 )
  {
    v14.m128i_i64[0] = v3 + 0x10000000000000LL;
    v14.m128i_i32[2] = v2 - 1075;
  }
  else
  {
    v14.m128i_i64[0] = *(_QWORD *)&a2 & 0xFFFFFFFFFFFFFLL;
    v14.m128i_i32[2] = -1074;
  }
  if ( v3 || (v4 = 1, v2 <= 1) )
    v4 = 0;
  v5 = _mm_cvtsi128_si32(_mm_srli_si128(v14, 8));
  *(_QWORD *)&v16 = 2 * v14.m128i_i64[0] + 1;
  DWORD2(v16) = v5 - 1;
  if ( v4 )
  {
    v15.m128i_i64[0] = 4 * v14.m128i_i64[0] - 1;
    v15.m128i_i32[2] = v5 - 2;
  }
  else
  {
    v15.m128i_i32[2] = v5 - 1;
    v15.m128i_i64[0] = 2 * v14.m128i_i64[0] - 1;
  }
  v6 = v15;
  nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp::normalize(&v15, &v16, (unsigned int)(v5 - 1), &v14);
  v8 = *v7;
  DWORD2(v16) = v15.m128i_i32[2];
  v14 = v8;
  *(_QWORD *)&v16 = v6.m128i_i64[0] << ((unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v6, 8)) - v15.m128i_i8[8]);
  nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp::normalize(v10, &v14, v9, v7);
  result = v11;
  v13 = v15;
  *(_OWORD *)(v11 + 16) = v16;
  *(__m128i *)(v11 + 32) = v13;
  return result;
}
