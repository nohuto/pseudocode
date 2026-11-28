/*
 * XREFs of ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800A5584
 * Callers:
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800A5548 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800C3134 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1801AF524 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1801BDD30 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180225AB4 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800A51E0 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x1801A9E58 (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_SetUpMenus(CDefView *this, int a2)
{
  HMENU Menu; // rax
  HMENU v5; // rsi
  __int64 v6; // rcx
  HMENU v7; // rax
  HMENU v8; // r14
  int MenuItemCount; // eax
  IUnknown **v10; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  HMENU MenuW; // rax
  HMENU SubMenu; // rbx
  HMENU v14; // rax
  HMENU v15; // rbx
  HMENU v16; // rax
  HMENU v17; // rax
  CDefView *v18; // rcx
  HMENU v19; // rbx
  HMENU v20; // rax
  HMENU v21; // rbx
  HMENU v22; // rax
  HMENU v23; // rbx
  HMENU v24; // rax
  __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  int v26; // [rsp+38h] [rbp-38h]
  int v27; // [rsp+3Ch] [rbp-34h]
  __int64 v28; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+48h] [rbp-28h]
  __int128 v30; // [rsp+50h] [rbp-20h] BYREF
  int v31; // [rsp+60h] [rbp-10h]
  int v32; // [rsp+64h] [rbp-Ch]

  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
    return;
  if ( !*((_QWORD *)this + 80) )
    return;
  CDefView::_OnDeactivate(this);
  Menu = CreateMenu();
  v5 = Menu;
  if ( !Menu )
    return;
  v6 = *((_QWORD *)this + 80);
  v31 = 0;
  v32 = 0;
  *((_QWORD *)this + 94) = Menu;
  v30 = 0LL;
  (*(void (__fastcall **)(__int64, HMENU, __int128 *))(*(_QWORD *)v6 + 40LL))(v6, Menu, &v30);
  if ( a2 == 2 )
  {
    MenuW = LoadMenuW(g_hinst, (LPCWSTR)0xD8);
    v8 = MenuW;
    if ( !MenuW )
      goto LABEL_6;
    SubMenu = GetSubMenu(MenuW, 0);
    v14 = (HMENU)SHGetMenuFromID(v5, 0x8000LL);
    Shell_MergeMenus(v14, SubMenu, 0, 0, 0xFFFFFFFF, 7u);
    v15 = GetSubMenu(v8, 1);
    v16 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v16, v15, 0xFFFFFFFF, 0, 0xFFFFFFFF, 7u);
LABEL_13:
    v17 = GetSubMenu(v8, 2);
    CDefView::_MergeViewMenu(v18, v5, v17);
    v19 = GetSubMenu(v8, 3);
    v20 = (HMENU)SHGetMenuFromID(v5, 33024LL);
    Shell_MergeMenus(v20, v19, 0, 0, 0xFFFFFFFF, 3u);
    DestroyMenu(v8);
    goto LABEL_6;
  }
  v7 = LoadMenuW(g_hinst, (LPCWSTR)0xD9);
  v8 = v7;
  if ( v7 )
  {
    v21 = GetSubMenu(v7, 0);
    v22 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v22, v21, 0, 0, 0xFFFFFFFF, 3u);
    v23 = GetSubMenu(v8, 1);
    v24 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v24, v23, 0xFFFFFFFF, 0, 0xFFFFFFFF, 2u);
    goto LABEL_13;
  }
LABEL_6:
  MenuItemCount = GetMenuItemCount(v5);
  v10 = (IUnknown **)*((_QWORD *)this + 116);
  v25 = (__int64)v5;
  v26 = MenuItemCount - 1;
  v27 = 29184;
  v28 = 29439LL;
  v29 = 0LL;
  if ( v10 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v10)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v10, 1u, 0LL, (unsigned __int16 **)&v25);
    else
      lpVtbl(v10, 1u, 0LL, (unsigned __int16 **)&v25);
  }
  (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD))(**((_QWORD **)this + 80) + 48LL))(
    *((_QWORD *)this + 80),
    v5,
    0LL,
    *((_QWORD *)this + 90));
}
