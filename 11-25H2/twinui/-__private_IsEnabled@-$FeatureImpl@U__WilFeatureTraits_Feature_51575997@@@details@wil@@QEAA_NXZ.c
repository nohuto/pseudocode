/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ @ 0x1801F5A1C
 * Callers:
 *     ?ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z @ 0x1801ED3F0 (-ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z.c)
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801ED6A0 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F0920 (-OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F1E5C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x1802D2EC8 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1802D3354 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801ED9A4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F179C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::ReportUsage(a1, v9[0] & 1, v3, v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_51575997__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
