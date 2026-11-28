/*
 * XREFs of ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E299C
 * Callers:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E27D8 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x1800E43DC (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1800E5828 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DF718 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     _lambda_715ed22b9b510a2264f503cf468573e2_::operator() @ 0x18034BE70 (_lambda_715ed22b9b510a2264f503cf468573e2_--operator().c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18034C200 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18034C640 (-Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1804ED930 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1804EEB20 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x1804F0928 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x1804F09AC (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x1804F0A28 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x1804F0AA4 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 *     ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z @ 0x1804FE580 (-PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z.c)
 *     ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z @ 0x1804FEFF0 (-ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804FFC90 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180501B94 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x1800518C4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x1800E4644 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
