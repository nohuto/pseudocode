/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@Z @ 0x1802675B8
 * Callers:
 *     ??$QueueDeferredTraceWork@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@K@Z @ 0x18026770C (--$QueueDeferredTraceWork@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@details@FileExplorerTelem.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180022D78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180154A48 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@$$QEAU0?7??12@QEBAX01KH23K@Z@@Z @ 0x180269304 (--0CommandInvokeTraceContext@-7--CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_CO.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3b2e1f0e69872c17824ee86ec725372_>,_lambda_a3b2e1f0e69872c17824ee86ec725372_>(
        __int64 *a1,
        _OWORD *a2)
{
  _QWORD *v4; // rax
  _OWORD *v5; // rbx
  volatile int *v6; // rdx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[1] = *a2;
    `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::CommandInvokeTraceContext(
      v5 + 2,
      a2 + 1);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3b2e1f0e69872c17824ee86ec725372_>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        *a1,
        v6);
    v8 = 0LL;
    *a1 = (__int64)v5;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
  return a1;
}
