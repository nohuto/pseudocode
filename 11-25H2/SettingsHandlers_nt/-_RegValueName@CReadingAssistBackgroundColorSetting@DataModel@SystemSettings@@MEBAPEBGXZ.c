/*
 * XREFs of ?_RegValueName@CReadingAssistBackgroundColorSetting@DataModel@SystemSettings@@MEBAPEBGXZ @ 0x1800A4880
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

const WCHAR *__fastcall SystemSettings::DataModel::CReadingAssistBackgroundColorSetting::_RegValueName(
        SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  return L"BackgroundColor";
}
