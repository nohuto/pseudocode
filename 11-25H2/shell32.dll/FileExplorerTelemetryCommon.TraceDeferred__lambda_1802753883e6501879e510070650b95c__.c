/*
 * XREFs of ??$TraceDeferred@V_lambda_1802753883e6501879e510070650b95c_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_1802753883e6501879e510070650b95c_@@@Z
 * Callers:
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_1802753883e6501879e510070650b95c_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_1802753883e6501879e510070650b95c_@@K@Z
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_1802753883e6501879e510070650b95c_>(void **a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_1802753883e6501879e510070650b95c_>(
    a1,
    CurrentThreadId);
}
