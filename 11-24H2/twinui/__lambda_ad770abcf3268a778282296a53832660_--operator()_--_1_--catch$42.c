/*
 * XREFs of __lambda_ad770abcf3268a778282296a53832660_::operator()_::_1_::catch$42 @ 0x1803BC659
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020D47C (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall _lambda_ad770abcf3268a778282296a53832660_::operator()_::_1_::catch_42(__int64 a1, __int64 a2)
{
  const char *v3; // r9

  v3 = (const char *)(unsigned int)*winrt::to_hresult((_DWORD *)(a2 + 240));
  *(_DWORD *)(a2 + 256) = (_DWORD)v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 232),
      (void *)0x364,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v3);
  return 0LL;
}
