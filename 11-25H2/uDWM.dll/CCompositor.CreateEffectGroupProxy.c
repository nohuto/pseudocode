/*
 * XREFs of ?CreateEffectGroupProxy@CCompositor@@QEAAJPEAPEAVCEffectGroupProxy@@@Z
 * Callers:
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?SendSetOpacity@CVisual@@MEAAJN@Z
 * Callees:
 *     ??$CreateProxy@VCEffectGroupProxy@@@CCompositor@@IEAAJPEAPEAVCEffectGroupProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateEffectGroupProxy(__int64 this, CResourceProxy **a2)
{
  return CCompositor::CreateProxy<CEffectGroupProxy>(this, a2);
}
