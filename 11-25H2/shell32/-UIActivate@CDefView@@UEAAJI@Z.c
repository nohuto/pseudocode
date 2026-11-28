/*
 * XREFs of ?UIActivate@CDefView@@UEAAJI@Z @ 0x180136BE0
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18004D4AC (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x180136A70 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x180010594 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x18001191C (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180011E44 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x180019D50 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x18001A0B8 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x180136F5C (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::UIActivate(HWND *this, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // r9
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  int v7; // eax
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( (CDefView::_GetViewFlags((__int64)this) & 0x200) == 0 )
      SetWindowPos(this[90], 0LL, 0, 0, 0, 0, 0x43u);
    if ( a2 == 2 )
    {
      if ( ((_DWORD)this[111] & 0x10000000) != 0 )
      {
        if ( (unsigned int)IUnknown_HasFocusIO(this[162]) )
          CDefView::_SetFocus((CDefView *)this);
      }
      else
      {
        CDefView::_SetFocus((CDefView *)this);
        if ( !this[94] )
          *((_DWORD *)this + 186) = 0;
      }
    }
    CDefView::_OnActivate((CDefView *)this, a2);
    if ( ((_DWORD)this[111] & 0x1000000) != 0 )
    {
      CDefView::_LoadPersistedHistory((IUnknown *)this);
      *((_DWORD *)this + 222) &= ~0x1000000u;
    }
    CDefView::_ShowHideListView((CDefView *)this);
    v4 = 0LL;
    v9 = 0LL;
    v5 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[162];
    if ( v5 )
    {
      v6 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v5;
      v9 = 0LL;
      v7 = (*v6)(v5, &GUID_9aecd678_2764_445e_8a9a_2b288439ec1d, &v9);
      v4 = v9;
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
        v4 = v9;
      }
    }
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    CDefView::_OnDeactivate((CDefView *)this);
  }
  return 0LL;
}
