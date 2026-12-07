/*
 * XREFs of ?GetSysMenuItemState@Menus@@YAIPEAUtagWND@@I@Z
 * Callers:
 *     ?xxxAccelerateMenu@Menus@@YAIPEAUtagWND@@IPEAPEAUHMENU__@@PEA_N@Z
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     xxxHandleNCMouseGuys
 * Callees:
 *     Menus::GetDefaultSystemMenuItemState
 *     Menus::GetMenuStateByCommand
 *     Menus::GetWindowSystemMenuPopup
 */

__int64 __fastcall Menus::GetSysMenuItemState(struct tagWND *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 WindowSystemMenuPopup; // rax

  v2 = a2;
  if ( !*(_QWORD *)(*((_QWORD *)a1 + 5) + 352LL) )
  {
    return Menus::GetDefaultSystemMenuItemState(a1, a2);
  }
  WindowSystemMenuPopup = Menus::GetWindowSystemMenuPopup((__int64)a1, a2);
  if ( WindowSystemMenuPopup )
  {
    return Menus::GetMenuStateByCommand(WindowSystemMenuPopup, v2);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
