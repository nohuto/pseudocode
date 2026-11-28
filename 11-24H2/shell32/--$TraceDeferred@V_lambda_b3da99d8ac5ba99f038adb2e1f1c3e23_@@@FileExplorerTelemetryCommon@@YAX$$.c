/*
 * XREFs of ??$TraceDeferred@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@Z @ 0x1802678A4
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180077FBC (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_>(__int64 a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_>(
    a1,
    CurrentThreadId);
}
