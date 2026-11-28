/*
 * XREFs of _CDragDropHelper::s_ExtractThumbnailIntoDataObject_::_1_::dtor$0 @ 0x1806042B1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CDragDropHelper::s_ExtractThumbnailIntoDataObject_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>((HDC *)(a2 + 96));
}
