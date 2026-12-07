/*
 * XREFs of ??4?$unique_winrt_event_token_cx@VVirtualDesktopBarElementViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?Initialize@VirtualDesktopSwitcherController@@AE$AAAXXZ
 *     ?RegisterForEvents@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ??$swap_wil@VWeakReference@Platform@@@wistd@@YAXAEAVWeakReference@Platform@@0@Z
 *     ?reset@?$unique_winrt_event_token_cx@VVirtualDesktopBarElementViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAXXZ
 */

__int64 *__fastcall wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::VirtualDesktopBarElementViewModel>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int128 v5; // xmm1
  __int64 v6; // rcx

  if ( a1 != a2 )
  {
    wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::VirtualDesktopBarElementViewModel>::reset(a1);
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
    wistd::swap_wil<Platform::WeakReference>((Platform::WeakReference *)(a1 + 1), (Platform::WeakReference *)(a2 + 1));
    v5 = *((_OWORD *)a1 + 1);
    *((_OWORD *)a1 + 1) = *((_OWORD *)a2 + 1);
    *((_OWORD *)a2 + 1) = v5;
    v6 = a1[4];
    a1[4] = a2[4];
    a2[4] = v6;
  }
  return a1;
}
