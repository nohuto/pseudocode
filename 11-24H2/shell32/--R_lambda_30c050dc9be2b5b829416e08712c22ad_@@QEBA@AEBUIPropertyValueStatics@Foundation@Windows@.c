/*
 * XREFs of ??R_lambda_30c050dc9be2b5b829416e08712c22ad_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x180472914
 * Callers:
 *     ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z @ 0x18046F500 (--$box_value@_N$0A@@winrt@@YA-AUIInspectable@Foundation@Windows@0@AEB_N@Z.c)
 *     ??$call@AEAV_lambda_30c050dc9be2b5b829416e08712c22ad_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_30c050dc9be2b5b829416e08712c22ad_@@@Z @ 0x18046F59C (--$call@AEAV_lambda_30c050dc9be2b5b829416e08712c22ad_@@@-$factory_cache_entry@UPropertyValue@Fou.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_30c050dc9be2b5b829416e08712c22ad_::operator()(_BYTE **a1, _QWORD *a2, __int64 **a3)
{
  _BYTE *v3; // rax
  _QWORD *v4; // rbx
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  _QWORD *result; // rax
  int v9; // [rsp+24h] [rbp-34h] BYREF
  int v10; // [rsp+28h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]
  _QWORD *v12; // [rsp+40h] [rbp-18h] BYREF

  v12 = a2;
  v3 = *a1;
  v4 = a2;
  v5 = *a3;
  v12 = 0LL;
  v10 = 0;
  LOBYTE(a2) = *v3;
  v6 = *v5;
  v11 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, _QWORD **))(v6 + 136))(v5, a2, &v12);
  winrt::check_hresult(&v9, v7, (__int64)&v10);
  result = v4;
  *v4 = v12;
  return result;
}
