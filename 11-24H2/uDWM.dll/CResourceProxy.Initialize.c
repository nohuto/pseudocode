/*
 * XREFs of ?Initialize@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@@Z
 * Callers:
 *     ?Initialize@CAnimationProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CAtlasedRectsGroupProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CAtlasedRectsMeshProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CBitmapSourceProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CCachedVisualImageProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CColorTransformResourceProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CCombinedGeometryProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CCursorVisualProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CDoubleResourceProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CEffectGroupProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CGaussianBlurEffectProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CGeometry2dGroupProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CImageLegacyMilBrushProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CIndirectSwapchainRenderTargetProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CLegacyVisualCaptureRenderTargetProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CLinearGradientLegacyMilBrushProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CMagnifierRenderTargetProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CMatrixTransform3dProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CMatrixTransformProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CMeshGeometry2dProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CRectangleGeometryProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CRectResourceProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CRedirectVisualProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CRenderDataProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CRgnGeometryProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CRotateTransformProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CScaleTransformProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CSizeResourceProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CSolidColorLegacyMilBrushProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CTransform3dGroupProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CTransformGroupProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CTranslateTransformProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CVisualGroupProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Initialize@CVisualProxy@@QEAAJPEAUIDwmChannel@@@Z
 * Callees:
 *     ?Create@CResource@@SAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@PEAPEAV1@@Z
 */

__int64 __fastcall CResourceProxy::Initialize(__int64 a1, unsigned int a2, __int64 a3)
{
  return CResource::Create(a2, a3, (CBaseObject **)(a1 + 16));
}
