/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1800F2280
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180095ED4 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802F01D0 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x18009E09C (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18009E120 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18009E760 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18009E9EC (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18009FDC8 (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800A04B0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800A4AB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A4BB8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1800F25CC (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1800F267C (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1800F2DC0 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1800F370C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x18022F508 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1802EA954 (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_InitViewMenu(struct IViewSettings **this, HMENU hMenu)
{
  UINT v4; // r14d
  UINT *v5; // rsi
  __int64 v6; // rbp
  BOOL v7; // esi
  struct IViewSettings *v8; // rcx
  UINT v9; // ebp
  bool v10; // zf
  UINT v11; // esi
  UINT v12; // r14d
  UINT v13; // ebp
  UINT v14; // esi
  HMENU SubMenu; // rbp
  UINT i; // eax
  UINT v17; // eax
  UINT v18; // ebx
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF

  v4 = CDefView::_ShowingView((CDefView *)this) == 0;
  v5 = (UINT *)"-p";
  v6 = 20LL;
  do
  {
    EnableMenuItem(hMenu, *v5++, v4);
    --v6;
  }
  while ( v6 );
  CDefView::_InitViewMenuViews((CDefView *)this, hMenu);
  CDefView::_InitArrangeByMenu((IUnknown *)this, hMenu);
  CDefView::_InitSortByMenu((CDefView *)this, hMenu);
  CDefView::_InitGroupByMenu((CDefView *)this, hMenu);
  v7 = 1;
  v19 = 0LL;
  v8 = this[164];
  if ( v8 )
    v7 = (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v8)(
           v8,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v19) >= 0;
  if ( !(unsigned int)CDefView::_IsPositionedView((CDefView *)this)
    || ((_DWORD)this[111] & 0x40000) == 0
    || (v9 = 0, !v7) )
  {
    v9 = 1;
  }
  EnableMenuItem(hMenu, 0x7071u, v9);
  if ( !(unsigned int)CDefView::_IsPositionableView((CDefView *)this)
    || ((_DWORD)this[111] & 0x40000) == 0
    || (v10 = !v7, v11 = 0, v10) )
  {
    v11 = 1;
  }
  EnableMenuItem(hMenu, 0x7074u, v11);
  v12 = 8;
  if ( v9 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52))
    || (v13 = 8, !(unsigned int)CDefView::_IsAutoArrange((CDefView *)this)) )
  {
    v13 = 0;
  }
  if ( v11 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52))
    || (IViewSettings_GetFolderFlags(this[173]) & 4) == 0 )
  {
    v12 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v13);
  CheckMenuItem(hMenu, 0x7074u, v12);
  if ( ((_DWORD)this[111] & 0x40000) == 0 )
  {
    v14 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698 && i != -1; i = GetMenuItemID(SubMenu, v14) )
      EnableMenuItem(SubMenu, v14++, 0x401u);
  }
  if ( (IViewSettings_GetFolderFlags(this[173]) & 0x20000) != 0 )
    CDefView::ToggleHideFilenames((CDefView *)this);
  DeleteMenu(hMenu, 0x7037u, 0);
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52))
    || (unsigned int)IViewSettings_GetViewMode(this[173]) == 3 && ((_DWORD)this[111] & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable((CDefView *)this) )
  {
    v17 = SHMenuIndexFromID(hMenu, 28722LL);
    v18 = v17;
    if ( v17 != -1 )
    {
      DeleteMenu(hMenu, v17 + 1, 0x400u);
      DeleteMenu(hMenu, v18, 0x400u);
    }
  }
  _SHPrettyMenu(hMenu);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
}
