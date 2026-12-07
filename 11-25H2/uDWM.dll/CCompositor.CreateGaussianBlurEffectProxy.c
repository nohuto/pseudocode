/*
 * XREFs of ?CreateGaussianBlurEffectProxy@CCompositor@@QEAAJPEAPEAVCGaussianBlurEffectProxy@@@Z
 * Callers:
 *     ?ScheduleEntranceAnimations@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?ScheduleEntranceAnimationsLegacy@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCGaussianBlurEffectProxy@@@CCompositor@@IEAAJPEAPEAVCGaussianBlurEffectProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateGaussianBlurEffectProxy(__int64 this, CBaseObject **a2)
{
  return CCompositor::CreateProxy<CGaussianBlurEffectProxy>(this, a2);
}
