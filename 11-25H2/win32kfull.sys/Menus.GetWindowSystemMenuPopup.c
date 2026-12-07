/*
 * XREFs of Menus::GetWindowSystemMenuPopup
 * Callers:
 *     ?GetSysMenuItemState@Menus@@YAIPEAUtagWND@@I@Z
 *     ?RestoreSystemMinimizeState@Menus@@YAXPEAUtagWND@@@Z
 *     ?xxxMNCanClose@Menus@@YA_NPEAUtagWND@@@Z
 *     Menus::SetItemState
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::GetSubMenu
 */

__int64 __fastcall Menus::GetWindowSystemMenuPopup(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  LOBYTE(a2) = 24;
  v2 = HMValidateHandleWithDescriptor(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 352LL), a2, 0x20007u);
  return Menus::GetSubMenu(v2, 0);
}
