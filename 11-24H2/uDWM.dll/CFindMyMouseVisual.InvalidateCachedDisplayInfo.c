/*
 * XREFs of ?InvalidateCachedDisplayInfo@CFindMyMouseVisual@@QEAAXXZ
 * Callers:
 *     ?OnDisplaySetChanged@CWindowList@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

void __fastcall CFindMyMouseVisual::InvalidateCachedDisplayInfo(CFindMyMouseVisual *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  *((_BYTE *)this + 264) = 0;
}
