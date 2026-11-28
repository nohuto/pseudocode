/*
 * XREFs of ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x180507154
 * Callers:
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x18050AD40 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180031CF4 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800FF804 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *CWallpaperRenderer::s_GetTranscodedImagePath(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // r8d
  unsigned __int16 *TranscodedImagePath; // rbx
  _BYTE v5[80]; // [rsp+20h] [rbp-68h] BYREF

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v5, (__int64)"CWallpaperRenderer::s_GetTranscodedImagePath");
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v1, v0, v2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v5);
  return TranscodedImagePath;
}
