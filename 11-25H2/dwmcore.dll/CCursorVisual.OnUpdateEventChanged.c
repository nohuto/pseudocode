/*
 * XREFs of ?OnUpdateEventChanged@CCursorVisual@@IEAAXXZ
 * Callers:
 *     ?OnCursorIdChanged@CCursorVisual@@IEAAXXZ
 *     ?SetUpdateEvent@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SetUpdateEvent@CCursorState@@QEAAXPEAX@Z
 */

void __fastcall CCursorVisual::OnUpdateEventChanged(CCursorVisual *this)
{
  CCursorState *v2; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  v2 = (CCursorState *)*((_QWORD *)this + 89);
  if ( v2 )
  {
    CCursorState::SetUpdateEvent(v2, *((void **)this + 88));
  }
}
