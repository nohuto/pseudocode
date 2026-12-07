/*
 * XREFs of TranscodeCache::GetDir
 * Callers:
 *     ?Discard@TranscodeCache@@YAXXZ
 *     TranscodeCache::ResolveKeyAndDir
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 *     __security_check_cookie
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
  {
    return PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"TranscodedWallpaperCache");
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    44LL,
    (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
    (const char *)(unsigned int)CachePath);
  return v3;
}
