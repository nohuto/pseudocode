/*
 * XREFs of ??$?0VVirtualDesktopSwitcherController@@P8IXamlMultitaskingViewController@@E$AAAXPE$AAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@0@Z@VirtualDesktopInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVVirtualDesktopSwitcherController@@P8IXamlMultitaskingViewController@@E$AAAXPE$AAUIVirtualDesktop@Multitasking@3Internal@Windows@@1@ZW4CallbackContext@Platform@@_N@Z
 * Callers:
 *     ?Initialize@VirtualDesktopSwitcherController@@AE$AAAXXZ
 * Callees:
 *     ??0__abi_FTMWeakRefData@@QEAA@PE$AAVObject@Platform@@W4CallbackContext@2@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?GetWeakReference@IWeakReferenceSource@Details@Platform@@UE$AAAPE$AAUIWeakReference@23@XZ
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall WindowsInternal::ComposableShell::Experiences::Switcher::VirtualDesktopInvokedEventHandler::VirtualDesktopInvokedEventHandler(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // rdi
  CWin32ApplicationView *WeakReference; // [rsp+20h] [rbp-38h]
  __int128 v8; // [rsp+28h] [rbp-30h]

  Platform::Delegate::Delegate(a1 + 16);
  *(_QWORD *)a1 = &WindowsInternal::ComposableShell::Experiences::Switcher::VirtualDesktopInvokedEventHandler::`vftable'{for `__abi_IUnknown'};
  *(_QWORD *)(a1 + 8) = &WindowsInternal::ComposableShell::Experiences::Switcher::VirtualDesktopInvokedEventHandler::`vftable'{for `Platform::Object'};
  *(_QWORD *)(a1 + 16) = &WindowsInternal::ComposableShell::Experiences::Switcher::VirtualDesktopInvokedEventHandler::`vftable';
  __abi_FTMWeakRefData::__abi_FTMWeakRefData(a1 + 24);
  v5 = (_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 296) = a1 + 40;
  if ( a1 != -40 )
  {
    *(_QWORD *)&v8 = IXamlMultitaskingViewController::VirtualDesktopInvoked;
    DWORD2(v8) = 16;
    *v5 = &`WindowsInternal::ComposableShell::Experiences::Switcher::VirtualDesktopInvokedEventHandler::VirtualDesktopInvokedEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::`vftable';
    WeakReference = (CWin32ApplicationView *)Platform::Details::IWeakReferenceSource::GetWeakReference(
                                               (a2 + 152) & -(__int64)(a2 != 0),
                                               v4);
    *(_QWORD *)(a1 + 48) = __abi_winrt_ptr_ctor((__int64)WeakReference);
    __abi_winrt_ptr_dtor(WeakReference);
    *(_OWORD *)(a1 + 56) = v8;
  }
  *(_QWORD *)(a1 + 296) = v5;
  return a1;
}
