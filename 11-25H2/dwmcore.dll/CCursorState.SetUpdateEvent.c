/*
 * XREFs of ?SetUpdateEvent@CCursorState@@QEAAXPEAX@Z
 * Callers:
 *     ??1CCursorVisual@@MEAA@XZ
 *     ?OnUpdateEventChanged@CCursorVisual@@IEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

void __fastcall CCursorState::SetUpdateEvent(CCursorState *this, void *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  EnterCriticalSection(&g_CursorManager);
  *((_QWORD *)this + 8) = a2;
  LeaveCriticalSection(&g_CursorManager);
}
