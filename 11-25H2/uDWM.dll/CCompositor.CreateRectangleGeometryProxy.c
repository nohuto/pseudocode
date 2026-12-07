/*
 * XREFs of ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 * Callers:
 *     ?_AddBorderInstructions@CThumbnailVisual@@AEAAJXZ
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJAEBUD2D_POINTANDSIZE_L@@MPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 * Callees:
 *     ??$CreateProxy@VCRectangleGeometryProxy@@@CCompositor@@IEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateRectangleGeometryProxy(__int64 this, CBaseGeometryProxy **a2)
{
  return CCompositor::CreateProxy<CRectangleGeometryProxy>(this, a2);
}
