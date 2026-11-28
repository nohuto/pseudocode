/*
 * XREFs of ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800FF894
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18003DFF8 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotifi.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800403E8 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18004045C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x180041874 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800FFA58 (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800FFD84 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1801000B4 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1801002C0 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x180100388 (-PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@P.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x18013FE88 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1801588C4 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ @ 0x180231488 (-s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804CFD58 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

void __fastcall CDesktopBrowser::_PaintDesktopWatermarkText(CDesktopBrowser *this, HWND a2, HDC a3)
{
  bool v6; // [rsp+30h] [rbp-138h]
  struct tagRECT v7; // [rsp+40h] [rbp-128h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
    3u);
  if ( !CDesktopWatermark::s_IsDrawVersionAlwaysSet()
    && !CDesktopWatermark::s_IsCanPaintDesktopSet()
    && CDesktopWatermark::s_IsCleanBoot()
    && !CDesktopWatermark::s_IsTestSigningEnabled()
    && !CDesktopWatermark::s_IsDUTModeEnabled()
    && !CDesktopWatermark::s_IsTimeBasedLicenseOn()
    && IsProductionConfiguration()
    && !CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
  {
    if ( !CDesktopWatermark::s_IsMachineUnsupported() )
      return;
    CDesktopWatermark::s_showProductAndBuildStrings = 0;
  }
  if ( !*((_BYTE *)this + 295)
    && CDesktopBrowser::_EnsureDesktopWallpaper(this)
    && CDesktopBrowser::GetViewRectsMinusToolbar(this, *((_DWORD *)this + 75), &v7) )
  {
    CWallpaperRenderer::PaintDesktopWatermarkText(
      (CWallpaperRenderer *)(*((_QWORD *)this + 54) + 48LL),
      a2,
      a3,
      *((_DWORD *)this + 75),
      (HMONITOR *)this + 38,
      &v7,
      v6);
  }
}
