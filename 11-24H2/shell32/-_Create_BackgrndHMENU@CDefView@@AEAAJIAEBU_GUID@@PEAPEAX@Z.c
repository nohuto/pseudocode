/*
 * XREFs of ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180095ED4
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009499C (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180191E58 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002AF28 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     Def_InitEditCommands @ 0x18008D1C0 (Def_InitEditCommands.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1800F2280 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D6E8 (-Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x180217D48 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _lambda_e54b78718d985680adc7a55e630cef36_::operator() @ 0x18046E790 (_lambda_e54b78718d985680adc7a55e630cef36_--operator().c)
 */

__int64 __fastcall CDefView::_Create_BackgrndHMENU(CDefView *this, UINT uPosition, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // ebx
  HMENU hSubMenu; // rsi
  void *v9; // rbx
  void *v10; // rbx
  HMENU v11; // rbx
  const struct _GUID *v12; // r9
  HMENU v13; // rbx
  int lpNewItem; // [rsp+20h] [rbp-69h]
  int lpNewItema; // [rsp+20h] [rbp-69h]
  HMENU hMenu; // [rsp+30h] [rbp-59h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-49h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v19; // [rsp+90h] [rbp+7h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  hMenu = SHLoadPopupMenu(g_hinst, 0xD7u);
  if ( hMenu )
  {
    Def_InitEditCommands(0, hMenu, 28672, *((struct IDropTarget **)this + 100), 1u);
    if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
    {
      DeleteMenu(hMenu, 0x7033u, 0);
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(hMenu, 0x7002u, 0, &mii);
      hSubMenu = mii.hSubMenu;
      if ( mii.hSubMenu )
      {
        DeleteMenu(mii.hSubMenu, 0x704Bu, 0);
        DeleteMenu(hSubMenu, 0x704Cu, 0);
        DeleteMenu(hSubMenu, 0x704Du, 0);
        DeleteMenu(hSubMenu, 0x7051u, 0);
        DeleteMenu(hSubMenu, 0x7052u, 0);
        CDefView::_CheckCurrentViewMenuItem(this, hSubMenu);
        *(_QWORD *)&v19 = 0LL;
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(g_hinst, lpNewItem, &v19) >= 0 )
        {
          v9 = (void *)v19;
          ModifyMenuW(hSubMenu, 0x7071u, 0, 0x7071uLL, *(LPCWSTR *)&v19);
          LocalFree(v9);
        }
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(g_hinst, lpNewItema, &v19) >= 0 )
        {
          v10 = (void *)v19;
          ModifyMenuW(hSubMenu, 0x7074u, 0, 0x7074uLL, *(LPCWSTR *)&v19);
          LocalFree(v10);
        }
        if ( !SHRestricted(REST_CLASSICSHELL) )
        {
          v11 = (HMENU)SHLoadMenuPopup(g_hinst, 218LL);
          if ( v11 )
          {
            memset(&v19, 0, sizeof(v19));
            SHGetSetSettings(&v19, 0x4000u, 0);
            if ( (*(_WORD *)&v19 & 0x1000) == 0 )
              CheckMenuItem(v11, 0x7402u, 8u);
            Shell_MergeMenus(hSubMenu, v11, 0xFFFFFFFF, 0, 0xFFFFFFFF, 3u);
            DestroyMenu(v11);
          }
        }
      }
    }
    else
    {
      DeleteMenu(hMenu, 0x7033u, 0);
      *(_QWORD *)&v19.uWin95Unused = this;
      *(_QWORD *)&v19 = &hMenu;
      lambda_e54b78718d985680adc7a55e630cef36_::operator()(&v19);
    }
    CDefView::_InitViewMenu(this, hMenu);
    if ( uPosition )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(hMenu, uPosition, 0, &mii);
      v13 = mii.hSubMenu;
      RemoveMenu(hMenu, uPosition, 0);
      DestroyMenu(hMenu);
      hMenu = v13;
    }
    else
    {
      v13 = hMenu;
    }
    return (unsigned int)Create_CDVBackgroundHMENU(v13, *((HWND *)this + 90), this, v12, a4);
  }
  return v7;
}
