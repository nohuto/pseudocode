/*
 * XREFs of ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z @ 0x1804FE580
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E299C (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$DesktopSpotlightVideoWallpaperState@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x1804F1B94 (--$DesktopSpotlightVideoWallpaperState@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ?HasActiveVideoWallpaper@CWallpaperRenderer@@QEBA_NXZ @ 0x1804F5854 (-HasActiveVideoWallpaper@CWallpaperRenderer@@QEBA_NXZ.c)
 *     IsDesktopSpotlightEnabledWithVideo @ 0x1804F59EC (IsDesktopSpotlightEnabledWithVideo.c)
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ @ 0x1804F72A8 (-UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::PlayPauseSpotlightVideoWallpaper(CDesktopWallpaper *this, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  bool v5; // di
  char v7[8]; // [rsp+20h] [rbp-18h] BYREF

  DesktopWallpaperTelemetry::TraceLoggingInfo("CDesktopWallpaper::PlayPauseSpotlightVideoWallpaper ShouldPause=%d", a2);
  v4 = 0;
  v5 = a2 != 0;
  v7[0] = v5;
  if ( IsDesktopSpotlightEnabledWithVideo()
    && CWallpaperRenderer::HasActiveVideoWallpaper((CDesktopWallpaper *)((char *)this + 16)) )
  {
    *((_BYTE *)this + 107) = v5;
    CWallpaperRenderer::UpdateAllVideoWallpapers((CDesktopWallpaper *)((char *)this + 16));
    DesktopWallpaperTelemetry::DesktopSpotlightVideoWallpaperState<bool &>(v7);
  }
  else
  {
    return 1;
  }
  return v4;
}
