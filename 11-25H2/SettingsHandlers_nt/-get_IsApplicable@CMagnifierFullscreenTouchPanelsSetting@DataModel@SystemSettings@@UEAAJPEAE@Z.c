/*
 * XREFs of ?get_IsApplicable@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DDDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD368 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@QEAA_NW4Repo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting::get_IsApplicable(
        SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting *this,
        unsigned __int8 *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFTPT>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MFTPT>::GetImpl'::`2'::impl);
  *a2 = *((_BYTE *)this + 248);
  return 0LL;
}
