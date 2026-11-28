/*
 * XREFs of ??1_lambda_1802753883e6501879e510070650b95c_@@QEAA@XZ @ 0x1802DA7BC
 * Callers:
 *     ??$QueueDeferredTraceWork@V_lambda_1802753883e6501879e510070650b95c_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_1802753883e6501879e510070650b95c_@@K@Z @ 0x1802D7D8C (--$QueueDeferredTraceWork@V_lambda_1802753883e6501879e510070650b95c_@@@details@FileExplorerTelem.c)
 *     ??1?$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802DA868 (--1-$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1802EED00 (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall _lambda_1802753883e6501879e510070650b95c_::~_lambda_1802753883e6501879e510070650b95c_(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this + 1);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(this, 0LL);
}
