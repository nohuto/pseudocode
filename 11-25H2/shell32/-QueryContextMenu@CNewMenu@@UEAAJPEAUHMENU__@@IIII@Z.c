/*
 * XREFs of ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180024EE0
 * Callers:
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z @ 0x180024BD4 (-_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ @ 0x180025148 (-ConsolidateMenuItems@CNewMenu@@AEAA_NXZ.c)
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180087E34 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CNewMenu::QueryContextMenu(
        CNewMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU PopupMenu; // rax
  HMENU v12; // rcx
  HMENU v13; // rax
  MENUITEMINFOW mi; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF

  if ( (a6 & 3) != 0 || IsIDListFolderTargetReadOnly(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 6)) )
    return 0LL;
  *((_DWORD *)this + 24) = a6;
  CNewMenu::ConsolidateMenuItems((CNewMenu *)((char *)this - 24));
  *((_DWORD *)this + 10) = a4;
  GetCursorPos((LPPOINT)this + 7);
  PopupMenu = CreatePopupMenu();
  *((_QWORD *)this + 4) = PopupMenu;
  if ( !PopupMenu )
    return 2147500037LL;
  LoadStringW(g_hinst, 0x766Bu, Buffer, 80);
  mi.cbSize = 80;
  memset_0(&mi.fMask, 0, 0x4CuLL);
  v12 = (HMENU)*((_QWORD *)this + 4);
  mi.fType = 0;
  mi.wID = a4 + 3;
  mi.fMask = 18;
  mi.dwTypeData = Buffer;
  InsertMenuItemW(v12, 0, 1, &mi);
  memset_0(&mi, 0, sizeof(mi));
  v13 = (HMENU)*((_QWORD *)this + 4);
  mi.fType = 0;
  mi.dwItemData = 0LL;
  mi.hSubMenu = v13;
  mi.cbSize = 80;
  mi.dwTypeData = Buffer;
  mi.fMask = 54;
  mi.wID = a4;
  InsertMenuItemW(a2, a3, 1, &mi);
  return 64LL;
}
