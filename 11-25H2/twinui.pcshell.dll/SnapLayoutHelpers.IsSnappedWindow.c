/*
 * XREFs of ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     ?OnViewFocused@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?GetVisibility@CWinRTApplicationView@@UEAAJPEAH@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
bool __fastcall SnapLayoutHelpers::IsSnappedWindow(SnapLayoutHelpers *this, struct IApplicationView *a2)
{
  bool v3; // di
  HRESULT (__fastcall *v4)(CWin32ApplicationView *, int *); // rax
  HRESULT Visibility; // eax
  __int64 (__fastcall *v6)(CWin32ApplicationView *, const struct _GUID *, void **); // rsi
  void *v7; // rcx
  int Position; // eax
  struct IApplicationView *v9; // rdx
  HWND WindowForView; // rax
  void *v11; // rcx
  unsigned int v13; // eax
  int v14; // [rsp+40h] [rbp+20h] BYREF
  int v15; // [rsp+48h] [rbp+28h] BYREF
  void *v16; // [rsp+50h] [rbp+30h] BYREF

  v3 = 0;
  v16 = 0LL;
  v15 = 0;
  v14 = 0;
  v4 = *(HRESULT (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)this + 88LL);
  if ( v4 == CWin32ApplicationView::GetVisibility )
  {
    Visibility = CWin32ApplicationView::GetVisibility(this, &v14);
  }
  else if ( (char *)v4 == (char *)CWinRTApplicationView::GetVisibility )
  {
    Visibility = CWinRTApplicationView::GetVisibility(this, &v14);
  }
  else
  {
    Visibility = v4(this, &v14);
  }
  if ( Visibility >= 0 && v14 )
  {
    v6 = *(__int64 (__fastcall **)(CWin32ApplicationView *, const struct _GUID *, void **))(*(_QWORD *)this + 104LL);
    v7 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v6 == CWin32ApplicationView::GetPosition )
    {
      Position = CWin32ApplicationView::GetPosition(this, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v16);
    }
    else
    {
      Position = v6(this, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v16);
    }
    if ( Position >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v16 + 32LL))(v16, &v15) >= 0
      && (v15 == 2 || v15 == 4) )
    {
      WindowForView = ApplicationViewHelpers::GetWindowForView(
                        (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))this,
                        v9);
      v3 = 0;
      if ( IsWindowArranged(WindowForView) )
      {
        v13 = SnapLayoutHelpers::DetermineSnapRegionForView((__int64)this);
        if ( SnapLayoutHelpers::IsValidSnapRegion((SnapLayoutHelpers *)v13) )
        {
          v3 = 1;
        }
      }
    }
  }
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v3;
}
