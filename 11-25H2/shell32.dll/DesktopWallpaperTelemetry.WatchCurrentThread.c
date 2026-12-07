/*
 * XREFs of ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ
 *     ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     _lambda_397c0afbd7523dc87f391627ca854fd3_::operator()
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator()
 *     _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator()
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopWallpaperTelemetry::WatchCurrentThread(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax

  v4 = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  *(_BYTE *)(a1 + 24) = 0;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = v4;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = a1;
  *(_BYTE *)(a1 + 72) = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 32));
  return a1;
}
