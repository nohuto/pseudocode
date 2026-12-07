/*
 * XREFs of ?CreateTransform3dGroupProxy@CCompositor@@QEAAJPEAPEAVCTransform3dGroupProxy@@@Z
 * Callers:
 *     ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCTransform3dGroupProxy@@@CCompositor@@IEAAJPEAPEAVCTransform3dGroupProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateTransform3dGroupProxy(__int64 this, CBaseObject **a2)
{
  return CCompositor::CreateProxy<CTransform3dGroupProxy>(this, a2);
}
