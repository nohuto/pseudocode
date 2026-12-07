/*
 * XREFs of ?IsSqueegeePart@CAtlasedImage@@QEBAHXZ
 * Callers:
 *     ?ShouldCloneAtlasImage@CTopLevelAtlasedRectsVisual@@MEAA_NPEBVCAtlasedImage@@W4CloneOptions@@@Z
 *     ?ShouldDrawAtlasImage@CTopLevelAtlasedRectsVisual@@MEAA_NPEBVCAtlasedImage@@@Z
 * Callees:
 *     ?IsGlassSheetNCAreaPart@CTopLevelWindow@@CA_NI@Z
 */

_BOOL8 __fastcall CAtlasedImage::IsSqueegeePart(CAtlasedImage *this)
{
  return CTopLevelWindow::IsGlassSheetNCAreaPart(*((_DWORD *)this + 30));
}
