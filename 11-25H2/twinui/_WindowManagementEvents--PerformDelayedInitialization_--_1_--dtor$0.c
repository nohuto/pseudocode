/*
 * XREFs of _WindowManagementEvents::PerformDelayedInitialization_::_1_::dtor$0 @ 0x1803B84A6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall WindowManagementEvents::PerformDelayedInitialization_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>((HWND *)(a2 + 192));
}
