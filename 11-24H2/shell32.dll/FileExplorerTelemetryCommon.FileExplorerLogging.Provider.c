/*
 * XREFs of ?Provider@FileExplorerLogging@FileExplorerTelemetryCommon@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1Completer@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAA@XZ
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileExplorerLogging@FileExplorerTelemetryCommon@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall FileExplorerTelemetryCommon::FileExplorerLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<FileExplorerTelemetryCommon::FileExplorerLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_d832d9eaad68e5083d5596ff798c55a1_::_lambda_invoker_cdecl_)[1];
}
