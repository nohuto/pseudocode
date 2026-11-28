/*
 * XREFs of ?SetValue@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@MEAAJ_N@Z @ 0x18008F850
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18008FCD0 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ @ 0x180092644 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLiveCaptionsSetting::SetValue(
        SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *this,
        bool a2)
{
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64630112>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64630112>::GetImpl'::`2'::impl) )
    return SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  else
    return 2147500033LL;
}
