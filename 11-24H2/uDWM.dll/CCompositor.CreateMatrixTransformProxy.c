/*
 * XREFs of ?CreateMatrixTransformProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransformProxy@@@Z
 * Callers:
 *     ?_SetCaptureControllerOffsetTransform@CCaptureManager@@AEAAJPEAVCCaptureControllerProxy@@HHM@Z
 *     ?Ensure2DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?EnsureResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?Initialize@CMagnifier@@AEAAJXZ
 *     ?UpdateTransform@CVisual@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCMatrixTransformProxy@@@CCompositor@@IEAAJPEAPEAVCMatrixTransformProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateMatrixTransformProxy(__int64 this, CBaseTransformProxy **a2)
{
  return CCompositor::CreateProxy<CMatrixTransformProxy>(this, a2);
}
