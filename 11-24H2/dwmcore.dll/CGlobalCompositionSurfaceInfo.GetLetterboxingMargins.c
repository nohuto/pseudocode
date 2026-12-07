/*
 * XREFs of ?GetLetterboxingMargins@CGlobalCompositionSurfaceInfo@@UEBA_NPEAUD2D_RECT_F@@@Z
 * Callers:
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetDirtyRegion@CCompositionSurfaceBitmap@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CGlobalCompositionSurfaceInfo::GetLetterboxingMargins(
        CGlobalCompositionSurfaceInfo *this,
        struct D2D_RECT_F *a2)
{
  __int64 v2; // r9
  char v3; // r8

  v2 = *((_QWORD *)this + 30);
  v3 = 0;
  if ( v2
    && ((unsigned int)((__int64)(*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3) > 1
     || *((_DWORD *)this + 36) == 3) )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct D2D_RECT_F *, _QWORD))(*(_QWORD *)v2 + 240LL))(
             *((_QWORD *)this + 30),
             a2,
             0LL);
  }
  return v3;
}
