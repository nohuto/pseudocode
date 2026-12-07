/*
 * XREFs of ??$TraceDeferred@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@Z
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@K@Z
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_>(__int64 *a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_>(
    a1,
    CurrentThreadId);
}
