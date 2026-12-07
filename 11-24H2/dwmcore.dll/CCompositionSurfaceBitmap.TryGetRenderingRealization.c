/*
 * XREFs of ?TryGetRenderingRealization@CCompositionSurfaceBitmap@@AEBAPEAVIBitmapRealization@@XZ
 * Callers:
 *     ?IsOpaque@CCompositionSurfaceBitmap@@UEBA_NXZ
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IBitmapRealization *__fastcall CCompositionSurfaceBitmap::TryGetRenderingRealization(
        CCompositionSurfaceBitmap *this)
{
  _QWORD *v1; // rcx
  struct IBitmapRealization *(__fastcall *v2)(CGlobalCompositionSurfaceInfo *__hidden); // rax
  __int64 v3; // rax
  __int64 v4; // rcx

  v1 = (_QWORD *)*((_QWORD *)this + 12);
  if ( !v1 )
  {
    return 0LL;
  }
  v2 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *__hidden))(*v1 + 56LL);
  if ( v2 != CGlobalCompositionSurfaceInfo::TryGetRenderingRealization )
  {
    return (struct IBitmapRealization *)((__int64 (__fastcall *)(_QWORD *, struct IBitmapRealization *(__fastcall *)(CGlobalCompositionSurfaceInfo *__hidden), _QWORD))v2)(
                                          v1,
                                          CGlobalCompositionSurfaceInfo::TryGetRenderingRealization,
                                          0LL);
  }
  v3 = v1[30];
  v4 = v3 + 8;
  if ( !v3 )
  {
    return 0LL;
  }
  return (struct IBitmapRealization *)v4;
}
