/*
 * XREFs of ?CreateTransformGroupProxy@CCompositor@@QEAAJPEAPEAVCTransformGroupProxy@@@Z
 * Callers:
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCTransformGroupProxy@@@CCompositor@@IEAAJPEAPEAVCTransformGroupProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateTransformGroupProxy(__int64 this, CBaseTransformProxy **a2)
{
  return CCompositor::CreateProxy<CTransformGroupProxy>(this, a2);
}
