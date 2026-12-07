/*
 * XREFs of __lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()_::_1_::catch$42
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall _lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()_::_1_::catch_42(__int64 a1, __int64 a2)
{
  const char *v3; // r9

  v3 = (const char *)(unsigned int)*winrt::to_hresult((_DWORD *)(a2 + 240));
  *(_DWORD *)(a2 + 256) = (_DWORD)v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 232),
      859LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v3);
  }
  return 0LL;
}
