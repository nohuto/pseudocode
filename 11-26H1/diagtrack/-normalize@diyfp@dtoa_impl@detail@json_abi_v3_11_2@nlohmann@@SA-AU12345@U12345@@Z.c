/*
 * XREFs of ?normalize@diyfp@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@SA?AU12345@U12345@@Z @ 0x18025B260
 * Callers:
 *     ??$compute_boundaries@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YA?AUboundaries@0123@N@Z @ 0x1802557C4 (--$compute_boundaries@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YA-AUboundaries@0123@N@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp::normalize(_OWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  bool v4; // sf
  _OWORD *result; // rax

  v2 = *(_QWORD *)a2;
  if ( *(__int64 *)a2 >= 0 )
  {
    v3 = *(_DWORD *)(a2 + 8);
    do
    {
      --v3;
      v4 = (v2 & 0x4000000000000000LL) != 0;
      v2 *= 2LL;
    }
    while ( !v4 );
    *(_QWORD *)a2 = v2;
    *(_DWORD *)(a2 + 8) = v3;
  }
  result = a1;
  *a1 = *(_OWORD *)a2;
  return result;
}
