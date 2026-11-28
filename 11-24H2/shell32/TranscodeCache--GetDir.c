/*
 * XREFs of TranscodeCache::GetDir @ 0x180233A78
 * Callers:
 *     TranscodeCache::ResolveKeyAndDir @ 0x180217B40 (TranscodeCache--ResolveKeyAndDir.c)
 *     ?Discard@TranscodeCache@@YAXXZ @ 0x18050D71C (-Discard@TranscodeCache@@YAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180120458 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HRESULT __fastcall TranscodeCache::GetDir(PWSTR pszPathOut)
{
  int CachePath; // eax
  int v3; // ebx
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  CachePath = CWallpaperRenderer::s_GetCachePath(pszPathIn);
  v3 = CachePath;
  if ( CachePath >= 0 )
    return PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"TranscodedWallpaperCache");
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C,
    (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
    (const char *)(unsigned int)CachePath);
  return v3;
}
