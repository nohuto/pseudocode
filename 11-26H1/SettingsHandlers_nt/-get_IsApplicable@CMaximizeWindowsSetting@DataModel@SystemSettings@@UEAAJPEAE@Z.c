/*
 * XREFs of ?get_IsApplicable@CMaximizeWindowsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800513D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ @ 0x180051228 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMaximizeWindowsSetting::get_IsApplicable(
        SystemSettings::DataModel::CMaximizeWindowsSetting *this,
        char *a2)
{
  *a2 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl);
  return 0LL;
}
