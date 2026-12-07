/*
 * XREFs of ??1?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$15
 * Callees:
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z
 */

// attributes: thunk
void __fastcall wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::~unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>(
        void **a1,
        __int64 a2)
{
  wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::reset(a1, a2);
}
