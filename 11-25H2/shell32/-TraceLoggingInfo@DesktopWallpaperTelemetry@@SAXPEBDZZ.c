/*
 * XREFs of ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E0CEC
 * Callers:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E0B28 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x1800E2630 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1800E3C90 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DA708 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     _lambda_715ed22b9b510a2264f503cf468573e2_::operator() @ 0x180353400 (_lambda_715ed22b9b510a2264f503cf468573e2_--operator().c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x180353790 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180353BD0 (-Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1804FA530 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1804FBC10 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x1804FE0E8 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x1804FE16C (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x1804FE1E8 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x1804FE264 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 *     ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z @ 0x18050D5F0 (-PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z.c)
 *     ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z @ 0x18050E0D0 (-ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050F220 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x1805111C4 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180031D54 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x1800E2898 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void DesktopWallpaperTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  __int64 *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)v1, a1, va);
}
