/*
 * XREFs of ?Provider@FileExplorerLogging@FileExplorerTelemetryCommon@@SAPEBU_tlgProvider_t@@XZ @ 0x1801F1C10
 * Callers:
 *     ??1Completer@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAA@XZ @ 0x1802D816C (--1Completer@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEA.c)
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z @ 0x1802DA688 (-ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSour.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileExplorerLogging@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x1801F1C30 (-get@-$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileE.c)
 */

const struct _tlgProvider_t *__fastcall FileExplorerTelemetryCommon::FileExplorerLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<FileExplorerTelemetryCommon::FileExplorerLogging>::get(
                                             a1,
                                             _lambda_d832d9eaad68e5083d5596ff798c55a1_::_lambda_invoker_cdecl_)
                                         + 8);
}
