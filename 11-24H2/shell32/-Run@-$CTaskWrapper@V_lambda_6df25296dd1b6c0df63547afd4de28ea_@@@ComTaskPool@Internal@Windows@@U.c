/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802E80F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6df25296dd1b6c0df63547afd4de28ea_>::Run(
        __int64 a1)
{
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ClassifyAndLogActionSource(
    *(const struct FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext **)(a1 + 32),
    (const struct FileExplorerTelemetryCommon::TraceOriginContext *)(a1 + 16));
}
