/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180280148
 * Callers:
 *     ?GetShellHostWindow@FullscreenCXHExperienceManagerBase@@UEAAJPEAPEAUHWND__@@@Z @ 0x18027E890 (-GetShellHostWindow@FullscreenCXHExperienceManagerBase@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?RegisterShellHostComponent@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIFullscreenShellHostManagerNotification@@PEBG@Z @ 0x18027EA00 (-RegisterShellHostComponent@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIFullscreenShellHostMan.c)
 *     ?SetShellHostActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ @ 0x18027EE30 (-SetShellHostActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ.c)
 *     ?ShellHostExperienceReady@FullscreenCXHExperienceManagerBase@@UEAAJPEAUHWND__@@@Z @ 0x18027EE70 (-ShellHostExperienceReady@FullscreenCXHExperienceManagerBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ?UnRegisterShellHostComponent@FullscreenCXHExperienceManagerBase@@UEAAJXZ @ 0x18027F150 (-UnRegisterShellHostComponent@FullscreenCXHExperienceManagerBase@@UEAAJXZ.c)
 *     ?_UpdateShellHostWindowBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x18027FD80 (-_UpdateShellHostWindowBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18021019C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebuggin.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180211FEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::ReportUsage(a1, v8[0] & 1, 0, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_Scoobe_ShellHostDebugging__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
