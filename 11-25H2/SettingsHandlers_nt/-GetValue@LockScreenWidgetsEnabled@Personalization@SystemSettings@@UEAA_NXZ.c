/*
 * XREFs of ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801BA0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x1801B10F8 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 *     ?EmitInitialWidgetsOffMeasure@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAAX_N@Z @ 0x1801B4718 (-EmitInitialWidgetsOffMeasure@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAAX_N@Z.c)
 *     ?GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ @ 0x1801B989C (-GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA-AV-$optio.c)
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BFA7C (-LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ @ 0x1801CA384 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@de.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAA_NXZ @ 0x1801CA44C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasu_ea_1801CA44C.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z @ 0x1801FF540 (-EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::GetValue(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d
  char *RegistrySettingValue; // rax
  char v7; // bl
  unsigned int v8; // ecx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  unsigned int v11; // ecx
  IUnknown_vtbl v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  LOBYTE(v12.AddRef) = 0;
  if ( (*(int (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetsEnabled *, ULONG (__cdecl **)(IUnknown *__hidden)))(v1 + 72))(
         this,
         &v12.AddRef) >= 0
    && LOBYTE(v12.AddRef) )
  {
    RegistrySettingValue = (char *)SystemSettings::Personalization::LockScreenWidgetsEnabled::GetRegistrySettingValue(
                                     v3,
                                     (__int64)&v12.Release,
                                     v4,
                                     v5);
    if ( RegistrySettingValue[1] )
      v7 = *RegistrySettingValue;
    else
      v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  LOBYTE(v12.QueryInterface) = 0;
  if ( SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded(&v12) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
      SystemSettings::Personalization::LockScreenHelper::EvaluateWidgetSettingsPreservationAcrossUpgrade(v8);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl) )
      SystemSettings::Personalization::LockScreenWidgetsEnabled::EmitInitialWidgetsOffMeasure(
        this,
        (char)v12.QueryInterface);
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(
      Instance,
      (bool)v12.QueryInterface);
    return (char)v12.QueryInterface;
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
      SystemSettings::Personalization::LockScreenHelper::EvaluateWidgetSettingsPreservationAcrossUpgrade(v11);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl) )
      SystemSettings::Personalization::LockScreenWidgetsEnabled::EmitInitialWidgetsOffMeasure(this, v7);
    return v7;
  }
}
