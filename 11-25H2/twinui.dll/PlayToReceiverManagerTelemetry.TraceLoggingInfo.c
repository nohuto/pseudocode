/*
 * XREFs of ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?get@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerTelemetry@@P6AXXZ@Z
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 */

void PlayToReceiverManagerTelemetry::TraceLoggingInfo(char *a1, ...)
{
  __int64 *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = wil::details::static_lazy<PlayToReceiverManagerTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_c3f155553e6b35b2bf2efd08c4a75a2e_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)v1, a1, va);
}
