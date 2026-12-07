/*
 * XREFs of ?SetSize@CAtlasedImage@@QEAAXAEBUtagSIZE@@@Z
 * Callers:
 *     ?_UpdateBorderShadowForAccent@CAccent@@IEAAJXZ
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateAtlasLayout@CAtlasedRectsVisual@@QEAAXXZ
 *     ?UpdateAtlasPositionAndSize@CButton@@AEAAXXZ
 *     ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 */

void __fastcall CAtlasedImage::SetSize(struct tagSIZE *this, const struct tagSIZE *a2)
{
  if ( this[3].cx != a2->cx || this[3].cy != a2->cy )
  {
    this[3] = *a2;
    CAtlasedImage::SetDirtyFlags((CAtlasedImage *)this, 1, 0x2000u);
  }
}
