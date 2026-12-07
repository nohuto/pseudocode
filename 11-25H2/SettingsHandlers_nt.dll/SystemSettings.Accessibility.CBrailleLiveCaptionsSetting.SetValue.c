/*
 * XREFs of ?SetValue@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLiveCaptionsSetting::SetValue(
        SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *this,
        unsigned __int8 a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64630112>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64630112>::GetImpl'::`2'::impl) )
  {
    return SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  }
  else
  {
    return 2147500033LL;
  }
}
