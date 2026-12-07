/*
 * XREFs of ?GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ
 * Callers:
 *     ??0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z
 *     ?GetRegistrySettingValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::GetValue(
        SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r9d
  bool *RegistrySettingValue; // rax
  bool v9; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
  {
    v2 = *(_QWORD *)this;
    v9 = 0;
    if ( (*(int (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *, bool *))(v2 + 72))(
           this,
           &v9) >= 0
      && v9 )
    {
      SystemSettings::Personalization::LockScreenHelper::EvaluateWidgetSettingsPreservationAcrossUpgrade();
    }
  }
  v3 = *(_QWORD *)this;
  v10 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *, char *))(v3 + 72))(
         this,
         &v10) < 0
    || !v10 )
  {
    return 0;
  }
  RegistrySettingValue = SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::GetRegistrySettingValue(
                           v4,
                           &v9,
                           v5,
                           v6);
  return !RegistrySettingValue[1] || *RegistrySettingValue;
}
