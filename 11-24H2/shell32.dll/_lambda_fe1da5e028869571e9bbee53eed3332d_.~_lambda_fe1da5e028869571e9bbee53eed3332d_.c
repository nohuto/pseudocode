/*
 * XREFs of ??1_lambda_fe1da5e028869571e9bbee53eed3332d_@@QEAA@XZ
 * Callers:
 *     ??$QueueDeferredTraceWork@V_lambda_fe1da5e028869571e9bbee53eed3332d_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_fe1da5e028869571e9bbee53eed3332d_@@K@Z
 *     ??1?$CTaskWrapper@V_lambda_5487834ba54063b34c9d2425d8970877_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 */

void __fastcall _lambda_fe1da5e028869571e9bbee53eed3332d_::~_lambda_fe1da5e028869571e9bbee53eed3332d_(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this + 1);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(this, 0LL);
}
