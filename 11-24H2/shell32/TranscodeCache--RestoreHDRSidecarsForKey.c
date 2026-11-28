/*
 * XREFs of TranscodeCache::RestoreHDRSidecarsForKey @ 0x18050DDC4
 * Callers:
 *     ?TryHit@TranscodeCache@@YAJPEBG0PEAI1PEAM@Z @ 0x180217A30 (-TryHit@TranscodeCache@@YAJPEBG0PEAI1PEAM@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     TranscodeCache::CopySidecars @ 0x18050D6B8 (TranscodeCache--CopySidecars.c)
 */

__int64 __fastcall TranscodeCache::RestoreHDRSidecarsForKey(PCWSTR pszPathIn, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  __int64 v7; // rdx
  WCHAR pszMore[80]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+D0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v5 = 0;
  v6 = StringCchPrintfW(pszMore, 80LL, L"%s%s_HDR_*", L"TranscodedWallpaper_", a2);
  if ( v6 < 0 )
  {
    v7 = 515LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
  if ( v6 < 0 )
  {
    v7 = 517LL;
    goto LABEL_3;
  }
  LOBYTE(v5) = (unsigned int)TranscodeCache::CopySidecars(pszPathOut, (__int64)pszPathIn, a3) == 0;
  return v5;
}
