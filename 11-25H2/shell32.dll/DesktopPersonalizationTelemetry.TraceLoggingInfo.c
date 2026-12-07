/*
 * XREFs of ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ
 * Callers:
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     IsImageInDesktopSpotlightLocationCommonCheck
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 *     __security_check_cookie
 */

void DesktopPersonalizationTelemetry::TraceLoggingInfo(char *a1, ...)
{
  __int64 *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)v1, a1, va);
}
