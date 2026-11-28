/*
 * XREFs of _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$3 @ 0x1805EC15B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)(a2 + 736));
}
