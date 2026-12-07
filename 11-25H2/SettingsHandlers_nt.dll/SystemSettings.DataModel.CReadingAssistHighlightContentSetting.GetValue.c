/*
 * XREFs of ?GetValue@CReadingAssistHighlightContentSetting@DataModel@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_ReadBool@CReadingAssistBoolSettingBase@DataModel@SystemSettings@@KA_NPEBG_N@Z
 */

char __fastcall SystemSettings::DataModel::CReadingAssistHighlightContentSetting::GetValue(
        SystemSettings::DataModel::CReadingAssistHighlightContentSetting *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::CReadingAssistBoolSettingBase::_ReadBool(L"HighlightContent", 1u);
}
