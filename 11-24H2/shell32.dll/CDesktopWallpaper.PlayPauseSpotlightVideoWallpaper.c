/*
 * XREFs of ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$DesktopSpotlightVideoWallpaperState@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z
 *     ?HasActiveVideoWallpaper@CWallpaperRenderer@@QEBA_NXZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ
 *     __security_check_cookie
 *     IsDesktopSpotlightEnabledWithVideo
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
