/*
 * XREFs of ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1804BF320
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180107244 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1801E4248 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 */

__int64 __fastcall CDesktopBrowser::GetWallpaperVisual(__int64 a1, HMONITOR a2, _QWORD *a3)
{
  if ( CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)(a1 - 72)) )
    return CWallpaperRenderer::GetWallpaperVisual(*(_QWORD *)(a1 + 360) + 48LL, a2, a3);
  else
    return 2147500037LL;
}
