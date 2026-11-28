/*
 * XREFs of _CRunDlg::CRunDlg_::_1_::dtor$1 @ 0x180604E9F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunDlg::CRunDlg_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(*(_QWORD *)(a2 + 48) + 104LL));
}
