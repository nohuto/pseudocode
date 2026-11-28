/*
 * XREFs of ??1?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAA@XZ @ 0x18023241C
 * Callers:
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$15 @ 0x180605E4E (_CDefView--_DoContextMenuPopup_--_1_--dtor$15.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::~unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>(
        void **a1)
{
  wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::reset(a1);
}
