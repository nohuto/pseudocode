/*
 * XREFs of ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x18051DEA4
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     TranscodeCache::EnsureDir @ 0x1802104D8 (TranscodeCache--EnsureDir.c)
 *     TranscodeCache::ResolveKeyAndDir @ 0x180214E10 (TranscodeCache--ResolveKeyAndDir.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     TranscodeCache::CopySidecars @ 0x18051DB44 (TranscodeCache--CopySidecars.c)
 */

void __fastcall TranscodeCache::PopulateHDRSidecars(const WCHAR *this, char *a2, const unsigned __int16 *a3)
{
  _BYTE v4[32]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszMore[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszPath[264]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR pszPathOut[264]; // [rsp+510h] [rbp+410h] BYREF
  unsigned __int16 v9[264]; // [rsp+720h] [rbp+620h] BYREF

  if ( a2
    && *(_WORD *)a2
    && TranscodeCache::ResolveKeyAndDir(this, pszPathIn, (__int64)a3, (__int64)v4)
    && TranscodeCache::EnsureDir(pszPathIn) >= 0
    && (int)StringCchPrintfW(v9, 260LL, L"%s_HDR_*", a2) >= 0
    && (int)StringCchCopyW((char *)pszPath, 260LL, a2) >= 0
    && PathCchRemoveFileSpec(pszPath, 0x104uLL) >= 0
    && (int)StringCchPrintfW(pszMore, 80LL, L"%s%s", L"TranscodedWallpaper_", v4) >= 0
    && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore) >= 0 )
  {
    TranscodeCache::CopySidecars(v9, (__int64)pszPath, (__int64)pszPathOut);
  }
}
