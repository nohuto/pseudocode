/*
 * XREFs of ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800FF718
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800B37F0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800FF64C (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1801476F4 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801478A0 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180031D54 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800845C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800FF7CC (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800FF804 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CWallpaperRenderer::s_IsInternalFile(const unsigned __int16 *a1)
{
  const unsigned __int16 *v1; // rbx
  const unsigned __int16 *TranscodedImagePath; // rax
  int v4; // [rsp+20h] [rbp-60h] BYREF
  const char *v5; // [rsp+28h] [rbp-58h]
  __int64 v6; // [rsp+30h] [rbp-50h]
  char v7; // [rsp+38h] [rbp-48h]
  _QWORD v8[3]; // [rsp+40h] [rbp-40h] BYREF
  int v9; // [rsp+58h] [rbp-28h]
  int *v10; // [rsp+60h] [rbp-20h]
  char v11; // [rsp+68h] [rbp-18h]

  v1 = a1;
  v7 = 0;
  v4 = 0;
  v5 = "CWallpaperRenderer::s_IsInternalFile";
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
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  LOBYTE(v1) = CMemoryCachedImage::IsSameFile(v1, TranscodedImagePath);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v4);
  return (char)v1;
}
