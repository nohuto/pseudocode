/*
 * XREFs of ??0__abi_PointerToMemberWeakRefCapture@?1???$?0UIXamlSwitcherWindowInteractionEvents@@P80@E$AAAXI@Z@TaskViewContainerNavigationEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAUIXamlSwitcherWindowInteractionEvents@@P86@E$AAAXI@ZW4CallbackContext@Platform@@_N@Z@QEAA@01@Z
 * Callers:
 *     ??$?0UIXamlSwitcherWindowInteractionEvents@@P80@E$AAAXI@Z@TaskViewContainerNavigationEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAUIXamlSwitcherWindowInteractionEvents@@P85@E$AAAXI@ZW4CallbackContext@Platform@@_N@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?GetWeakReference@IWeakReferenceSource@Details@Platform@@UE$AAAPE$AAUIWeakReference@23@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall `WindowsInternal::ComposableShell::Experiences::Switcher::TaskViewContainerNavigationEventHandler::TaskViewContainerNavigationEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::__abi_PointerToMemberWeakRefCapture(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, CWin32ApplicationView **))
{
  CWin32ApplicationView *v3; // rdi
  int v4; // eax
  CWin32ApplicationView *WeakReference; // rbx
  CWin32ApplicationView *v7; // [rsp+50h] [rbp+18h] BYREF
  CWin32ApplicationView *v8; // [rsp+58h] [rbp+20h]

  *a1 = &`WindowsInternal::ComposableShell::Experiences::Switcher::TaskViewContainerNavigationEventHandler::TaskViewContainerNavigationEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::`vftable';
  v3 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    v4 = (**a2)(a2, &_uuidof__AUIWeakReferenceSource_Details_Platform__, &v7);
    __abi_ThrowIfFailed(v4);
    v3 = v7;
  }
  WeakReference = (CWin32ApplicationView *)Platform::Details::IWeakReferenceSource::GetWeakReference(
                                             (__int64)v3,
                                             (__int64)a2);
  v8 = WeakReference;
  a1[1] = __abi_winrt_ptr_ctor((__int64)WeakReference);
  __abi_winrt_ptr_dtor(WeakReference);
  __abi_winrt_ptr_dtor(v3);
  a1[2] = IXamlMultitaskingViewController::GetContextMenu;
  return a1;
}
