/*
 * XREFs of ?Make@VirtualDesktopSwitcherController@@SAPE$AAV1@PEAUIVirtualDesktopSwitcherHost@@PE$AAVVirtualDesktopBarElementViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 * Callers:
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??0VirtualDesktopSwitcherController@@AE$AAA@PEAUIVirtualDesktopSwitcherHost@@PE$AAVVirtualDesktopBarElementViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?Initialize@VirtualDesktopSwitcherController@@AE$AAAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopSwitcherController::Make(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  CWin32ApplicationView *v5; // rbx
  __int64 v6; // rbx
  CWin32ApplicationView *v8; // [rsp+40h] [rbp+18h]

  v4 = Platform::Details::Heap::Allocate(128LL, 232LL);
  v5 = (CWin32ApplicationView *)VirtualDesktopSwitcherController::VirtualDesktopSwitcherController(v4, a1, a2);
  v8 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v5);
  __abi_winrt_ptr_dtor(v5);
  VirtualDesktopSwitcherController::Initialize((__int64)v8);
  v6 = __abi_winrt_ptr_ctor((__int64)v8);
  __abi_winrt_ptr_dtor(v8);
  return v6;
}
