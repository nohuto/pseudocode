/*
 * XREFs of ??$SAFE_DELETE@VCShape@@@@YAXAEAPEAVCShape@@@Z
 * Callers:
 *     ?OnIsClipToDirtyChanged@CWindowNode@@AEAAXXZ
 *     ?SetContentRelativeWindowRect@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?SetContentSize@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJUD2D_SIZE_U@@@Z
 *     ?SetFlipExSurfaceClip@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJPEAVCGeometry@@@Z
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 *     ?SetSpriteClip@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJPEAVCRegionGeometry@@@Z
 * Callees:
 *     ??_ECRegionShape@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SAFE_DELETE<CShape>(CRegionShape **a1)
{
  CRegionShape *v2; // rcx
  CRegionShape *(__fastcall *v3)(CRegionShape *, char); // rax

  v2 = *a1;
  if ( v2 )
  {
    v3 = **(CRegionShape *(__fastcall ***)(CRegionShape *, char))v2;
    if ( v3 == CRegionShape::`vector deleting destructor' )
    {
      CRegionShape::`vector deleting destructor'(v2, 1);
    }
    else
    {
      v3(v2, 1);
    }
    *a1 = 0LL;
  }
}
