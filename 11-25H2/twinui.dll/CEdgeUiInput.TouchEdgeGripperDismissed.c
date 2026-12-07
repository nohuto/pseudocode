/*
 * XREFs of ?TouchEdgeGripperDismissed@CEdgeUiInput@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HintVisualDestroyed@CEdgeUiInput@@UEAAJPEAUIEdgeUiHint@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CEdgeUiInput::TouchEdgeGripperDismissed(
        struct IEdgeUiHint **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  CEdgeUiInput::HintVisualDestroyed((CEdgeUiInput *)(this - 6), this[5]);
  return 0LL;
}
