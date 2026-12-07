/*
 * XREFs of ?UpdateImageToSystemSetting@CDesktopWallpaper@@QEAAXXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ
 */

void __fastcall CDesktopWallpaper::UpdateImageToSystemSetting(CDesktopWallpaper *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  CWallpaperRenderer::UpdateImage((CDesktopWallpaper *)((char *)this + 48));
  if ( DesktopPersonalizationTelemetry::IsEnabled(v1) )
  {
    DesktopPersonalizationTelemetry::WallpaperUpdatedViaUpdateImageToSystemSetting(v2);
  }
}
