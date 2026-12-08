/*
 * XREFs of ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs
 *     Def_InitEditCommands
 *     Def_InitFileCommands
 *     memset_0
 *     SHPrepareMenuForDefcm
 *     SHPrettyMenuForDefcm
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
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r15d
  SHORT KeyState; // bx
  int v20; // r10d
  UINT MenuItemID; // eax
  int v22; // ebx
  int MenuItemCount; // r15d
  struct IUnknown *v24; // rcx
  struct _GUID *v25; // r8
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  void *v28; // [rsp+40h] [rbp-59h] BYREF
  IUnknown v29; // [rsp+48h] [rbp-51h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-49h] BYREF
  struct IContextMenu *v31[2]; // [rsp+A0h] [rbp+7h] BYREF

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
            {
              ;
            }
            v11 = (IUnknown **)((char *)this + 656);
            IUnknown_SetSite(*((IUnknown **)this + 82), 0LL);
            SafeRelease<IViewSettings>((IUnknown *)this + 82);
            v12 = *((_DWORD *)this + 186);
            if ( v12 == 2 )
            {
              v13 = CDefView::_AttributesFromSelection(this, 0x74u);
              Def_InitFileCommands(v13, hMenu, 28672, 0, 0LL, 0LL);
              v28 = 0LL;
              CDefView::_CreateSelectionContextMenu(this, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v28);
              v14 = *((_QWORD *)this + 78);
              v15 = *((_QWORD *)this + 89);
              v29.lpVtbl = 0LL;
              (*(void (__fastcall **)(__int64, __int64, GUID *, IUnknown *))(*(_QWORD *)v14 + 64LL))(
                v14,
                v15,
                &GUID_000214e4_0000_0000_c000_000000000046,
                &v29);
              v31[0] = (struct IContextMenu *)v28;
              v31[1] = (struct IContextMenu *)v29.lpVtbl;
              Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v31, v16, v17, (_QWORD *)this + 82);
              SafeRelease<IViewSettings>((IUnknown *)&v28);
              SafeRelease<IViewSettings>(&v29);
            }
            else if ( v12 == 1 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 78) + 64LL))(
                *((_QWORD *)this + 78),
                *((_QWORD *)this + 89),
                &GUID_000214e4_0000_0000_c000_000000000046,
                (char *)this + 656);
            }
            v18 = SHPrepareMenuForDefcm(hMenu, 0, 0, 0x7700u, 30976);
            if ( *v11 )
            {
              KeyState = GetKeyState(16);
              IUnknown_SetSite(*v11, (IUnknown *)this);
              v20 = 65824;
              if ( KeyState >= 0 )
              {
                v20 = 65568;
              }
              ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))(*v11)->lpVtbl[1].QueryInterface)(
                *v11,
                hMenu,
                0LL,
                30464LL,
                30976,
                v20);
            }
            SHPrettyMenuForDefcm(hMenu, 0, 0x7700u, 30976, v18);
            break;
          case 0x8040u:
            IUnknown_SetSite(*((IUnknown **)this + 100), (IUnknown *)this);
            v9 = (struct IDropTarget *)*((_QWORD *)this + 100);
            v10 = CDefView::_AttributesFromSelection(this, 3u);
            Def_InitEditCommands(v10, hMenu, 28672, v9, 0, (struct IUnknown *)this);
            IUnknown_SetSite(*((IUnknown **)this + 100), 0LL);
            CDefView::_SetEditMenus((struct IViewSettings **)this, hMenu);
            _SHPrettyMenu(hMenu);
            break;
          case 0x8080u:
            CDefView::_InitViewMenu((struct IViewSettings **)this, hMenu);
            break;
        }
      }
    }
  }
  LODWORD(v28) = 0;
  MenuItemID = GetMenuItemID(hMenu, 0);
  CDefView::_ForwardMenuMessages(
    this,
    MenuItemID,
    0x117u,
    (__int64)hMenu,
    (unsigned __int16)item | ((unsigned __int64)a4 << 16),
    0LL,
    (int *)&v28);
  if ( !(_DWORD)v28 && *((_QWORD *)this + 94) && *((_QWORD *)this + 116) )
  {
    v22 = 0;
    MenuItemCount = GetMenuItemCount(hMenu);
    while ( v22 < MenuItemCount )
    {
      if ( GetMenuItemID(hMenu, v22) - 29184 <= 0xFF )
      {
        v24 = (struct IUnknown *)*((_QWORD *)this + 116);
        if ( v24 )
        {
          v25 = (struct _GUID *)(((unsigned __int64)(unsigned __int16)item << 16) | 0x7200);
          QueryInterface = v24->lpVtbl[1].QueryInterface;
          if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
          {
            CBaseShellFolderViewCB::MessageSFVCB(v24, 7LL, v25, (unsigned __int16 **)hMenu);
          }
          else
          {
            ((void (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, HMENU))QueryInterface)(
              v24,
              7LL,
              v25,
              hMenu);
          }
        }
        return 0LL;
      }
      ++v22;
    }
  }
  return 0LL;
}
