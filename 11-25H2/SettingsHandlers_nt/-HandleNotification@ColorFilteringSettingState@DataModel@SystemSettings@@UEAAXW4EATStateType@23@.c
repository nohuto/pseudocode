/*
 * XREFs of ?HandleNotification@ColorFilteringSettingState@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800B1B50
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshFromRegistry@ColorFilteringSettingState@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800B23A8 (-RefreshFromRegistry@ColorFilteringSettingState@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B597C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFi.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::HandleNotification(__int64 a1, int a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::GetImpl'::`2'::impl);
  if ( a2 == 2 )
    SystemSettings::DataModel::ColorFilteringSettingState::RefreshFromRegistry(
      (SystemSettings::DataModel::ColorFilteringSettingState *)(a1 - 232),
      1);
}
