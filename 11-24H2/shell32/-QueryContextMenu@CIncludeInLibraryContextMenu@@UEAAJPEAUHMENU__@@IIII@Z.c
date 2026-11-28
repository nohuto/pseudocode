/*
 * XREFs of ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180516C60
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002AF28 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x180517880 (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x180517FB4 (CIncludeInLibraryContextMenuHelper_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu::QueryContextMenu(
        CIncludeInLibraryContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  int Instance; // ebx
  HMENU v10; // rsi
  HMENU hSubMenu; // rdx
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-98h] BYREF

  *((_DWORD *)this + 5) = a4;
  Instance = -2147467259;
  v10 = SHLoadPopupMenu(g_hinst, 0x106u);
  if ( v10 )
  {
    if ( Shell_MergeMenus(a2, v10, a3, a4, uIDAdjustMax, 6u) > a4 )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 4;
      GetMenuItemInfoW(a2, a3, 1024, &mii);
      hSubMenu = mii.hSubMenu;
      *((_QWORD *)this + 3) = mii.hSubMenu;
      if ( hSubMenu )
      {
        Instance = CIncludeInLibraryContextMenuHelper_CreateInstance(*((_DWORD *)this + 5), hSubMenu);
        if ( Instance >= 0 )
        {
          Instance = _CreateUsersLibraryFolderSet(0LL, (struct IUpdatableItemSet **)this + 5);
          (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
        }
      }
    }
    DestroyMenu(v10);
  }
  return ((Instance >> 31) & 0xFFFFFFE0) + 32;
}
