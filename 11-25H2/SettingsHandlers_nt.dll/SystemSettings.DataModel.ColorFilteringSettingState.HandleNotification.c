/*
 * XREFs of ?HandleNotification@ColorFilteringSettingState@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?RefreshFromRegistry@ColorFilteringSettingState@DataModel@SystemSettings@@AEAAX_N@Z
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::HandleNotification(__int64 a1, int a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::GetImpl'::`2'::impl);
  if ( a2 == 2 )
  {
    SystemSettings::DataModel::ColorFilteringSettingState::RefreshFromRegistry(
      (SystemSettings::DataModel::ColorFilteringSettingState *)(a1 - 232),
      1);
  }
}
