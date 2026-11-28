/*
 * XREFs of ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x18006104C
 * Callers:
 *     ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x180061180 (-HasFocusIO@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x1801D96F0 (-TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::_FolderTreeHasFocus(DirectUI::HWNDHost **this)
{
  unsigned int v1; // edi
  HWND Focus; // rbx
  HWND HWND; // rax

  v1 = 0;
  if ( this[38] )
  {
    Focus = GetFocus();
    HWND = DirectUI::HWNDHost::GetHWND(this[38]);
    LOBYTE(v1) = (unsigned int)SHIsChildOrSelf(HWND, Focus) == 0;
  }
  return v1;
}
