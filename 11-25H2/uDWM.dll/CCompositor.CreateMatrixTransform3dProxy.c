/*
 * XREFs of ?CreateMatrixTransform3dProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransform3dProxy@@@Z
 * Callers:
 *     ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCMatrixTransform3dProxy@@@CCompositor@@IEAAJPEAPEAVCMatrixTransform3dProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateMatrixTransform3dProxy(__int64 this, CBaseObject **a2)
{
  return CCompositor::CreateProxy<CMatrixTransform3dProxy>(this, a2);
}
