/*
 * XREFs of ?CreateVisualSurfaceProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualSurfaceProxy@@@Z
 * Callers:
 *     ?SetBlurredWallpaperSurface@CWindowList@@UEAAJPEAXPEBUtagRECT@@@Z
 * Callees:
 *     ??$CreateProxyFromSharedHandle@VCVisualSurfaceProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualSurfaceProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateVisualSurfaceProxyFromSharedHandle(__int64 this, __int64 a2, CResourceProxy **a3)
{
  return CCompositor::CreateProxyFromSharedHandle<CVisualSurfaceProxy>(this, a2, a3);
}
