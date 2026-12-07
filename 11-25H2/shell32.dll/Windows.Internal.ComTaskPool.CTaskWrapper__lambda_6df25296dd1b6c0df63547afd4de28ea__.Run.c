/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6df25296dd1b6c0df63547afd4de28ea_>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ClassifyAndLogActionSource(
    *(const struct FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext **)(a1 + 32),
    (const struct FileExplorerTelemetryCommon::TraceOriginContext *)(a1 + 16),
    a3,
    a4);
}
