/*
 * XREFs of ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1800132D0
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18002B964 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18001355C (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z @ 0x180013668 (-_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z.c)
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x180013744 (-_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z.c)
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x180014440 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x1800146E0 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1800148E0 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18021E398 (-_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_InitSortByMenu(CDefView *this, HMENU hMenu)
{
  CDefView *v2; // rsi
  int v5; // edi
  CDefView *v6; // rcx
  unsigned int v7; // r8d
  HMENU hSubMenu; // rbx
  int v9; // r8d
  CDefView *v10; // rcx
  SORTDIRECTION direction; // r12d
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+80h] [rbp+7h] BYREF
  struct SORTCOLUMN v15; // [rsp+88h] [rbp+Fh] BYREF

  v2 = (CDefView *)((char *)this + 416);
  v5 = 0;
  if ( (unsigned int)CDefView::CanSortView((CDefView *)((char *)this + 416)) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7001u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      CDefView::_DeleteMenuItems(v6, mii.hSubMenu, v7, 0x7B02u);
      CDefView::_AddColumnsToMenu(this, hSubMenu, v9, 0x7B04u);
      if ( (unsigned int)CDefView::IsViewSorted(v2) )
      {
        v14 = 0;
        memset(&v15, 0, sizeof(v15));
        direction = 1;
        if ( (int)CDefView::GetFirstSortColumn(v2, &v15) >= 0 )
        {
          direction = v15.direction;
          if ( (*(int (__fastcall **)(_QWORD, __int64, struct SORTCOLUMN *, int *))(**((_QWORD **)this + 173) + 216LL))(
                 *((_QWORD *)this + 173),
                 1LL,
                 &v15,
                 &v14) >= 0
            && v14 != -31493 )
          {
            CheckMenuRadioItem(hSubMenu, 0x7B04u, 0x7BFFu, v14 + 31492, 8u);
          }
        }
        EnableMenuItem(hSubMenu, 0x7B00u, 0);
        EnableMenuItem(hSubMenu, 0x7B01u, 0);
        LOBYTE(v5) = direction != 1;
        CheckMenuRadioItem(hSubMenu, 0x7B00u, 0x7B01u, v5 + 31488, 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7B00u, 1u);
        EnableMenuItem(hSubMenu, 0x7B01u, 1u);
        CDefView::_UnCheckMenuItems(v10, hSubMenu);
      }
      if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
      {
        DeleteMenu(hSubMenu, 0x7B02u, 0);
        DeleteMenu(hSubMenu, 0x7B00u, 0);
        DeleteMenu(hSubMenu, 0x7B01u, 0);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else
  {
    EnableMenuItem(hMenu, 0x7001u, 1u);
  }
  return 1LL;
}
