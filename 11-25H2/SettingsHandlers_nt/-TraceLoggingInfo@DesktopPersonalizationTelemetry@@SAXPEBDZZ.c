/*
 * XREFs of ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ @ 0x1801F6D40
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1801F5D98 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 * Callees:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x180042EC8 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x1801F786C (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizatio.c)
 */

void DesktopPersonalizationTelemetry::TraceLoggingInfo(char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
                                      a1,
                                      _lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, a1, va);
}
