/*
 * XREFs of ??1?$unique_winrt_event_token_cx@VGamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAA@XZ
 * Callers:
 *     ??1XamlGamingTaskViewHost@@UEAA@XZ
 *     ?RegisterForEvents@XamlGamingTaskViewHost@@AEAAXXZ
 *     _XamlGamingTaskViewHost::XamlGamingTaskViewHost_::_1_::dtor$25
 * Callees:
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 *     ?reset@?$unique_winrt_event_token_cx@VGamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAXXZ
 */

void __fastcall wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskView>::~unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskView>(
        _QWORD *a1)
{
  wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskView>::reset(a1);
  Platform::WeakReference::InternalRelease((Platform::WeakReference *)(a1 + 1));
}
