/*
 * XREFs of ?IsGlassSheetNCAreaPart@CTopLevelWindow@@CA_NI@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?IsSqueegeePart@CAtlasedImage@@QEBAHXZ
 * Callees:
 *     <none>
 */

bool __fastcall CTopLevelWindow::IsGlassSheetNCAreaPart(int a1)
{
  return (unsigned int)(a1 - 9) <= 8;
}
