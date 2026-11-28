/*
 * XREFs of ?grisu2@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z @ 0x18020F2DC
 * Callers:
 *     ??$grisu2@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1N@Z @ 0x18020489C (--$grisu2@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1N@Z.c)
 * Callees:
 *     ?grisu2_digit_gen@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z @ 0x18020F424 (-grisu2_digit_gen@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z.c)
 *     ?mul@diyfp@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@SA?AU12345@AEBU12345@0@Z @ 0x18020F940 (-mul@diyfp@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@SA-AU12345@AEBU12345@0@Z.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __m128i v10; // xmm1
  __m128i v11; // xmm0
  int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  __int128 v19; // [rsp+60h] [rbp-10h] BYREF

  v10 = `nlohmann::json_abi_v3_11_2::detail::dtoa_impl::get_cached_power_for_binary_exponent'::`2'::kCachedPowers[((-61 - *(_DWORD *)(a6 + 8) > 0) + 307 + 78913 * (-61 - *(_DWORD *)(a6 + 8)) / 0x40000) / 8];
  v11 = _mm_loadl_epi64((const __m128i *)&`nlohmann::json_abi_v3_11_2::detail::dtoa_impl::get_cached_power_for_binary_exponent'::`2'::kCachedPowers[((-61 - *(_DWORD *)(a6 + 8) > 0) + 307 + 78913 * (-61 - *(_DWORD *)(a6 + 8)) / 0x40000) / 8].m128i_u64[1]);
  *(_QWORD *)&v16 = `nlohmann::json_abi_v3_11_2::detail::dtoa_impl::get_cached_power_for_binary_exponent'::`2'::kCachedPowers[((-61 - *(_DWORD *)(a6 + 8) > 0) + 307 + 78913 * (-61 - *(_DWORD *)(a6 + 8)) / 0x40000) / 8].m128i_i64[0];
  DWORD2(v16) = _mm_cvtsi128_si32(v11);
  nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp::mul(&v19, a5, &v16);
  nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp::mul(&v17, a4, &v16);
  nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp::mul(&v18, a6, &v16);
  *(_QWORD *)&v16 = v17 + 1;
  DWORD2(v16) = DWORD2(v17);
  *(_QWORD *)&v17 = v18 - 1;
  DWORD2(v17) = DWORD2(v18);
  v12 = _mm_cvtsi128_si32(_mm_srli_si128(v10, 12));
  v13 = v19;
  v18 = v17;
  v14 = v16;
  *a3 = -v12;
  v19 = v13;
  v17 = v14;
  return ((__int64 (__fastcall *)(__int64, __int64, _DWORD *, __int128 *, __int128 *, __int128 *, _QWORD, _DWORD))nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2_digit_gen)(
           a1,
           a2,
           a3,
           &v17,
           &v19,
           &v18,
           v16,
           DWORD2(v16));
}
