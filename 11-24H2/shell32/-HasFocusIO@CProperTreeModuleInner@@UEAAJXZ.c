/*
 * XREFs of ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x180032620
 * Callers:
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x180032D70 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x1800324EC (-_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CProperTreeModuleInner::HasFocusIO(DirectUI::HWNDHost **this)
{
  return (unsigned int)CProperTreeModuleInner::_FolderTreeHasFocus(this - 30) == 0;
}
