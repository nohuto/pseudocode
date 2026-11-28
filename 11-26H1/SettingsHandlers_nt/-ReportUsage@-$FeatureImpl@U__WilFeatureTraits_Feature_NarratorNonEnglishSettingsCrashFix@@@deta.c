/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007DB04
 * Callers:
 *     ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18007CC6C (-IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800870C0 (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180022C64 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18007B0C0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_NarratorNonEnglishSettin.c)
 */

_UNKNOWN **wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        ...)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v4 = a2;
  LODWORD(v5) = *(_DWORD *)Feature_NarratorNonEnglishSettingsCrashFix__descriptor;
  if ( (*(_DWORD *)Feature_NarratorNonEnglishSettingsCrashFix__descriptor & 4) == 0 )
  {
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix>::GetCachedFeatureEnabledState(
            a1,
            &v7);
    v7 = v5;
  }
  LODWORD(v8) = 0;
  WORD2(v8) = 3;
  return wil::details::ReportUsageToService(
           (__int64)a1 + 8,
           0x2766E5Du,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)va,
           v4,
           3u);
}
