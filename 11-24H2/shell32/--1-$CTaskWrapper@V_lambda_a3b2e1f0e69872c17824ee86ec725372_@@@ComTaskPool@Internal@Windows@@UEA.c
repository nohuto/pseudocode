/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802698B0
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18026A760 (--_E-$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??1CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@XZ @ 0x180269A84 (--1CommandInvokeTraceContext@-7--CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_CO.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3b2e1f0e69872c17824ee86ec725372_>::~CTaskWrapper<_lambda_a3b2e1f0e69872c17824ee86ec725372_>(
        __int64 a1)
{
  __int64 result; // rax

  result = `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::~CommandInvokeTraceContext(a1 + 32);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
