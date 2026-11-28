/*
 * XREFs of _CStatusBarModuleInner::SetThemedViewIcon_::_1_::dtor$0 @ 0x1805EC5A7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CStatusBarModuleInner::SetThemedViewIcon_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>((HICON *)(a2 + 64));
}
