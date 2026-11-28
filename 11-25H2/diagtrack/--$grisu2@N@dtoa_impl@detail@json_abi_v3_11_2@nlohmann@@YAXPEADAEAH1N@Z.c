/*
 * XREFs of ??$grisu2@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1N@Z @ 0x18020489C
 * Callers:
 *     ??$to_chars@N@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADPEBDN@Z @ 0x180204C74 (--$to_chars@N@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADPEBDN@Z.c)
 * Callees:
 *     ??$compute_boundaries@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YA?AUboundaries@0123@N@Z @ 0x180202BF0 (--$compute_boundaries@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YA-AUboundaries@0123@N@Z.c)
 *     ?grisu2@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z @ 0x18020F2DC (-grisu2@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2<double>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        double a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm3
  __int128 v9; // xmm1
  __int128 v11; // [rsp+30h] [rbp-68h] BYREF
  __int128 v12; // [rsp+40h] [rbp-58h] BYREF
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v14[48]; // [rsp+60h] [rbp-38h] BYREF

  v7 = (__int128 *)nlohmann::json_abi_v3_11_2::detail::dtoa_impl::compute_boundaries<double>((__int64)v14, a4);
  v8 = *v7;
  v9 = v7[1];
  v11 = v7[2];
  v12 = v8;
  v13 = v9;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *, __int128 *, __int128 *))nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2)(
           a1,
           a2,
           a3,
           &v13,
           &v12,
           &v11);
}
