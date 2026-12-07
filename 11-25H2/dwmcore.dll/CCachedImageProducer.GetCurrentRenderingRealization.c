/*
 * XREFs of ?GetCurrentRenderingRealization@CCachedImageProducer@@UEAAJPEAPEAVIBitmapRealization@@@Z
 * Callers:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ?GenerateEffectInput@CBackdropVisualImage@@QEAA?AUEffectInput@@XZ
 *     ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParametersWorker@CBitmapResourceRenderStrategy@@KAJPEBVCSurfaceBrush@@PEAVIBitmapResource@@PEAULayoutData@CContent@@W4D2D1_INTERPOLATION_MODE@@PEAVCBrushDrawListGenerator@@@Z
 *     ?ProduceRealizationInternal@CShadowMaskCachingBlurProducer@@AEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RealizeBitmaps@CPrimitiveGroupDrawListGenerator@@AEAAJXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedImageProducer::GetCurrentRenderingRealization(
        CCachedImageProducer *this,
        struct IBitmapRealization **a2)
{
  struct IBitmapRealization *v2; // rcx
  void (*v3)(void); // rax

  v2 = (struct IBitmapRealization *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
  *a2 = v2;
  v3 = *(void (**)(void))(*(_QWORD *)v2 + 8LL);
  if ( (char *)v3 == (char *)CMILRefCountImpl::AddReference )
  {
    CMILRefCountImpl::AddReference(v2);
  }
  else
  {
    v3();
  }
  return 0LL;
}
