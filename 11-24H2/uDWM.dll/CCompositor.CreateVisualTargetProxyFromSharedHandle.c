/*
 * XREFs of ?CreateVisualTargetProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualTargetProxy@@@Z
 * Callers:
 *     ?EnsureDCompResources@CDesktopManager@@QEAAJXZ
 *     ?RegisterSharedThumbnailVisual@CWindowList@@UEAAJPEAUHWND__@@0HHAEBU_DWM_THUMBNAIL_PROPERTIES@@T_LARGE_INTEGER@@PEAX@Z
 *     ?RegisterSharedVirtualDesktopVisual@CWindowList@@UEAAJPEAUHWND__@@T_LARGE_INTEGER@@PEAX@Z
 * Callees:
 *     ??$CreateProxyFromSharedHandle@VCVisualTargetProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualTargetProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateVisualTargetProxyFromSharedHandle(__int64 this, __int64 a2, CResourceProxy **a3)
{
  return CCompositor::CreateProxyFromSharedHandle<CVisualTargetProxy>(this, a2, a3);
}
