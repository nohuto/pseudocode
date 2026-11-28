/*
 * XREFs of _CPinPropertyControl::EnsureImageList_::_1_::dtor$2 @ 0x180602509
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CPinPropertyControl::EnsureImageList_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>((HICON *)(a2 + 96));
}
