/*
 * XREFs of ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1801588C4
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18001A028 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800842B0 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800FF894 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800FF9D8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     <none>
 */

bool CDesktopWatermark::s_IsCleanBoot(void)
{
  return GetSystemMetrics(67) == 0;
}
