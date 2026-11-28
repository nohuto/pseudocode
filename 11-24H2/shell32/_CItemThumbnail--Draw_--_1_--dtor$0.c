/*
 * XREFs of _CItemThumbnail::Draw_::_1_::dtor$0 @ 0x1805F05C7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CItemThumbnail::Draw_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a2 + 304));
}
