/*
 * XREFs of ??$TraceDeferred@V_lambda_bfa0a440789d4fcf151a9ec1d138d606_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bfa0a440789d4fcf151a9ec1d138d606_@@@Z @ 0x1802641C4
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800DCA98 (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_bfa0a440789d4fcf151a9ec1d138d606_>(__int64 a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_bfa0a440789d4fcf151a9ec1d138d606_>(
    a1,
    CurrentThreadId);
}
