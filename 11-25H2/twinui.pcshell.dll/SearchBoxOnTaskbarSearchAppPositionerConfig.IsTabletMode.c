/*
 * XREFs of ?IsTabletMode@SearchBoxOnTaskbarSearchAppPositionerConfig@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 */

char __fastcall SearchBoxOnTaskbarSearchAppPositionerConfig::IsTabletMode(
        SearchBoxOnTaskbarSearchAppPositionerConfig *this)
{
  TabletModeHelpers *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    return TabletModeHelpers::IsTabletMode(v1) != 0;
  }
  return v2;
}
