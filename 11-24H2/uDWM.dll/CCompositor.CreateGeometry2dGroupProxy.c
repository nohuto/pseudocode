/*
 * XREFs of ?CreateGeometry2dGroupProxy@CCompositor@@QEAAJPEAPEAVCGeometry2dGroupProxy@@@Z
 * Callers:
 *     ?CreateDrawMesh2DInstruction@CTouchDragVisual@@AEAAJPEBUMesh2D@@PEAPEAVCGeometry2dGroupProxy@@PEAPEAVCMeshGeometry2dProxy@@@Z
 *     ?UpdateInstructions@CTetherVisual@@IEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCGeometry2dGroupProxy@@@CCompositor@@IEAAJPEAPEAVCGeometry2dGroupProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateGeometry2dGroupProxy(__int64 this, CBaseGeometryProxy **a2)
{
  return CCompositor::CreateProxy<CGeometry2dGroupProxy>(this, a2);
}
