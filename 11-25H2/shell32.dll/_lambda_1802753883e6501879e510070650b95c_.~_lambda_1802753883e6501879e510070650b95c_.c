/*
 * XREFs of ??1_lambda_1802753883e6501879e510070650b95c_@@QEAA@XZ
 * Callers:
 *     ??$QueueDeferredTraceWork@V_lambda_1802753883e6501879e510070650b95c_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_1802753883e6501879e510070650b95c_@@K@Z
 *     ??1?$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 */

void __fastcall _lambda_1802753883e6501879e510070650b95c_::~_lambda_1802753883e6501879e510070650b95c_(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this + 1);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(this, 0LL);
}
