/*
 * XREFs of ??R_lambda_301fe9d163e2968fdb6572d98e70c887_@@QEBA@AEBUILanguageStatics@Globalization@Windows@winrt@@@Z @ 0x180128994
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_301fe9d163e2968fdb6572d98e70c887_@@CA@AEBUILanguageStatics@Globalization@Windows@winrt@@@Z @ 0x180125730 (-_lambda_invoker_cdecl_@_lambda_301fe9d163e2968fdb6572d98e70c887_@@CA@AEBUILanguageStatics@Globa.c)
 *     ?CurrentInputMethodLanguageTag@Language@Globalization@Windows@winrt@@SA@XZ @ 0x180129DB0 (-CurrentInputMethodLanguageTag@Language@Globalization@Windows@winrt@@SA@XZ.c)
 *     ?MakeAvailableAsync@LanguageModel@Generative@AI@Windows@Microsoft@winrt@@SA@XZ @ 0x18012B4F0 (-MakeAvailableAsync@LanguageModel@Generative@AI@Windows@Microsoft@winrt@@SA@XZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_301fe9d163e2968fdb6572d98e70c887_::operator()(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  _QWORD *result; // rax
  int v7; // [rsp+24h] [rbp-34h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  _QWORD *v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = a2;
  v3 = *a3;
  v10 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 56LL))(v3, &v10);
  winrt::check_hresult(&v7, v5, (__int64)&v8);
  result = a2;
  *a2 = v10;
  return result;
}
