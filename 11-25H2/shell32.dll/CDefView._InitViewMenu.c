/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 * Callees:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ
 *     ?_IsPositionableView@CDefView@@AEAAHXZ
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?_ShowingView@CDefView@@AEAAHXZ
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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

  v4 = !CDefView::_ShowingView((CDefView *)this);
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
  {
    v7 = (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v8)(
           v8,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v19) >= 0;
  }
  if ( !(unsigned int)CDefView::_IsPositionedView(this) || ((_DWORD)this[111] & 0x40000) == 0 || (v9 = 0, !v7) )
  {
    v9 = 1;
  }
  EnableMenuItem(hMenu, 0x7071u, v9);
  if ( !(unsigned int)CDefView::_IsPositionableView(this)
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
    {
      EnableMenuItem(SubMenu, v14++, 0x401u);
    }
  }
  if ( (IViewSettings_GetFolderFlags(this[173]) & 0x20000) != 0 )
  {
    CDefView::ToggleHideFilenames(this);
  }
  DeleteMenu(hMenu, 0x7037u, 0);
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52))
    || (unsigned int)IViewSettings_GetViewMode(this[173]) == 3 && ((_DWORD)this[111] & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable((CDefView *)this) )
  {
    v17 = SHMenuIndexFromID((__int64)hMenu, 28722LL);
    v18 = v17;
    if ( v17 != -1 )
    {
      DeleteMenu(hMenu, v17 + 1, 0x400u);
      DeleteMenu(hMenu, v18, 0x400u);
    }
  }
  _SHPrettyMenu(hMenu);
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
}
