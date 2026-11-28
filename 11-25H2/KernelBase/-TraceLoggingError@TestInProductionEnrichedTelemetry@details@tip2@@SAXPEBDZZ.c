/*
 * XREFs of ?TraceLoggingError@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x180176058
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D170 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?ReportTraceLoggingError@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x180175A0C (-ReportTraceLoggingError@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?get@?$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionEnrichedTelemetry@2tip2@@P6AXXZ@Z @ 0x180176B68 (-get@-$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestIn.c)
 */

void tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingError(const char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<tip2::details::TestInProductionEnrichedTelemetry>::get(
                                      a1,
                                      _lambda_a5d7ff6ad3d46e606dd670f87494c292_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingError(v1, a1, va);
}
