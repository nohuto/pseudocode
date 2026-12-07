/*
 * XREFs of ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ
 * Callers:
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::SetKeyboardCue(CMenuToolbarBase *this)
{
  __int64 v1; // rax
  WPARAM v2; // rbx
  HWND Parent; // rax

  v1 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
  if ( v1 )
  {
    v2 = ((*(_DWORD *)(v1 + 12) != 0) + 1LL) | 0x20000;
    Parent = GetParent(*((HWND *)this + 2));
    SendMessageW(Parent, 0x127u, v2, 0LL);
  }
}
