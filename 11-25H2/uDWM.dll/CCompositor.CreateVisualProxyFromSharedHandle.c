/*
 * XREFs of ?CreateVisualProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualProxy@@@Z
 * Callers:
 *     ?EnsureClientAreaVisualProxy@CWindowData@@QEAAJXZ
 *     ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 * Callees:
 *     ??$CreateProxyFromSharedHandle@VCVisualProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateVisualProxyFromSharedHandle(__int64 this, __int64 a2, CBaseObject **a3)
{
  return CCompositor::CreateProxyFromSharedHandle<CVisualProxy>(this, a2, a3);
}
