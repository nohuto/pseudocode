/*
 * XREFs of ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x180061180
 * Callers:
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800618D0 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x18006104C (-_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CProperTreeModuleInner::HasFocusIO(DirectUI::HWNDHost **this)
{
  return (unsigned int)CProperTreeModuleInner::_FolderTreeHasFocus(this - 30) == 0;
}
