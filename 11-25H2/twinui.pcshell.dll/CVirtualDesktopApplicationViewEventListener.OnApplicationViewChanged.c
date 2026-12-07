/*
 * XREFs of ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 *     ?OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopApplicationViewEventListener::OnApplicationViewChanged(
        __int64 a1,
        struct IApplicationView *a2,
        int a3)
{
  int v5; // r8d
  CVirtualDesktopManager *v6; // rcx
  __int64 (__fastcall *v7)(CVirtualDesktopManager *, struct IApplicationView *); // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  __int64 (__fastcall *v16)(CWin32ApplicationView *, int *); // rax
  int ShowInSwitchers; // eax
  unsigned int v18; // esi
  __int64 v19; // rcx
  VirtualDesktopWindowMoveManager *v20; // rsi
  __int64 (__fastcall *v21)(VirtualDesktopWindowMoveManager *, struct IApplicationView *, unsigned __int64); // r14
  ULONGLONG TickCount64; // r8
  int v23; // eax
  CVirtualDesktopManager *v24; // rcx
  __int64 (__fastcall *v25)(CVirtualDesktopManager *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)); // rax
  int v26; // eax
  CVirtualDesktopForegroundPolicy *v27; // rcx
  __int64 (__fastcall *v28)(CVirtualDesktopForegroundPolicy *, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopSwitchAnimator *, struct IUnknown *); // rax
  struct IVirtualDesktopSwitchAnimator *v29; // r8
  struct IVirtualDesktopManagerPrivate *v30; // rdx
  unsigned int v31; // eax
  VirtualPinnedAppsHandler *v32; // rcx
  __int64 (__fastcall *v33)(VirtualPinnedAppsHandler *, struct IApplicationView *); // rax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v40; // [rsp+70h] [rbp+30h] BYREF

  if ( a3 )
  {
    v5 = a3 - 1;
    if ( !v5 )
    {
      (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), SRWLock);
      v6 = *(CVirtualDesktopManager **)(a1 + 48);
      v7 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IApplicationView *))(*(_QWORD *)v6 + 232LL);
      if ( v7 == CVirtualDesktopManager::OnViewRemovedInternal )
      {
        v8 = CVirtualDesktopManager::OnViewRemovedInternal(v6, a2);
      }
      else
      {
        v8 = v7(v6, a2);
      }
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          73LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v8);
      }
LABEL_7:
      if ( SRWLock[0] )
      {
        ReleaseSRWLockExclusive(SRWLock[0]);
      }
      return v9;
    }
    v11 = v5 - 4;
    if ( !v11 )
    {
      v32 = *(VirtualPinnedAppsHandler **)(a1 + 80);
      if ( !v32 )
      {
        return 0LL;
      }
      v33 = *(__int64 (__fastcall **)(VirtualPinnedAppsHandler *, struct IApplicationView *))(*(_QWORD *)v32 + 88LL);
      v34 = v33 == VirtualPinnedAppsHandler::ViewAppIdChangedInternal
          ? VirtualPinnedAppsHandler::ViewAppIdChangedInternal(v32, a2)
          : ((__int64 (*)(void))v33)();
      v9 = v34;
      if ( v34 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        90LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
        (const char *)(unsigned int)v34);
      return v9;
    }
    v12 = v11 - 2;
    if ( !v12 || (v13 = v12 - 1) == 0 )
    {
      (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), SRWLock);
      v27 = *(CVirtualDesktopForegroundPolicy **)(a1 + 64);
      v28 = *(__int64 (__fastcall **)(CVirtualDesktopForegroundPolicy *, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopSwitchAnimator *, struct IUnknown *))(*(_QWORD *)v27 + 32LL);
      v29 = *(struct IVirtualDesktopSwitchAnimator **)(a1 + 56);
      v30 = *(struct IVirtualDesktopManagerPrivate **)(a1 + 48);
      if ( v28 == CVirtualDesktopForegroundPolicy::ForegroundViewChanged )
      {
        v31 = CVirtualDesktopForegroundPolicy::ForegroundViewChanged(v27, v30, v29, (struct IUnknown *)a2);
      }
      else
      {
        v31 = v28(v27, v30, v29, (struct IUnknown *)a2);
      }
      v9 = v31;
      goto LABEL_7;
    }
    v14 = v13 - 2;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 6 )
        {
          return 0LL;
        }
        (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), SRWLock);
        v36 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(a1 + 48) + 456LL))(
                *(_QWORD *)(a1 + 48),
                a2);
        v9 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            84LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
            (const char *)(unsigned int)v36);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), SRWLock);
        v37 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(a1 + 48) + 224LL))(
                *(_QWORD *)(a1 + 48),
                a2);
        v9 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            68LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
            (const char *)(unsigned int)v37);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(SRWLock);
      return v9;
    }
  }
  else
  {
    v40 = 0;
    v16 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)a2 + 216LL);
    if ( v16 == CWin32ApplicationView::GetShowInSwitchers )
    {
      ShowInSwitchers = CWin32ApplicationView::GetShowInSwitchers(a2, &v40);
    }
    else
    {
      ShowInSwitchers = v16(a2, &v40);
    }
    v18 = ShowInSwitchers;
    if ( ShowInSwitchers < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
        (const char *)(unsigned int)ShowInSwitchers);
      return v18;
    }
    if ( !v40 )
    {
      return 0LL;
    }
  }
  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), SRWLock);
  v19 = *(_QWORD *)(a1 + 80);
  if ( !v19
    || (v35 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *))(*(_QWORD *)v19 + 80LL))(v19, a2),
        v18 = v35,
        v35 >= 0) )
  {
    v20 = *(VirtualDesktopWindowMoveManager **)(a1 + 72);
    v21 = *(__int64 (__fastcall **)(VirtualDesktopWindowMoveManager *, struct IApplicationView *, unsigned __int64))(*(_QWORD *)v20 + 40LL);
    TickCount64 = GetTickCount64();
    if ( v21 == VirtualDesktopWindowMoveManager::ApplicationViewShown )
    {
      v23 = VirtualDesktopWindowMoveManager::ApplicationViewShown(v20, a2, TickCount64);
    }
    else
    {
      v23 = v21(v20, a2, TickCount64);
    }
    if ( v23 < 0 )
    {
      v24 = *(CVirtualDesktopManager **)(a1 + 48);
      v25 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*(_QWORD *)v24 + 208LL);
      if ( v25 == CVirtualDesktopManager::OnViewAddedInternal )
      {
        v26 = CVirtualDesktopManager::OnViewAddedInternal(
                v24,
                (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2);
      }
      else
      {
        v26 = v25(v24, (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2);
      }
      v9 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          61LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v26);
      }
      goto LABEL_7;
    }
    if ( SRWLock[0] )
    {
      ReleaseSRWLockExclusive(SRWLock[0]);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    56LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
    (const char *)(unsigned int)v35);
  if ( SRWLock[0] )
  {
    ReleaseSRWLockExclusive(SRWLock[0]);
  }
  return v18;
}
