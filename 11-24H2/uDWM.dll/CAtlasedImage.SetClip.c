/*
 * XREFs of ?SetClip@CAtlasedImage@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 */

void __fastcall CAtlasedImage::SetClip(RECT *this, const struct tagRECT *a2)
{
  if ( !EqualRect(this + 3, a2) )
  {
    this[3] = *a2;
    CAtlasedImage::SetDirtyFlags((CAtlasedImage *)this, 1, 0x2000u);
  }
}
