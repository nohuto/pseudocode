/*
 * XREFs of ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ
 * Callers:
 *     ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ
 *     ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::_FolderTreeHasFocus(CProperTreeModuleInner *this)
{
  unsigned int v1; // edi
  HWND Focus; // rbx
  __int64 HWND; // rax

  v1 = 0;
  if ( *((_QWORD *)this + 38) )
  {
    Focus = GetFocus();
    HWND = DirectUI::HWNDHost::GetHWND(*((_QWORD *)this + 38));
    LOBYTE(v1) = (unsigned int)SHIsChildOrSelf(HWND, (__int64)Focus) == 0;
  }
  return v1;
}
