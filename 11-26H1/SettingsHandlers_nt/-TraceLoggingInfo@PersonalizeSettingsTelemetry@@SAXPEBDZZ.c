/*
 * XREFs of ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ @ 0x180199C30
 * Callers:
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x180198CD4 (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180199540 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x1801997DC (-SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV-$ComPtr@UIDesktopWallpaperPriv.c)
 * Callees:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18019903C (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?get@?$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAAPEAVPersonalizeSettingsTelemetry@@P6AXXZ@Z @ 0x180199DE4 (-get@-$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAAPEAVPersonalizeSettingsTelem.c)
 */

void PersonalizeSettingsTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<PersonalizeSettingsTelemetry>::get(
                                      a1,
                                      _lambda_bd3c24da35c09c5e1f8a75f292aebc94_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, a1, va);
}
