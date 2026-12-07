/*
 * XREFs of ?FallbackTelemetryCallback@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAX_NAEBUFailureInfo@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@@details@wil@@QEAAPEAVContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@P6AXXZ@Z
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z
 */

void __fastcall ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::FallbackTelemetryCallback(
        __int64 a1,
        const struct wil::FailureInfo *a2)
{
  char v3; // di
  __int64 *v4; // rax
  __int64 v5; // r9

  v3 = a1;
  v4 = wil::details::static_lazy<ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_f445b1b04a1e911cb28a3e84927aae7d_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::OnErrorReported((wil::TraceLoggingProvider *)v4, v3, a2, v5);
}
