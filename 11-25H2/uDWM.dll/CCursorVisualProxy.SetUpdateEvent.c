/*
 * XREFs of ?SetUpdateEvent@CCursorVisualProxy@@QEAAJPEAX@Z
 * Callers:
 *     ?SetUpdateEvent@CCursorVisual@@QEAAJPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCursorVisualProxy::SetUpdateEvent(CCursorVisualProxy *this, void *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL) + 800LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           a2);
}
