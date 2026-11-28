/*
 * XREFs of __lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator()_::_1_::catch$8 @ 0x1803C022A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020C5FC (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall _lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator()_::_1_::catch_8(__int64 a1, __int64 a2)
{
  const char *v3; // r9

  v3 = (const char *)(unsigned int)*winrt::to_hresult((_DWORD *)(a2 + 64));
  *(_DWORD *)(a2 + 32) = (_DWORD)v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 280),
      (void *)0x35A,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
      v3);
  return 0LL;
}
