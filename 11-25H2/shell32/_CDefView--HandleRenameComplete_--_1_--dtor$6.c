/*
 * XREFs of _CDefView::HandleRenameComplete_::_1_::dtor$6 @ 0x1805FECF1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::HandleRenameComplete_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a2 + 80));
}
