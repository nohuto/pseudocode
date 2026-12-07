/*
 * XREFs of ?SetValue@CReadingAssistHighlightContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_WriteBool@CReadingAssistBoolSettingBase@DataModel@SystemSettings@@KAJPEBG_N@Z
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistHighlightContentSetting::SetValue(
        SystemSettings::DataModel::CReadingAssistHighlightContentSetting *this,
        unsigned __int8 a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::CReadingAssistBoolSettingBase::_WriteBool(L"HighlightContent", a2);
}
