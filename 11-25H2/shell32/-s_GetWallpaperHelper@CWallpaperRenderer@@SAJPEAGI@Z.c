/*
 * XREFs of ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800B38D8
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800B37F0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800FF64C (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1801476F4 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801478A0 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180147D34 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x1801AF510 (-GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x180503810 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x18050AD40 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180031D54 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800845C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::s_GetWallpaperHelper(unsigned __int16 *a1)
{
  signed int Error; // ebx
  int v4; // [rsp+20h] [rbp-E0h] BYREF
  const char *v5; // [rsp+28h] [rbp-D8h]
  __int64 v6; // [rsp+30h] [rbp-D0h]
  char v7; // [rsp+38h] [rbp-C8h]
  _QWORD v8[3]; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+58h] [rbp-A8h]
  int *v10; // [rsp+60h] [rbp-A0h]
  char v11; // [rsp+68h] [rbp-98h]
  _BYTE pvParam[528]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a1 = 0;
  v7 = 0;
  v4 = 0;
  v5 = "CWallpaperRenderer::s_GetWallpaperHelper";
  v6 = 0LL;
  v8[0] = 0LL;
  v8[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
            (__int64)a1,
            (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v8[2] = 0LL;
  v9 = 0;
  v10 = &v4;
  v11 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  memset_0(pvParam, 0, 0x208uLL);
  if ( SystemParametersInfoW(0x73u, 0x104u, pvParam, 0) && (unsigned int)SHExpandEnvironmentStringsW(pvParam, a1, 260LL) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DB2,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)Error);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v4);
  return (unsigned int)Error;
}
