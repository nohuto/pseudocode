/*
 * XREFs of ?GetCachedBrushCVINoRef@CImageLegacyMilBrush@@QEAAPEAVCCachedVisualImage@@XZ
 * Callers:
 *     ?DrawGeometry@COcclusionContext@@UEAAJPEAVCLegacyMilBrush@@PEAVCGeometry@@@Z
 *     ?DrawRectangle@COcclusionContext@@UEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCLegacyMilBrush@@@Z
 * Callees:
 *     ?IsOfType@CCachedVisualImage@@MEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CCachedVisualImage *__fastcall CImageLegacyMilBrush::GetCachedBrushCVINoRef(CImageLegacyMilBrush *this)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  bool (__fastcall *v3)(__int64, int); // rax
  __int64 v4; // rcx
  bool v5; // al

  v1 = *((_QWORD *)this + 24);
  v2 = 0LL;
  if ( v1 )
  {
    v3 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v1 + 64LL);
    v4 = *((_QWORD *)this + 24);
    if ( v3 == CCachedVisualImage::IsOfType )
    {
      v5 = CCachedVisualImage::IsOfType(v4, 18);
    }
    else
    {
      v5 = v3(v4, 18);
    }
    if ( v5 )
    {
      return (struct CCachedVisualImage *)v1;
    }
  }
  return (struct CCachedVisualImage *)v2;
}
