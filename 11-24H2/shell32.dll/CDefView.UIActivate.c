/*
 * XREFs of ?UIActivate@CDefView@@UEAAJI@Z
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ
 *     ?_OnActivate@CDefView@@AEAAHI@Z
 *     ?_OnDeactivate@CDefView@@AEAAHXZ
 *     ?_SetFocus@CDefView@@AEAAXXZ
 *     ?_ShowHideListView@CDefView@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::UIActivate(CDefView *this, int a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // r9
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  int v7; // eax
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( (CDefView::_GetViewFlags((__int64)this) & 0x200) == 0 )
    {
      SetWindowPos(*((HWND *)this + 90), 0LL, 0, 0, 0, 0, 0x43u);
    }
    if ( a2 == 2 )
    {
      if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
      {
        if ( (unsigned int)IUnknown_HasFocusIO(*((_QWORD *)this + 162)) )
        {
          CDefView::_SetFocus(this);
        }
      }
      else
      {
        CDefView::_SetFocus(this);
        if ( !*((_QWORD *)this + 94) )
        {
          *((_DWORD *)this + 186) = 0;
        }
      }
    }
    CDefView::_OnActivate(this, a2);
    if ( (*((_DWORD *)this + 222) & 0x1000000) != 0 )
    {
      CDefView::_LoadPersistedHistory((IUnknown *)this);
      *((_DWORD *)this + 222) &= ~0x1000000u;
    }
    CDefView::_ShowHideListView(this);
    v4 = 0LL;
    v9 = 0LL;
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 162);
    if ( v5 )
    {
      v6 = *v5;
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
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    CDefView::_OnDeactivate(this);
  }
  return 0LL;
}
