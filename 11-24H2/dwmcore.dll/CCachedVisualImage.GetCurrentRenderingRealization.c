/*
 * XREFs of ?GetCurrentRenderingRealization@CCachedVisualImage@@UEAAJPEAPEAVIBitmapRealization@@@Z
 * Callers:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ?DrawBitmap@CRenderDataBounds@@UEAAJPEAVCResource@@@Z
 *     ?GenerateEffectInput@CBackdropVisualImage@@QEAA?AUEffectInput@@XZ
 *     ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParametersWorker@CBitmapResourceRenderStrategy@@KAJPEBVCSurfaceBrush@@PEAVIBitmapResource@@PEAULayoutData@CContent@@W4D2D1_INTERPOLATION_MODE@@PEAVCBrushDrawListGenerator@@@Z
 *     ?RealizeBitmaps@CPrimitiveGroupDrawListGenerator@@AEAAJXZ
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::GetCurrentRenderingRealization(
        CCachedVisualImage *this,
        struct IBitmapRealization **a2)
{
  char *v2; // rax
  struct IBitmapRealization *v3; // rcx
  void (*v4)(void); // rax
  int v5; // et0
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this - 72;
  v3 = (CCachedVisualImage *)((char *)this + 8);
  if ( !v2 )
  {
    v3 = 0LL;
  }
  *a2 = v3;
  v4 = *(void (**)(void))(*(_QWORD *)v3 + 8LL);
  if ( (char *)v4 != (char *)CMILRefCountImpl::AddReference )
  {
    v4();
    return 0LL;
  }
  v5 = _InterlockedAdd((volatile signed __int32 *)v3, 1u);
  if ( !((v5 < 0) ^ __OFSUB__(v4, CMILRefCountImpl::AddReference) | (v5 == 0)) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    24LL,
    (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
    (const char *)0x8007029CLL);
  return 0LL;
}
