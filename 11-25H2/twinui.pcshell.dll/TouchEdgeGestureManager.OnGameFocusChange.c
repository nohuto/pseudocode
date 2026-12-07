/*
 * XREFs of ?OnGameFocusChange@TouchEdgeGestureManager@@UEAAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall TouchEdgeGestureManager::OnGameFocusChange(
        TouchEdgeGestureManager *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  *((_BYTE *)this + 336) = a2 != 0;
  return 0LL;
}
