/*
 * XREFs of ?UpdateImageToSystemSetting@CDesktopWallpaper@@QEAAXXZ @ 0x1805103C8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ @ 0x18012CF0C (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801C2788 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x18021BE88 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 */

void __fastcall CDesktopWallpaper::UpdateImageToSystemSetting(CDesktopWallpaper *this)
{
  __int64 v1; // rcx

  CWallpaperRenderer::UpdateImage((CDesktopWallpaper *)((char *)this + 48));
  if ( DesktopPersonalizationTelemetry::IsEnabled(v1) )
    DesktopPersonalizationTelemetry::WallpaperUpdatedViaUpdateImageToSystemSetting();
}
