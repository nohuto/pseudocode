/*
 * XREFs of Menus::GetSubMenu
 * Callers:
 *     Menus::FindSystemMinimizeItemWorker
 *     Menus::FindTopLevelMenuIndex
 *     Menus::GetWindowSystemMenuPopup
 *     Menus::SetWindowSysMenu
 * Callees:
 *     Menus::FindSubMenuReference
 */

__int64 __fastcall Menus::GetSubMenu(__int64 a1, int a2)
{
  __int64 *SubMenuReference; // rax
  __int64 v4; // r8

  if ( !a1 )
  {
    return 0LL;
  }
  SubMenuReference = Menus::FindSubMenuReference(a1, a2, 0LL);
  if ( SubMenuReference )
  {
    return SubMenuReference[3];
  }
  return v4;
}
