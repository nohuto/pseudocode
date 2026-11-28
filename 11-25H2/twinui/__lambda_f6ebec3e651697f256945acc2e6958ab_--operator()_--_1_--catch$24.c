/*
 * XREFs of __lambda_f6ebec3e651697f256945acc2e6958ab_::operator()_::_1_::catch$24 @ 0x1803C209A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020C5FC (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall _lambda_f6ebec3e651697f256945acc2e6958ab_::operator()_::_1_::catch_24(__int64 a1, __int64 a2)
{
  const char *v3; // r9

  v3 = (const char *)(unsigned int)*winrt::to_hresult((_DWORD *)(a2 + 152));
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 136),
      (void *)0x696,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v3);
  return 0LL;
}
