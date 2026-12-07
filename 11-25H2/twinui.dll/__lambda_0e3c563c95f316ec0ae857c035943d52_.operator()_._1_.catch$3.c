/*
 * XREFs of __lambda_0e3c563c95f316ec0ae857c035943d52_::operator()_::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall _lambda_0e3c563c95f316ec0ae857c035943d52_::operator()_::_1_::catch_3(__int64 a1, __int64 a2)
{
  const char *v3; // r9

  v3 = (const char *)(unsigned int)*winrt::to_hresult((_DWORD *)(a2 + 32));
  *(_DWORD *)(a2 + 32) = (_DWORD)v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 120),
      588LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v3);
  }
  return 0LL;
}
