/*
 * XREFs of ?get_IsApplicable@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800A5010
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NXZ @ 0x1800A4A4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CScrollBarWidthSetting::get_IsApplicable(
        SystemSettings::DataModel::CScrollBarWidthSetting *this,
        char *a2)
{
  *a2 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_43350701>::GetImpl'::`2'::impl);
  return 0LL;
}
