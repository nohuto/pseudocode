/*
 * XREFs of ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804CF7C0 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 *     _lambda_397c0afbd7523dc87f391627ca854fd3_::operator() @ 0x1804ECF2C (_lambda_397c0afbd7523dc87f391627ca854fd3_--operator().c)
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator() @ 0x1804ECFBC (_lambda_42468ce1b218d9201a0590b95eca2457_--operator().c)
 *     _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator() @ 0x1804ED0A4 (_lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_--operator().c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x1804ED9C4 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z @ 0x1804EFD10 (-OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Wi.c)
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z @ 0x1804EFE30 (-OnDirect3DDeviceLost@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DD.c)
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z @ 0x1804F34D4 (-ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804F4570 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1804F5270 (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z @ 0x1804F53DC (-GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x1804F5684 (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 *     ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z @ 0x1804F56F8 (-GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1804F5798 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804F6010 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804F6D84 (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804F6E14 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804F7374 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x1804F9D28 (-s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804FA09C (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1804FA4B0 (-s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804FA6F0 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x1800518C4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180051A10 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopWallpaperTelemetry::WatchCurrentThread(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
         a1,
         _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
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
