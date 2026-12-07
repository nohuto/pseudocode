/*
 * XREFs of ?ShouldDrawAtlasImage@CTopLevelAtlasedRectsVisual@@MEAA_NPEBVCAtlasedImage@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSqueegeePart@CAtlasedImage@@QEBAHXZ
 */

bool __fastcall CTopLevelAtlasedRectsVisual::ShouldDrawAtlasImage(
        CTopLevelAtlasedRectsVisual *this,
        const struct CAtlasedImage *a2)
{
  return !CAtlasedImage::IsSqueegeePart(a2);
}
