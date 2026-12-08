/*
 * XREFs of ?GetBounds@CNineGridBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetBounds@CMaskBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetContentBounds@CSpriteVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetContentBounds@CVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HitTest@CNineGridBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 * Callees:
 *     ?GetBounds@CBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNineGridBrush::GetBounds(__int64 a1, struct D2D_SIZE_F *a2, struct D2D_RECT_F *a3)
{
  CSurfaceBrush *v3; // rcx
  unsigned __int32 v4; // ebx
  __int64 (__fastcall *v5)(CSurfaceBrush *, struct D2D_SIZE_F *, struct D2D_RECT_F *); // rax
  signed __int32 Bounds; // eax

  v3 = *(CSurfaceBrush **)(a1 + 104);
  v4 = 0;
  if ( v3 )
  {
    v5 = *(__int64 (__fastcall **)(CSurfaceBrush *, struct D2D_SIZE_F *, struct D2D_RECT_F *))(*(_QWORD *)v3 + 184LL);
    if ( v5 == CSurfaceBrush::GetBounds )
    {
      Bounds = CSurfaceBrush::GetBounds(v3, a2, a3);
    }
    else if ( (char *)v5 == (char *)CBrush::GetBounds )
    {
      Bounds = CBrush::GetBounds((__int64)v3, a2, a3);
    }
    else
    {
      Bounds = v5(v3, a2, a3);
    }
    v4 = Bounds;
    if ( Bounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0x6Bu, 0LL);
    }
  }
  else
  {
    a3->bottom = 0.0;
    a3->right = 0.0;
    a3->top = 0.0;
    a3->left = 0.0;
  }
  return v4;
}
