/*
 * XREFs of ??$QueueDeferredTraceWork@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@K@Z @ 0x18026770C
 * Callers:
 *     ??$TraceDeferred@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@Z @ 0x1802678A4 (--$TraceDeferred@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@FileExplorerTelemetryCommon@@YAX$$.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@Z @ 0x1802675B8 (--$Make@V-$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Window.c)
 *     ??0CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@$$QEAU0?7??12@QEBAX01KH23K@Z@@Z @ 0x180269304 (--0CommandInvokeTraceContext@-7--CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_CO.c)
 *     ??1CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@XZ @ 0x180269A84 (--1CommandInvokeTraceContext@-7--CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_CO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_>(
        __int64 a1,
        unsigned int a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // [rsp+30h] [rbp-88h] BYREF
  __int128 v10; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v11[64]; // [rsp+50h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+90h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *(_OWORD *)&PerformanceCount[0].LowPart = 0LL;
  PerformanceCount[0].LowPart = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount[1]);
  v10 = *(_OWORD *)&PerformanceCount[0].LowPart;
  `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::CommandInvokeTraceContext(v11, a1);
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3b2e1f0e69872c17824ee86ec725372_>,_lambda_a3b2e1f0e69872c17824ee86ec725372_>(
         &v9,
         &v10);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v7, v5);
  }
  v8 = SHTaskPoolQueueTask(0LL, 2LL, a2, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::~CommandInvokeTraceContext(v11);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\FileExplorerDeferredTracing.h",
      (const char *)(unsigned int)v8);
}
