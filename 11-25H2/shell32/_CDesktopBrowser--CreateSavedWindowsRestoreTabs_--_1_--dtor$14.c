/*
 * XREFs of _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$14 @ 0x18060A68A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a2 + 320));
}
