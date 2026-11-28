/*
 * XREFs of _lambda_99c57be34c25fdf58a78ee26a509c597_::operator() @ 0x18051DA3C
 * Callers:
 *     TranscodeCache::EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___ @ 0x18051BF4C (TranscodeCache--EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall lambda_99c57be34c25fdf58a78ee26a509c597_::operator()(__int64 a1, __int64 a2)
{
  const WCHAR *v2; // rdi
  PWSTR v4; // rsi
  const char *v5; // r9
  WCHAR NewFileName[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  v2 = (const WCHAR *)(a2 + 44);
  v4 = StrStrIW((PCWSTR)(a2 + 44), L"_HDR_");
  if ( v4
    && PathCchCombine(pszPathOut, 0x104uLL, **(PCWSTR **)a1, v2) >= 0
    && (int)StringCchPrintfW(NewFileName, 260LL, L"%s%s", **(_QWORD **)(a1 + 8), v4) >= 0 )
  {
    if ( CopyFileW(pszPathOut, NewFileName, 0) )
      ++**(_DWORD **)(a1 + 16);
    else
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x9E,
        (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
        v5);
  }
}
