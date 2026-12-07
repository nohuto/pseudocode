/*
 * XREFs of ?IsHardwareProtected@CDxHandleBitmapRealization@@UEBA_NXZ
 * Callers:
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 * Callees:
 *     ?IsHardwareProtected@CD2DBitmap@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDxHandleBitmapRealization::IsHardwareProtected(CDxHandleBitmapRealization *this)
{
  CD2DBitmap *v1; // rcx
  char v2; // bl
  __int64 (*v3)(void); // rax
  char IsHardwareProtected; // al

  v1 = (CD2DBitmap *)*((_QWORD *)this + 6);
  v2 = 0;
  if ( v1 )
  {
    v3 = *(__int64 (**)(void))(*(_QWORD *)v1 + 56LL);
    if ( (char *)v3 == (char *)CD2DBitmap::IsHardwareProtected )
    {
      IsHardwareProtected = CD2DBitmap::IsHardwareProtected(v1);
    }
    else
    {
      IsHardwareProtected = v3();
    }
    if ( IsHardwareProtected )
    {
      return 1;
    }
  }
  return v2;
}
