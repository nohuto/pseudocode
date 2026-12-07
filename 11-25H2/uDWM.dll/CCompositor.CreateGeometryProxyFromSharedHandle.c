/*
 * XREFs of ?CreateGeometryProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCBaseGeometryProxy@@@Z
 * Callers:
 *     ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??$CreateProxyFromSharedHandle@VCBaseGeometryProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCBaseGeometryProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateGeometryProxyFromSharedHandle(__int64 this, __int64 a2, CResourceProxy **a3)
{
  return CCompositor::CreateProxyFromSharedHandle<CBaseGeometryProxy>(this, a2, a3);
}
