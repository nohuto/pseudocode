/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_755e42acc65805798533f65ddd87faa8_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_755e42acc65805798533f65ddd87faa8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ??1CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@XZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_755e42acc65805798533f65ddd87faa8_>::~CTaskWrapper<_lambda_755e42acc65805798533f65ddd87faa8_>(
        __int64 a1)
{
  `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::~CommandInvokeTraceContext((void **)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
