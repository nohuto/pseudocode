/*
 * XREFs of ??$TraceDeferred@V_lambda_fe1da5e028869571e9bbee53eed3332d_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_fe1da5e028869571e9bbee53eed3332d_@@@Z @ 0x1802D6518
 * Callers:
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1802E8300 (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_fe1da5e028869571e9bbee53eed3332d_>(__int64 *a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_fe1da5e028869571e9bbee53eed3332d_>(
    a1,
    CurrentThreadId);
}
