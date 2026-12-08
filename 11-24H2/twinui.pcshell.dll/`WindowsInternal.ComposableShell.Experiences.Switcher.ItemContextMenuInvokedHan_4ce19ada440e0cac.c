/*
 * XREFs of ??0__abi_PointerToMemberWeakRefCapture@?1???$?0UIXamlMultitaskingViewController@@P80@E$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@3WindowsInternal@@@Z@ItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAUIXamlMultitaskingViewController@@P86@E$AAAXPE$AAUISwitchItem@Multitasking@4Internal@Windows@@PE$AAUISwitchItemContextMenuMetadata@2345@@ZW4CallbackContext@Platform@@_N@Z@QEAA@03@Z
 * Callers:
 *     ??$?0UIXamlMultitaskingViewController@@P80@E$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@3WindowsInternal@@@Z@ItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAUIXamlMultitaskingViewController@@P85@E$AAAXPE$AAUISwitchItem@Multitasking@3Internal@Windows@@PE$AAUISwitchItemContextMenuMetadata@1234@@ZW4CallbackContext@Platform@@_N@Z
 * Callees:
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?GetWeakReference@IWeakReferenceSource@Details@Platform@@UE$AAAPE$AAUIWeakReference@23@XZ
 */

_QWORD *__fastcall `WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler::ItemContextMenuInvokedHandler'::`2'::__abi_PointerToMemberWeakRefCapture::__abi_PointerToMemberWeakRefCapture(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64, __int64 *))
{
  __int64 v3; // rdx
  CWin32ApplicationView *v5; // [rsp+50h] [rbp+18h]
  struct IUnknown *WeakReference; // [rsp+58h] [rbp+20h]

  *a1 = &`WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler::ItemContextMenuInvokedHandler'::`2'::__abi_PointerToMemberWeakRefCapture::`vftable';
  v5 = (CWin32ApplicationView *)__abi_winrt_cast_to(0, a2, (__int64)&_uuidof__AUIWeakReferenceSource_Details_Platform__);
  WeakReference = (struct IUnknown *)Platform::Details::IWeakReferenceSource::GetWeakReference((__int64)v5, v3);
  a1[1] = __abi_winrt_ptr_ctor(WeakReference);
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)WeakReference);
  __abi_winrt_ptr_dtor(v5);
  a1[2] = IXamlSwitcherWindowInteractionEvents::FirstFrameRendered;
  return a1;
}
