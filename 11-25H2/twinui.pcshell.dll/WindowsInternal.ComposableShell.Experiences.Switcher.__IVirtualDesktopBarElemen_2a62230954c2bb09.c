/*
 * XREFs of ?set@VirtualDesktopBarVerticalAlignment@__IVirtualDesktopBarElementViewModelPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXW4VerticalAlignment@Xaml@UI@Windows@@@Z
 * Callers:
 *     ?PositionVirtualDesktopSwitcher@VirtualDesktopSwitcherHost@@AEAAXPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementViewModelPublicNonVirtuals::VirtualDesktopBarVerticalAlignment::set(
        __int64 a1)
{
  int v1; // eax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 192LL))(a1);
  __abi_ThrowIfFailed(v1);
}
