/*
 * XREFs of ?GetValue@CReadingAssistHighlightContentSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18009F150
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

bool __fastcall SystemSettings::DataModel::CReadingAssistHighlightContentSetting::GetValue(
        SystemSettings::DataModel::CReadingAssistHighlightContentSetting *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::CReadingAssistBoolSettingBase::_ReadBool(L"HighlightContent", 1);
}
