/*
 * XREFs of ??$swap_wil@VWeakReference@Platform@@@wistd@@YAXAEAVWeakReference@Platform@@0@Z
 * Callers:
 *     ??4?$unique_winrt_event_token_cx@VSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_winrt_event_token_cx@VTaskViewTimeline@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_winrt_event_token_cx@VVirtualDesktopBarElementViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?RegisterForEvents@XamlGamingTaskViewHost@@AEAAXXZ
 * Callees:
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::swap_wil<Platform::WeakReference>(Platform::WeakReference *a1, Platform::WeakReference *a2)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  Platform::WeakReference::InternalRelease(a1);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  Platform::WeakReference::InternalRelease(a2);
  *(_QWORD *)a2 = v4;
}
