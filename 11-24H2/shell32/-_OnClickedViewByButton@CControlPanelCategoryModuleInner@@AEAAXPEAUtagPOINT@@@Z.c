/*
 * XREFs of ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18035D3D4
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035B940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800316F4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180168B5C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x18016FB38 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180275B4C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x180323C10 (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035D338 (-_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18035D6A4 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 */

void __fastcall CControlPanelCategoryModuleInner::_OnClickedViewByButton(
        CControlPanelCategoryModuleInner *this,
        struct tagPOINT *a2)
{
  HMENU v4; // rbp
  UINT v5; // edi
  bool IsRTL; // al
  int v7; // eax
  int v8; // esi
  enum CPVIEW v9; // edi
  HWND hWnd[2]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = (HMENU)SHLoadMenuPopup(g_hinst, 320LL);
  if ( v4 )
  {
    if ( *((_BYTE *)this + 352) )
      v5 = 50;
    else
      v5 = 52 - (*((_BYTE *)this + 299) != 0);
    if ( !CheckMenuRadioItem(v4, 0x32u, 0x34u, v5, 8u) )
      goto LABEL_17;
    hWnd[0] = 0LL;
    if ( (int)DUI_GetElementRootHWND(this, hWnd) < 0 )
      goto LABEL_17;
    IsRTL = DirectUI::Element::IsRTL(this);
    v7 = TrackPopupMenu(v4, IsRTL ? 33162 : 386, a2->x, a2->y, 0, hWnd[0], 0LL);
    v8 = v7;
    if ( !v7 || v5 == v7 )
      goto LABEL_17;
    v9 = CPVIEW_CATEGORY;
    if ( v7 != 50 )
    {
      if ( (unsigned int)(v7 - 51) > 1 )
      {
LABEL_17:
        DestroyMenu(v4);
        return;
      }
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
        L"AllItemsIconView",
        v7 != 51);
      if ( *((_BYTE *)this + 298) )
      {
        *((_BYTE *)this + 299) = v8 == 51;
        CControlPanelCategoryModuleInner::_AddElements(this);
        CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        goto LABEL_17;
      }
      v9 = CPVIEW_CLASSIC;
    }
    CPL_SetPreferredView(v9);
    if ( (int)CPL_GetControlPanelPath(v9, pszName) >= 0 )
    {
      hWnd[0] = 0LL;
      if ( SHParseDisplayName(pszName, 0LL, (LPITEMIDLIST *)hWnd, 0, 0LL) >= 0 )
      {
        CControlPanelCategoryModuleInner::_Navigate(this, (const struct _ITEMIDLIST_ABSOLUTE *)hWnd[0]);
        ILFree((LPITEMIDLIST)hWnd[0]);
      }
    }
    goto LABEL_17;
  }
}
