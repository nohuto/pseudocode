/*
 * XREFs of ?TouchEdgeGripperPressed@CEdgeUiInput@@UEAAJIUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CEdgeUiInput::TouchEdgeGripperPressed(
        CEdgeUiInput *this,
        __int64 a2,
        struct tagPOINT a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  CEdgeUiInput::_OnMouseDown((CEdgeUiInput *)((char *)this - 80), a3, 1);
  CEdgeUiInput::_OnMouseUp((CEdgeUiInput *)((char *)this - 80), a3);
  return 0LL;
}
