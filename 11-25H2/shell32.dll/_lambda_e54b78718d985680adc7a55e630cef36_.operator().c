/*
 * XREFs of _lambda_e54b78718d985680adc7a55e630cef36_::operator()
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z
 *     ?GetSupportedLogicalViews@CDefView@@QEAA?AW4SUPPORTS_FOLDER_LOGICAL_VIEW_MODE@@XZ
 *     ?GetUnsupportedLogicalViewIdsFromSupportedViewsEnum@@YA?AV?$vector@IV?$allocator@I@std@@@std@@W4SUPPORTS_FOLDER_LOGICAL_VIEW_MODE@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e54b78718d985680adc7a55e630cef36_::operator()(__int64 a1)
{
  const char *v2; // r9
  HMENU hSubMenu; // r14
  CDefView *v4; // rsi
  int SupportedLogicalViews; // eax
  UINT *v6; // rdi
  UINT *i; // rbx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-78h] BYREF
  void *v9[3]; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  mii.cbSize = 80;
  mii.fMask = 4;
  memset_0(&mii.fType, 0, 0x48uLL);
  GetMenuItemInfoW(**(HMENU **)a1, 0x7002u, 0, &mii);
  try
  {
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      v4 = *(CDefView **)(a1 + 8);
      SupportedLogicalViews = CDefView::GetSupportedLogicalViews((__int64)v4);
      if ( SupportedLogicalViews )
      {
        GetUnsupportedLogicalViewIdsFromSupportedViewsEnum(v9, SupportedLogicalViews);
        v6 = (UINT *)v9[1];
        for ( i = (UINT *)v9[0]; i != v6; ++i )
        {
          DeleteMenu(hSubMenu, *i, 0);
        }
        CDefView::_CheckCurrentViewMenuItem(v4, hSubMenu);
        if ( v9[0] )
        {
          std::_Deallocate<16,0>(
            v9[0],
            (const struct std::nothrow_t *)(((char *)v9[2] - (char *)v9[0]) & 0xFFFFFFFFFFFFFFFCuLL));
        }
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x134,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\dvmenu.cpp",
      v2);
  }
}
