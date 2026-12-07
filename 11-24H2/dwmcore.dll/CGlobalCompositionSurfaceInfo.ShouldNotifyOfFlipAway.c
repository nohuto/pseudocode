/*
 * XREFs of ?ShouldNotifyOfFlipAway@CGlobalCompositionSurfaceInfo@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FlipExFlipAwaySync@@@details@wil@@QEAA_NXZ
 */

char __fastcall CGlobalCompositionSurfaceInfo::ShouldNotifyOfFlipAway(CGlobalCompositionSurfaceInfo *this)
{
  if ( !*((_QWORD *)this + 16) )
  {
    return 0;
  }
  if ( *((_DWORD *)this + 36) == 3 )
  {
    return 1;
  }
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_FlipExFlipAwaySync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FlipExFlipAwaySync>::GetImpl'::`2'::impl);
}
