/*
 * XREFs of ?CreateAtlasedRectsMeshProxy@CCompositor@@QEAAJPEAPEAVCAtlasedRectsMeshProxy@@@Z
 * Callers:
 *     ?EnsureAtlasResource@CAtlasedImage@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCAtlasedRectsMeshProxy@@@CCompositor@@IEAAJPEAPEAVCAtlasedRectsMeshProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateAtlasedRectsMeshProxy(__int64 this, CResourceProxy **a2)
{
  return CCompositor::CreateProxy<CAtlasedRectsMeshProxy>(this, a2);
}
