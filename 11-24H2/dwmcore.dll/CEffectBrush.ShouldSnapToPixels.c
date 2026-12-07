/*
 * XREFs of ?ShouldSnapToPixels@CEffectBrush@@UEBA_NXZ
 * Callers:
 *     ?AdjustContentWorldBounds@CVisual@@AEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HasPixelSnappedContent@CVisual@@IEBA_NXZ
 *     ?ShouldSnapToPixels@CMaskBrush@@UEBA_NXZ
 * Callees:
 *     ?ShouldSnapToPixels@CSurfaceBrush@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CEffectBrush::ShouldSnapToPixels(CEffectBrush *this)
{
  unsigned int v1; // esi
  __int64 i; // rbx
  CSurfaceBrush *v4; // rcx
  bool (__fastcall *v5)(CSurfaceBrush *); // rax
  char v6; // al

  v1 = *((_DWORD *)this + 40);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v1 )
    {
      return 0;
    }
    v4 = *(CSurfaceBrush **)(*((_QWORD *)this + 17) + 8 * i);
    if ( v4 )
    {
      v5 = *(bool (__fastcall **)(CSurfaceBrush *))(*(_QWORD *)v4 + 328LL);
      v6 = v5 == CSurfaceBrush::ShouldSnapToPixels ? CSurfaceBrush::ShouldSnapToPixels(v4) : ((__int64 (*)(void))v5)();
      if ( v6 )
      {
        break;
      }
    }
  }
  return 1;
}
