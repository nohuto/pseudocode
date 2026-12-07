/*
 * XREFs of ?InitializeContext@VirtualDesktopGestureHandler@@AEAAJI@Z
 * Callers:
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z
 *     ?StartTouchSwipe@VirtualDesktopGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ??0VirtualDesktopGestureContext@@QEAA@UtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@PEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_DismissContextMenuIfPresent@CMultitaskingViewServiceProvider@@AEAAXXZ
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXI@Z
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJK@Z
 *     ?reset@?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAAXPEAVVirtualDesktopGestureContext@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureHandler::InitializeContext(VirtualDesktopGestureHandler *this, UINT32 a2)
{
  unsigned int v4; // ebx
  CMultitaskingViewServiceProvider *v5; // rcx
  const char *v6; // r9
  __int64 v7; // rdx
  struct Windows::Internal::Shell::IRemoteSessionWindowManager *v9; // rbx
  struct IImmersiveMonitorManager *v10; // rdi
  struct IImmersiveSettingsCache *v11; // r15
  struct IApplicationViewCollection *v12; // r12
  struct ISwitchThumbnailDeviceManager *v13; // r13
  VirtualDesktopGestureContext *v14; // rax
  VirtualDesktopGestureContext *v15; // rdi
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  struct tagSIZE v19; // [rsp+40h] [rbp-79h] BYREF
  struct IVirtualDesktopManagerInternal *v20; // [rsp+48h] [rbp-71h]
  POINTER_INFO pointerInfo; // [rsp+50h] [rbp-69h] BYREF
  RECT pointerDeviceRect; // [rsp+B0h] [rbp-9h] BYREF
  RECT displayRect; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( *((_QWORD *)this + 5) )
  {
    VirtualDesktopGestureHandler::Cleanup((VirtualDesktopGestureHandler *)((char *)this + 16), 0);
    CMultitaskingViewServiceProvider::_DismissContextMenuIfPresent(v5);
    memset_0(&pointerInfo, 0, sizeof(pointerInfo));
    if ( !GetPointerInfo(a2, &pointerInfo) )
    {
      v7 = 1833LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
               v6);
    }
    displayRect = 0LL;
    pointerDeviceRect = 0LL;
    if ( !GetPointerDeviceRects(pointerInfo.sourceDevice, &pointerDeviceRect, &displayRect) )
    {
      v7 = 1839LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
               v6);
    }
    v19.cx = pointerDeviceRect.right - pointerDeviceRect.left;
    v19.cy = pointerDeviceRect.bottom - pointerDeviceRect.top;
    v9 = (struct Windows::Internal::Shell::IRemoteSessionWindowManager *)*((_QWORD *)this + 10);
    v10 = (struct IImmersiveMonitorManager *)*((_QWORD *)this + 8);
    v11 = (struct IImmersiveSettingsCache *)*((_QWORD *)this + 7);
    v12 = (struct IApplicationViewCollection *)*((_QWORD *)this + 6);
    v13 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 5);
    v20 = (struct IVirtualDesktopManagerInternal *)*((_QWORD *)this + 4);
    v14 = (VirtualDesktopGestureContext *)operator new(200LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
    {
      v15 = VirtualDesktopGestureContext::VirtualDesktopGestureContext(v14, v19, v20, v13, v12, v11, v10, v9);
    }
    else
    {
      v15 = 0LL;
    }
    v19 = (struct tagSIZE)v15;
    if ( v15 )
    {
      v18 = VirtualDesktopGestureContext::Initialize(v15, pointerInfo.pointerType);
      v4 = v18;
      if ( v18 >= 0 )
      {
        *((_DWORD *)v15 + 47) = a2;
        v19 = 0LL;
        wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>::reset(
          (VirtualDesktopGestureContext **)this + 11,
          v15);
        v4 = 0;
        goto LABEL_17;
      }
      v16 = (unsigned int)v18;
      v17 = 1844LL;
    }
    else
    {
      v4 = -2147024882;
      v16 = 2147942414LL;
      v17 = 1843LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)v16);
LABEL_17:
    wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>::reset(
      (VirtualDesktopGestureContext **)&v19,
      0LL);
    return v4;
  }
  v4 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1826LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)0x8007139FLL);
  return v4;
}
