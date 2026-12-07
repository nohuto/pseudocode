/*
 * XREFs of ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callees:
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z
 *     ?_AddMenuSeparator@@YAXPEAUHMENU__@@HI@Z
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z
 *     ?_HasMenuId@@YAHPEAUHMENU__@@I@Z
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z
 *     ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CDefView::_InitGroupByMenu(CDefView *this, HMENU hMenu)
{
  CDefView *v2; // rsi
  HMENU hSubMenu; // rbx
  CDefView *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  int IsGroupAscending; // eax
  CDefView *v12; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+80h] [rbp+17h] BYREF
  int v16; // [rsp+84h] [rbp+1Bh] BYREF
  __int128 v17; // [rsp+88h] [rbp+1Fh] BYREF
  int v18; // [rsp+98h] [rbp+2Fh]

  v2 = (CDefView *)((char *)this + 416);
  if ( (unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 416)) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7004u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      if ( (unsigned int)_HasMenuId(mii.hSubMenu) )
      {
        CDefView::_DeleteMenuItems(v6, hSubMenu, v7, 30210);
      }
      else
      {
        CDefView::_DeleteMenuItems(v6, hSubMenu, v7, 30208);
        _AddMenuSeparator(hSubMenu);
      }
      CDefView::_AddColumnsToMenu(this, hSubMenu, v8, 30211);
      if ( !(unsigned int)CDefView::IsGroupView(v2) )
      {
        DeleteMenu(hSubMenu, 0x7602u, 0);
      }
      if ( (unsigned int)CDefView::IsGroupView(v2) )
      {
        v9 = *((_QWORD *)this + 173);
        v16 = 0;
        v18 = 0;
        v17 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v9 + 24LL))(v9, &v17, &v16) >= 0 )
        {
          v10 = *((_QWORD *)this + 173);
          v15 = 0;
          if ( (*(int (__fastcall **)(__int64, __int64, __int128 *, int *))(*(_QWORD *)v10 + 216LL))(
                 v10,
                 1LL,
                 &v17,
                 &v15) >= 0
            && v15 != -30212 )
          {
            CheckMenuRadioItem(hSubMenu, 0x7603u, 0x76FFu, v15 + 30211, 8u);
          }
        }
        EnableMenuItem(hSubMenu, 0x7600u, 0);
        EnableMenuItem(hSubMenu, 0x7601u, 0);
        IsGroupAscending = IViewSettings_IsGroupAscending(*((struct IViewSettings **)this + 173));
        CheckMenuRadioItem(hSubMenu, 0x7600u, 0x7601u, 30209 - (IsGroupAscending != 0), 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7600u, 1u);
        EnableMenuItem(hSubMenu, 0x7601u, 1u);
        CDefView::_UnCheckMenuItems(v12, hSubMenu);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 || IsInLibrary(*((struct IShellItem **)this + 102)) )
  {
    DeleteMenu(hMenu, 0x7004u, 0);
  }
  else
  {
    EnableMenuItem(hMenu, 0x7004u, 1u);
  }
  return 1LL;
}
