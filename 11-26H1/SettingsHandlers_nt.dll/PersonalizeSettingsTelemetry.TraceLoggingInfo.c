/*
 * XREFs of ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ
 * Callers:
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?get@?$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAAPEAVPersonalizeSettingsTelemetry@@P6AXXZ@Z
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 */

void PersonalizeSettingsTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  __int64 *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = wil::details::static_lazy<PersonalizeSettingsTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_bd3c24da35c09c5e1f8a75f292aebc94_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)v1, a1, va);
}
