/*
 * XREFs of ?ShouldSnapToPixels@CMaskBrush@@UEBA_NXZ
 * Callers:
 *     ?AdjustContentWorldBounds@CVisual@@AEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HasPixelSnappedContent@CVisual@@IEBA_NXZ
 * Callees:
 *     ?ShouldSnapToPixels@CEffectBrush@@UEBA_NXZ
 *     ?ShouldSnapToPixels@CNineGridBrush@@UEBA_NXZ
 *     ?ShouldSnapToPixels@CSurfaceBrush@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CMaskBrush::ShouldSnapToPixels(CMaskBrush *this)
{
  char v2; // bl
  CEffectBrush *v3; // rcx
  char (__fastcall *v4)(CEffectBrush *); // rax
  char v5; // al
  CNineGridBrush *v6; // rcx
  bool (__fastcall *v7)(CSurfaceBrush *); // rax
  char ShouldSnapToPixels; // al

  v2 = 0;
  v3 = (CEffectBrush *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    v4 = *(char (__fastcall **)(CEffectBrush *))(*(_QWORD *)v3 + 328LL);
    v5 = v4 == CEffectBrush::ShouldSnapToPixels ? CEffectBrush::ShouldSnapToPixels(v3) : ((__int64 (*)(void))v4)();
    if ( v5 )
    {
      return 1;
    }
  }
  v6 = (CNineGridBrush *)*((_QWORD *)this + 14);
  if ( v6 )
  {
    v7 = *(bool (__fastcall **)(CSurfaceBrush *))(*(_QWORD *)v6 + 328LL);
    if ( (char *)v7 == (char *)CNineGridBrush::ShouldSnapToPixels )
    {
      ShouldSnapToPixels = CNineGridBrush::ShouldSnapToPixels(v6);
    }
    else
    {
      ShouldSnapToPixels = v7 == CSurfaceBrush::ShouldSnapToPixels
                         ? CSurfaceBrush::ShouldSnapToPixels(v6)
                         : ((__int64 (*)(void))v7)();
    }
    if ( ShouldSnapToPixels )
    {
      return 1;
    }
  }
  return v2;
}
