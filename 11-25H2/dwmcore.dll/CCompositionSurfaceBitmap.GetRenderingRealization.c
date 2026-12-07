/*
 * XREFs of ?GetRenderingRealization@CCompositionSurfaceBitmap@@AEBAPEAVIBitmapRealization@@XZ
 * Callers:
 *     ?ProcessReadyFlipExSurfaces@CWindowNode@@AEAA_NXZ
 *     ?SetFlipExSurface@CWindowNode@@QEAAJPEAX@Z
 * Callees:
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IBitmapRealization *__fastcall CCompositionSurfaceBitmap::GetRenderingRealization(
        CCompositionSurfaceBitmap *this)
{
  CGlobalCompositionSurfaceInfo *v1; // rbx
  struct IBitmapRealization *(__fastcall *v2)(CGlobalCompositionSurfaceInfo *); // rax
  __int64 v3; // rax
  __int64 v4; // rcx

  v1 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)this + 12);
  if ( !v1 )
  {
    return 0LL;
  }
  v2 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v1 + 48LL);
  if ( v2 != CGlobalCompositionSurfaceInfo::GetRenderingRealization )
  {
    return v2(v1);
  }
  if ( !*((_QWORD *)v1 + 30) )
  {
    CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(v1);
  }
  v3 = *((_QWORD *)v1 + 30);
  v4 = v3 + 8;
  if ( !v3 )
  {
    return 0LL;
  }
  return (struct IBitmapRealization *)v4;
}
