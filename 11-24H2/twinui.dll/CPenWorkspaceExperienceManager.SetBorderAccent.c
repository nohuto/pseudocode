/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SetBorderAccent(CPenWorkspaceExperienceManager *this, int a2)
{
  unsigned int v3; // r8d
  unsigned __int8 v5; // [rsp+38h] [rbp-10h]
  int v6; // [rsp+50h] [rbp+8h] BYREF
  __int16 v7; // [rsp+54h] [rbp+Ch]
  __int64 v8; // [rsp+60h] [rbp+18h]
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  if ( a2 )
  {
    v3 = *(_DWORD *)Feature_PMC__descriptor;
    if ( (*(_DWORD *)Feature_PMC__descriptor & 4) == 0 )
    {
      v8 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::GetCachedFeatureEnabledState(
              this,
              (struct tagRECT *)&v9);
      v3 = v8;
    }
    v6 = 1;
    v7 = 3;
    wil::details::ReportUsageToService(
      (unsigned __int64)&unk_1804D2FD0,
      0x164224Eu,
      (v3 >> 10) & 1,
      (v3 >> 11) & 1,
      (__int64)&v6,
      1u,
      3,
      v5);
  }
  *((_DWORD *)this + 138) = 0;
  CSingleViewShellExperience::ShowBorder((__int64)this + 144, 0LL, 0LL);
  return 0LL;
}
