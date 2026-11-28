/*
 * XREFs of ?CreateStringArray@?$consume_Windows_Foundation_IPropertyValueStatics@UIPropertyValueStatics@Foundation@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBUhstring@winrt@@@3@@Z @ 0x180473D90
 * Callers:
 *     ??R_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x180472AE0 (--R_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Foundation_IPropertyValueStatics<winrt::Windows::Foundation::IPropertyValueStatics>::CreateStringArray(
        __int64 **a1,
        _QWORD *a2,
        __m128i *a3)
{
  __int64 *v3; // rcx
  __int64 v6; // rax
  __m128i v7; // xmm0
  __int64 v8; // r8
  int v9; // eax
  _QWORD *result; // rax
  int v11; // [rsp+34h] [rbp-34h] BYREF
  int v12; // [rsp+38h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h]
  _QWORD *v14; // [rsp+50h] [rbp-18h] BYREF

  v14 = a2;
  v3 = *a1;
  v14 = 0LL;
  v13 = 0LL;
  v6 = *v3;
  v7 = *a3;
  v8 = 8LL;
  v12 = 0;
  if ( _mm_cvtsi128_si32(_mm_srli_si128(v7, 8)) )
    v8 = v7.m128i_i64[0];
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD **))(v6 + 296))(v3, a3->m128i_u32[2], v8, &v14);
  winrt::check_hresult(&v11, v9, (__int64)&v12);
  result = a2;
  *a2 = v14;
  return result;
}
