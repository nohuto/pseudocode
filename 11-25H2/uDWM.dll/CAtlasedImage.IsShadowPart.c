/*
 * XREFs of ?IsShadowPart@CAtlasedImage@@QEBAHXZ
 * Callers:
 *     ?ShouldCloneAtlasImage@CTopLevelAtlasedRectsVisual@@MEAA_NPEBVCAtlasedImage@@W4CloneOptions@@@Z
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 * Callees:
 *     ?IsShadowNCAreaPart@CTopLevelWindow@@CA_NI@Z
 */

_BOOL8 __fastcall CAtlasedImage::IsShadowPart(CAtlasedImage *this)
{
  return CTopLevelWindow::IsShadowNCAreaPart(*((_DWORD *)this + 30));
}
