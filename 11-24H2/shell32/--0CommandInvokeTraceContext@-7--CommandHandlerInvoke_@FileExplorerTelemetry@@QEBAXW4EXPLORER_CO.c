/*
 * XREFs of ??0CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@$$QEAU0?7??12@QEBAX01KH23K@Z@@Z @ 0x180269304
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@Z @ 0x1802675B8 (--$Make@V-$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Window.c)
 *     ??$QueueDeferredTraceWork@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@K@Z @ 0x18026770C (--$QueueDeferredTraceWork@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@details@FileExplorerTelem.c)
 *     ??0_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@QEAA@$$QEAUCommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@@Z @ 0x18026924C (--0_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@QEAA@$$QEAUCommandInvokeTraceContext@-7--CommandHa.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180084C44 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::CommandInvokeTraceContext(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 result; // rax

  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, a2);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    v3 + 8,
    (__int64 *)(v2 + 8));
  *(_QWORD *)(v5 + 16) = *(_QWORD *)(v4 + 16);
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_DWORD *)(v5 + 24) = *(_DWORD *)(v4 + 24);
  *(_DWORD *)(v5 + 28) = *(_DWORD *)(v4 + 28);
  *(_DWORD *)(v5 + 32) = *(_DWORD *)(v4 + 32);
  *(_DWORD *)(v5 + 36) = *(_DWORD *)(v4 + 36);
  *(_DWORD *)(v5 + 40) = *(_DWORD *)(v4 + 40);
  result = v5;
  *(_OWORD *)(v5 + 44) = *(_OWORD *)(v4 + 44);
  return result;
}
