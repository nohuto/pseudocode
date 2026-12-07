/*
 * XREFs of ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 */

__int64 __fastcall CDesktopWallpaper::PlayPauseSpotlightVideoWallpaper(CDesktopWallpaper *this, unsigned __int8 a2)
{
  DesktopWallpaperTelemetry::TraceLoggingInfo("CDesktopWallpaper::PlayPauseSpotlightVideoWallpaper ShouldPause=%d", a2);
  return 1LL;
}
