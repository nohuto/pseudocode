/*
 * XREFs of ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImagePath(int a1, unsigned __int16 *a2)
{
  int v4; // ebx
  int CachePath; // eax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int16 v10[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = -2147467259;
  CachePath = CWallpaperRenderer::s_GetCachePath(pszPath);
  if ( CachePath < 0 )
  {
    v6 = 4190LL;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)CachePath);
    return (unsigned int)v4;
  }
  CachePath = PathCchAppend(pszPath, 0x104uLL, L"Transcoded");
  v4 = CachePath;
  if ( CachePath < 0 )
  {
    v6 = 4193LL;
    goto LABEL_16;
  }
  if ( a1 < 0 )
  {
    v7 = StringCchCatW(pszPath, 260LL, (char *)L"Wallpaper");
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 4206LL;
      goto LABEL_12;
    }
  }
  else
  {
    CachePath = StringCchPrintfW(v10, 5LL, L"_%3.3d", (unsigned int)a1);
    v4 = CachePath;
    if ( CachePath < 0 )
    {
      v6 = 4199LL;
      goto LABEL_16;
    }
    v7 = StringCchCatW(pszPath, 260LL, (char *)v10);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 4201LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v8,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  if ( v4 >= 0 )
  {
    CachePath = PathCchCanonicalize(a2, 0x104uLL, pszPath);
    v4 = CachePath;
    if ( CachePath < 0 )
    {
      v6 = 4211LL;
      goto LABEL_16;
    }
  }
  return (unsigned int)v4;
}
