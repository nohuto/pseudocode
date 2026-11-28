/*
 * XREFs of ??$compute_boundaries@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YA?AUboundaries@0123@N@Z @ 0x1802557C4
 * Callers:
 *     ??$grisu2@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1N@Z @ 0x18025646C (--$grisu2@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1N@Z.c)
 * Callees:
 *     ?normalize@diyfp@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@SA?AU12345@U12345@@Z @ 0x18025B260 (-normalize@diyfp@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@SA-AU12345@U12345@@Z.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::compute_boundaries<double>(__int64 a1, double a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // r9d
  __int64 v6; // r11
  char v7; // r10
  char v8; // r9
  __int64 result; // rax
  __int128 v10; // xmm2
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h]
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-18h] BYREF

  v3 = *(_QWORD *)&a2 & 0xFFFFFFFFFFFFFLL;
  if ( *(_QWORD *)&a2 >> 52 )
  {
    v5 = (*(_QWORD *)&a2 >> 52) - 1075;
    v4 = v3 + 0x10000000000000LL;
    v11 = v3 + 0x10000000000000LL;
  }
  else
  {
    v4 = *(_QWORD *)&a2 & 0xFFFFFFFFFFFFFLL;
    v11 = *(_QWORD *)&a2 & 0xFFFFFFFFFFFFFLL;
    v5 = -1074;
  }
  v12 = v5;
  *(_QWORD *)&v13 = 2 * v4 + 1;
  DWORD2(v13) = v5 - 1;
  nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp::normalize(&v14, &v13);
  DWORD2(v13) = DWORD2(v14);
  *(_QWORD *)&v13 = (v6 - 1) << (v8 + (v7 ^ 1u) - BYTE8(v14) - 2);
  nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp::normalize(a1, &v11);
  result = a1;
  v10 = v14;
  *(_OWORD *)(a1 + 16) = v13;
  *(_OWORD *)(a1 + 32) = v10;
  return result;
}
