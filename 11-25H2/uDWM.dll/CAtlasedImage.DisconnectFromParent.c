/*
 * XREFs of ?DisconnectFromParent@CAtlasedImage@@QEAAXXZ
 * Callers:
 *     ??1CButton@@MEAA@XZ
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?RemoveAtlasImage@CAtlasedRectsVisual@@QEAAXPEAVCAtlasedImage@@@Z
 */

void __fastcall CAtlasedImage::DisconnectFromParent(CAtlasedRectsVisual **this)
{
  if ( this[10] )
  {
    CAtlasedRectsVisual::RemoveAtlasImage(this[10], (struct CAtlasedImage *)this);
  }
}
