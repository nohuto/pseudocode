/*
 * XREFs of ?_SetUpMenus@CDefView@@AEAAXI@Z
 * Callers:
 *     ?_OnActivate@CDefView@@AEAAHI@Z
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z
 *     ?_OnDeactivate@CDefView@@AEAAHXZ
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_SetUpMenus(CDefView *this, int a2)
{
  HMENU Menu; // rax
  HMENU v5; // rsi
  __int64 v6; // rcx
  HMENU v7; // rax
  HMENU v8; // r14
  int MenuItemCount; // eax
  struct IUnknown *v10; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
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
  {
    return;
  }
  if ( !*((_QWORD *)this + 80) )
  {
    return;
  }
  CDefView::_OnDeactivate(this);
  Menu = CreateMenu();
  v5 = Menu;
  if ( !Menu )
  {
    return;
  }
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
    {
      goto LABEL_6;
    }
    SubMenu = GetSubMenu(MenuW, 0);
    v14 = (HMENU)SHGetMenuFromID((__int64)v5, 0x8000LL);
    Shell_MergeMenus(v14, SubMenu, 0, 0, 0xFFFFFFFF, 7u);
    v15 = GetSubMenu(v8, 1);
    v16 = (HMENU)SHGetMenuFromID((__int64)v5, 32832LL);
    Shell_MergeMenus(v16, v15, 0xFFFFFFFF, 0, 0xFFFFFFFF, 7u);
LABEL_13:
    v17 = GetSubMenu(v8, 2);
    CDefView::_MergeViewMenu(v18, (__int64)v5, v17);
    v19 = GetSubMenu(v8, 3);
    v20 = (HMENU)SHGetMenuFromID((__int64)v5, 33024LL);
    Shell_MergeMenus(v20, v19, 0, 0, 0xFFFFFFFF, 3u);
    DestroyMenu(v8);
    goto LABEL_6;
  }
  v7 = LoadMenuW(g_hinst, (LPCWSTR)0xD9);
  v8 = v7;
  if ( v7 )
  {
    v21 = GetSubMenu(v7, 0);
    v22 = (HMENU)SHGetMenuFromID((__int64)v5, 32832LL);
    Shell_MergeMenus(v22, v21, 0, 0, 0xFFFFFFFF, 3u);
    v23 = GetSubMenu(v8, 1);
    v24 = (HMENU)SHGetMenuFromID((__int64)v5, 32832LL);
    Shell_MergeMenus(v24, v23, 0xFFFFFFFF, 0, 0xFFFFFFFF, 2u);
    goto LABEL_13;
  }
LABEL_6:
  MenuItemCount = GetMenuItemCount(v5);
  v10 = (struct IUnknown *)*((_QWORD *)this + 116);
  v25 = (__int64)v5;
  v26 = MenuItemCount - 1;
  v27 = 29184;
  v28 = 29439LL;
  v29 = 0LL;
  if ( v10 )
  {
    QueryInterface = v10->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v10, 1LL, 0LL, (unsigned __int16 **)&v25);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, __int64 *))QueryInterface)(v10, 1LL, 0LL, &v25);
    }
  }
  (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD))(**((_QWORD **)this + 80) + 48LL))(
    *((_QWORD *)this + 80),
    v5,
    0LL,
    *((_QWORD *)this + 90));
}
