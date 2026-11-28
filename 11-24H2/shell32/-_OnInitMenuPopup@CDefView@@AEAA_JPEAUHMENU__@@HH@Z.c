/*
 * XREFs of ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802F01D0
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180115304 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     Def_InitEditCommands @ 0x18008D1C0 (Def_InitEditCommands.c)
 *     SHPrettyMenuForDefcm @ 0x18008D67C (SHPrettyMenuForDefcm.c)
 *     SHPrepareMenuForDefcm @ 0x18008ED24 (SHPrepareMenuForDefcm.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18009E9EC (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1800F2280 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     Def_InitFileCommands @ 0x180198294 (Def_InitFileCommands.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18021E6AC (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1802262CC (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x1802EE50C (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z @ 0x1802F0B7C (-_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802F1194 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x180534734 (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnInitMenuPopup(CDefView *this, HMENU hMenu, UINT item, unsigned __int16 a4)
{
  HMENU v4; // rbx
  struct IDropTarget *v9; // rbx
  char v10; // al
  IUnknown **v11; // r14
  int v12; // eax
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // r15d
  SHORT KeyState; // bx
  int v18; // r10d
  UINT MenuItemID; // eax
  int v20; // ebx
  int MenuItemCount; // r15d
  IUnknown **v22; // rcx
  struct _GUID *v23; // r8
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  void *v26; // [rsp+40h] [rbp-59h] BYREF
  struct IContextMenu *v27; // [rsp+48h] [rbp-51h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-49h] BYREF
  struct IContextMenu *v29[2]; // [rsp+A0h] [rbp+7h] BYREF

  v4 = (HMENU)*((_QWORD *)this + 94);
  if ( v4 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 6;
    if ( GetMenuItemInfoW(v4, item, 1, &mii) )
    {
      if ( mii.hSubMenu == hMenu )
      {
        switch ( mii.wID )
        {
          case 0x8000u:
            _RemoveContextMenuItems(hMenu);
            DeleteMenu(hMenu, 0x78FEu, 0);
            DeleteMenu(hMenu, 0x78FFu, 0);
            while ( DeleteMenu(hMenu, 0x78FDu, 0) )
              ;
            v11 = (IUnknown **)((char *)this + 656);
            IUnknown_SetSite(*((IUnknown **)this + 82), 0LL);
            SafeRelease<IViewSettings>((__int64 *)this + 82);
            v12 = *((_DWORD *)this + 186);
            if ( v12 == 2 )
            {
              v13 = CDefView::_AttributesFromSelection(this, 0x74u);
              Def_InitFileCommands(v13, hMenu, 28672, 0, 0LL, 0LL);
              v26 = 0LL;
              CDefView::_CreateSelectionContextMenu(this, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v26);
              v14 = *((_QWORD *)this + 78);
              v15 = *((_QWORD *)this + 89);
              v27 = 0LL;
              (*(void (__fastcall **)(__int64, __int64, GUID *, struct IContextMenu **))(*(_QWORD *)v14 + 64LL))(
                v14,
                v15,
                &GUID_000214e4_0000_0000_c000_000000000046,
                &v27);
              v29[0] = (struct IContextMenu *)v26;
              v29[1] = v27;
              Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v29);
              SafeRelease<IViewSettings>((__int64 *)&v26);
              SafeRelease<IViewSettings>((__int64 *)&v27);
            }
            else if ( v12 == 1 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 78) + 64LL))(
                *((_QWORD *)this + 78),
                *((_QWORD *)this + 89),
                &GUID_000214e4_0000_0000_c000_000000000046,
                (char *)this + 656);
            }
            v16 = SHPrepareMenuForDefcm(hMenu, 0, 0, 0x7700u, 30976);
            if ( *v11 )
            {
              KeyState = GetKeyState(16);
              IUnknown_SetSite(*v11, (IUnknown *)this);
              v18 = 65824;
              if ( KeyState >= 0 )
                v18 = 65568;
              ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))(*v11)->lpVtbl[1].QueryInterface)(
                *v11,
                hMenu,
                0LL,
                30464LL,
                30976,
                v18);
            }
            SHPrettyMenuForDefcm(hMenu, 0, 0x7700u, 0x7900u, v16);
            break;
          case 0x8040u:
            IUnknown_SetSite(*((IUnknown **)this + 100), (IUnknown *)this);
            v9 = (struct IDropTarget *)*((_QWORD *)this + 100);
            v10 = CDefView::_AttributesFromSelection(this, 3u);
            Def_InitEditCommands(v10, hMenu, 28672, v9, 0);
            IUnknown_SetSite(*((IUnknown **)this + 100), 0LL);
            CDefView::_SetEditMenus(this, hMenu);
            _SHPrettyMenu(hMenu);
            break;
          case 0x8080u:
            CDefView::_InitViewMenu((struct IViewSettings **)this, hMenu);
            break;
        }
      }
    }
  }
  LODWORD(v26) = 0;
  MenuItemID = GetMenuItemID(hMenu, 0);
  CDefView::_ForwardMenuMessages(
    this,
    MenuItemID,
    0x117u,
    (__int64)hMenu,
    (unsigned __int16)item | ((unsigned __int64)a4 << 16),
    0LL,
    (int *)&v26);
  if ( !(_DWORD)v26 && *((_QWORD *)this + 94) && *((_QWORD *)this + 116) )
  {
    v20 = 0;
    MenuItemCount = GetMenuItemCount(hMenu);
    while ( v20 < MenuItemCount )
    {
      if ( GetMenuItemID(hMenu, v20) - 29184 <= 0xFF )
      {
        v22 = (IUnknown **)*((_QWORD *)this + 116);
        if ( v22 )
        {
          v23 = (struct _GUID *)(((unsigned __int64)(unsigned __int16)item << 16) | 0x7200);
          lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v22)[3].lpVtbl;
          if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v22, 7u, v23, (unsigned __int16 **)hMenu);
          else
            lpVtbl(v22, 7u, v23, (unsigned __int16 **)hMenu);
        }
        return 0LL;
      }
      ++v20;
    }
  }
  return 0LL;
}
