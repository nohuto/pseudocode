/*
 * XREFs of TranscodeCache::GetEntryPaths @ 0x18050D7A8
 * Callers:
 *     TranscodeCache::TryRead @ 0x18050DEA8 (TranscodeCache--TryRead.c)
 *     TranscodeCache::Write @ 0x18050E200 (TranscodeCache--Write.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall TranscodeCache::GetEntryPaths(PCWSTR pszPathIn, __int64 a2, PWSTR pszPathOut, PWSTR a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  WCHAR pszMore[80]; // [rsp+30h] [rbp-D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v8 = StringCchPrintfW(pszMore, 80LL, L"%s%s", L"TranscodedWallpaper_", a2);
  if ( v8 < 0 )
  {
    v9 = 105LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
  if ( v8 < 0 )
  {
    v9 = 106LL;
    goto LABEL_3;
  }
  v8 = StringCchPrintfW(pszMore, 80LL, L"%s%s%s", L"TranscodedWallpaper_", a2, L".meta");
  if ( v8 < 0 )
  {
    v9 = 107LL;
    goto LABEL_3;
  }
  v8 = PathCchCombine(a4, 0x104uLL, pszPathIn, pszMore);
  if ( v8 < 0 )
  {
    v9 = 108LL;
    goto LABEL_3;
  }
  return 0LL;
}
