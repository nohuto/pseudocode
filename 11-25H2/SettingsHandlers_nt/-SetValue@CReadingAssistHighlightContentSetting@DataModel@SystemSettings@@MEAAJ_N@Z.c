/*
 * XREFs of ?SetValue@CReadingAssistHighlightContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800A2140
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistHighlightContentSetting::SetValue(
        SystemSettings::DataModel::CReadingAssistHighlightContentSetting *this,
        bool a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::CReadingAssistBoolSettingBase::_WriteBool(L"HighlightContent", a2);
}
