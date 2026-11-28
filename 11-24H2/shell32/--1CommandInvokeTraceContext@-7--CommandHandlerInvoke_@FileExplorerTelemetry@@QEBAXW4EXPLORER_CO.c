/*
 * XREFs of ??1CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@XZ @ 0x180269A84
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180077FBC (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ??$QueueDeferredTraceWork@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@K@Z @ 0x18026770C (--$QueueDeferredTraceWork@V_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@@details@FileExplorerTelem.c)
 *     ??1_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@QEAA@XZ @ 0x1802698A4 (--1_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@QEAA@XZ.c)
 *     ??1?$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802698B0 (--1-$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@UEA.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 */

void __fastcall `FileExplorerTelemetry::CommandHandlerInvoke_'::`8'::CommandInvokeTraceContext::~CommandInvokeTraceContext(
        void **a1)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(a1 + 2);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    a1 + 1,
    0LL);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(a1, 0LL);
}
