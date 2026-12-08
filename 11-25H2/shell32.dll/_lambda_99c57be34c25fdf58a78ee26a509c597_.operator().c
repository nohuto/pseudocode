/*
 * XREFs of _lambda_99c57be34c25fdf58a78ee26a509c597_::operator()
 * Callers:
 *     TranscodeCache::EnumMatching__lambda_99c57be34c25fdf58a78ee26a509c597___
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall lambda_99c57be34c25fdf58a78ee26a509c597_::operator()(__int64 a1, _WIN32_FIND_DATAW *a2)
{
  WCHAR *cFileName; // rdi
  PWSTR v4; // rsi
  const char *v5; // r9
  WCHAR NewFileName[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  cFileName = a2->cFileName;
  v4 = StrStrIW(a2->cFileName, L"_HDR_");
  if ( v4
    && PathCchCombine(pszPathOut, 0x104uLL, **(PCWSTR **)a1, cFileName) >= 0
    && (int)StringCchPrintfW(NewFileName, 260LL, L"%s%s", **(_QWORD **)(a1 + 8), v4) >= 0 )
  {
    if ( CopyFileW(pszPathOut, NewFileName, 0) )
    {
      ++**(_DWORD **)(a1 + 16);
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x9E,
        (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
        v5);
    }
  }
}
