/*
 * XREFs of ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?ShouldIncludeView@AppViewDataSourceAdapterBase@@MEAA_NPEAUIApplicationView@@@Z
 *     _lambda_3d7494e9d27b7fd2e8e892ddeaab5a34_::operator()
 * Callees:
 *     ?s_ShouldShowInSwitchers@CClassicWindow@@CA_NW4CLASSIC_WINDOW_STATE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetShowInSwitchers(CWin32ApplicationView *this, int *a2)
{
  CClassicWindowExternal *v2; // rbx
  __int64 (__fastcall *v5)(CClassicWindowExternal *__hidden); // rax
  __int64 v6; // r8
  __int64 v7; // r9
  _DWORD *v8; // rcx
  __int64 (*v9)(void); // rax
  char ShouldShowInSwitchers; // al
  char v11; // bl
  int v12; // eax
  _QWORD **v13; // rcx
  __int64 (__fastcall *v14)(CClassicWindowExternal *); // rax
  HWND Window; // rax
  HWND v16; // rdi
  HWND v17; // rbx
  HWND LastActivePopup; // rax
  HWND v19; // rbx
  HWND v21; // rax

  v2 = (CClassicWindowExternal *)*((_QWORD *)this + 27);
  v5 = *(__int64 (__fastcall **)(CClassicWindowExternal *__hidden))(*(_QWORD *)v2 + 72LL);
  if ( v5 == CClassicWindowExternal::ShouldShowInSwitchers )
  {
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v8 = (_DWORD *)*((_QWORD *)v2 + 7);
    v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 128LL);
    if ( (char *)v9 == (char *)CClassicWindow::ShouldShowInSwitchers )
    {
      ShouldShowInSwitchers = CClassicWindow::s_ShouldShowInSwitchers(
                                v8[18],
                                (__int64)CClassicWindow::ShouldShowInSwitchers,
                                v6,
                                v7);
    }
    else
    {
      ShouldShowInSwitchers = v9();
    }
    v11 = ShouldShowInSwitchers;
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v12 = v11 != 0;
  }
  else
  {
    v12 = v5(v2);
  }
  if ( !v12 )
  {
    goto LABEL_15;
  }
  v13 = (_QWORD **)*((_QWORD *)this + 27);
  v14 = (__int64 (__fastcall *)(CClassicWindowExternal *))(*v13)[3];
  if ( v14 == CClassicWindowExternal::GetWindow )
  {
    v14 = *(__int64 (__fastcall **)(CClassicWindowExternal *))(*v13[7] + 24LL);
  }
  Window = (HWND)((__int64 (*)(void))v14)();
  v16 = Window;
  do
  {
    v17 = Window;
    Window = GetWindow(Window, 4u);
  }
  while ( Window );
  LastActivePopup = GetLastActivePopup(v17);
  v19 = LastActivePopup;
  if ( !LastActivePopup )
  {
    goto LABEL_15;
  }
  if ( LastActivePopup != v16 && IsWindowVisible(LastActivePopup) && IsWindowEnabled(v19) )
  {
    v21 = GetWindow(v19, 4u);
    if ( v21 )
    {
      while ( v21 != v16 )
      {
        v21 = GetWindow(v21, 4u);
        if ( !v21 )
        {
          goto LABEL_22;
        }
      }
      goto LABEL_20;
    }
LABEL_22:
    if ( v21 == v16 )
    {
LABEL_20:
      v16 = v19;
      goto LABEL_13;
    }
  }
  if ( !v16 )
  {
LABEL_15:
    *a2 = 0;
    return 0LL;
  }
LABEL_13:
  GhostWindowFromHungWindow(v16);
  *a2 = 1;
  return 0LL;
}
