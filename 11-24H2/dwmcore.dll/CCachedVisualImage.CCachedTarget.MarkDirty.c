/*
 * XREFs of ?MarkDirty@CCachedTarget@CCachedVisualImage@@QEAAXXZ
 * Callers:
 *     ?MarkAllTargetsDirty@CCachedVisualImage@@QEAAXXZ
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     ?InvalidateBlurCache@CBackdropVisualImage@@AEAAXPEBVCCachedTarget@CCachedVisualImage@@@Z
 *     ?OnCachedTargetInvalidated@CBackdropVisualImage@@EEAAXPEBVCCachedTarget@CCachedVisualImage@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCachedVisualImage::CCachedTarget::MarkDirty(CBackdropVisualImage **this)
{
  CBackdropVisualImage *v2; // rcx
  void (__fastcall *v3)(CBackdropVisualImage *, const struct CCachedVisualImage::CCachedTarget *); // rax

  if ( !*((_BYTE *)this + 56) )
  {
    v2 = *this;
    v3 = *(void (__fastcall **)(CBackdropVisualImage *, const struct CCachedVisualImage::CCachedTarget *))(*(_QWORD *)v2 + 248LL);
    if ( v3 == CBackdropVisualImage::OnCachedTargetInvalidated )
    {
      CBackdropVisualImage::OnCachedTargetInvalidated(v2, (const struct CCachedVisualImage::CCachedTarget *)this);
    }
    else if ( v3 == CBackdropVisualImage::InvalidateBlurCache )
    {
      CBackdropVisualImage::InvalidateBlurCache(v2, (const struct CCachedVisualImage::CCachedTarget *)this);
    }
    else
    {
      v3(v2, (const struct CCachedVisualImage::CCachedTarget *)this);
    }
    *((_BYTE *)this + 56) = 1;
  }
}
