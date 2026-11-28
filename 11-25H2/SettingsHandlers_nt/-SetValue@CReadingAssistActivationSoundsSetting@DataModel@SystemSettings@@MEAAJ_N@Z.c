/*
 * XREFs of ?SetValue@CReadingAssistActivationSoundsSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800A1EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistActivationSoundsSetting::SetValue(
        SystemSettings::DataModel::CReadingAssistActivationSoundsSetting *this,
        bool a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::CReadingAssistBoolSettingBase::_WriteBool(L"ActivationSounds", a2);
}
