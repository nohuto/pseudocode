/*
 * XREFs of ?SetHiddenMargins@CAtlasedImage@@QEAAXU?$TMILFlagsEnum@W4FlagsEnum@AtlasHiddenMargins@@@@@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 */

void __fastcall CAtlasedImage::SetHiddenMargins(CAtlasedImage *a1, int a2)
{
  if ( *((_DWORD *)a1 + 16) != a2 )
  {
    *((_DWORD *)a1 + 16) = a2;
    CAtlasedImage::SetDirtyFlags(a1, 1, 0x2000u);
  }
}
