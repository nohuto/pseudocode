/*
 * XREFs of ?SetInsetFromParent@CAtlasedImage@@QEAAXAEBU_MARGINS@@@Z
 * Callers:
 *     ?_UpdateBorderShadowForAccent@CAccent@@IEAAJXZ
 *     ?Initialize@CButton@@MEAAJXZ
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 */

void __fastcall CAtlasedImage::SetInsetFromParent(struct _MARGINS *this, const struct _MARGINS *a2)
{
  if ( this[2].cxLeftWidth != a2->cxLeftWidth
    || this[2].cxRightWidth != a2->cxRightWidth
    || this[2].cyTopHeight != a2->cyTopHeight
    || this[2].cyBottomHeight != a2->cyBottomHeight )
  {
    this[2] = *a2;
    CAtlasedImage::SetDirtyFlags((CAtlasedImage *)this, 1, 0x1000u);
  }
}
