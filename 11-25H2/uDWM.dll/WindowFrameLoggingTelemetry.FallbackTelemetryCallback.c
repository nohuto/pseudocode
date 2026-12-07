/*
 * XREFs of ?FallbackTelemetryCallback@WindowFrameLoggingTelemetry@@SAX_NAEBUFailureInfo@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VWindowFrameLoggingTelemetry@@@details@wil@@QEAAPEAVWindowFrameLoggingTelemetry@@P6AXXZ@Z
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z
 */

void __fastcall WindowFrameLoggingTelemetry::FallbackTelemetryCallback(__int64 a1, const struct wil::FailureInfo *a2)
{
  char v3; // di
  __int64 *v4; // rax
  __int64 v5; // r9

  v3 = a1;
  v4 = wil::details::static_lazy<WindowFrameLoggingTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_522324fbb5dde8754aa82d91ec00ee97_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::OnErrorReported((wil::TraceLoggingProvider *)v4, v3, a2, v5);
}
