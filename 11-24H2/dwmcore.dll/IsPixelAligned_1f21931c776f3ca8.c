/*
 * XREFs of ?IsPixelAligned@@YA_NAEBUD2D_RECT_F@@@Z
 * Callers:
 *     ?BuildFromRectFs@CShape@@SAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IPEAPEAV1@@Z
 *     ?CreateHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 *     ?Initialize_Old@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?UpdateSize@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@@Z
 * Callees:
 *     ?IsPixelAligned@@YA_NM@Z
 */

bool __fastcall IsPixelAligned(const struct D2D_RECT_F *a1, __int64 a2, double a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8

  LOBYTE(a2) = 0;
  if ( IsPixelAligned(COERCE_DOUBLE((unsigned __int64)LODWORD(a1->left)), a2, a3)
    && IsPixelAligned(COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(v4 + 4)), v3, a3)
    && IsPixelAligned(COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(v5 + 8)), v3, a3)
    && IsPixelAligned(COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(v6 + 12)), v3, a3) )
  {
    LOBYTE(v3) = 1;
  }
  return v3;
}
