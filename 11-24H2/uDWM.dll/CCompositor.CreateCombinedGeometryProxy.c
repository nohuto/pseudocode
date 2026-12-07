/*
 * XREFs of ?CreateCombinedGeometryProxy@CCompositor@@QEAAJPEAPEAVCCombinedGeometryProxy@@@Z
 * Callers:
 *     ?CreateCombinedGeometry@ResourceHelper@@SAJPEBVCBaseGeometryProxy@@0W4Enum@MilCombineMode@@PEAPEAVCCombinedGeometryProxy@@@Z
 * Callees:
 *     ??$CreateProxy@VCCombinedGeometryProxy@@@CCompositor@@IEAAJPEAPEAVCCombinedGeometryProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateCombinedGeometryProxy(__int64 this, CBaseGeometryProxy **a2)
{
  return CCompositor::CreateProxy<CCombinedGeometryProxy>(this, a2);
}
