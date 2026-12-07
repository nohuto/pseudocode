/*
 * XREFs of ?CreateAtlasedRectsGroupProxy@CCompositor@@QEAAJPEAPEAVCAtlasedRectsGroupProxy@@@Z
 * Callers:
 *     ?UpdateAtlas@CAtlasedRectsVisual@@UEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCAtlasedRectsGroupProxy@@@CCompositor@@IEAAJPEAPEAVCAtlasedRectsGroupProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateAtlasedRectsGroupProxy(__int64 this, CResourceProxy **a2)
{
  return CCompositor::CreateProxy<CAtlasedRectsGroupProxy>(this, a2);
}
