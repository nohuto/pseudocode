/*
 * XREFs of ??$TraceDeferred@V_lambda_fe1da5e028869571e9bbee53eed3332d_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_fe1da5e028869571e9bbee53eed3332d_@@@Z
 * Callers:
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_fe1da5e028869571e9bbee53eed3332d_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_fe1da5e028869571e9bbee53eed3332d_@@K@Z
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_fe1da5e028869571e9bbee53eed3332d_>(void **a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_fe1da5e028869571e9bbee53eed3332d_>(
    a1,
    CurrentThreadId);
}
