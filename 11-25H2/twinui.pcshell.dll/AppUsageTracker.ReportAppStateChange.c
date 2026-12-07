/*
 * XREFs of ?ReportAppStateChange@AppUsageTracker@@UEAAXPEBG_NW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?RefreshAppActivity@AppUsageTracker@@AEAAXPEBGW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 */

void __fastcall AppUsageTracker::ReportAppStateChange(__int64 a1, char *a2, __int64 a3, int a4)
{
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
    AppUsageTracker::RefreshAppActivity((RTL_SRWLOCK *)(a1 - 24), a2, a4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x24D,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
      v7);
  }
}
