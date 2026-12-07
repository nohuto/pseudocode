/*
 * XREFs of ?CreateHolographicInteropTextureProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCHolographicInteropTextureProxy@@@Z
 * Callers:
 *     ?Initialize@CHolographicSlate@@AEAAJQEAUHWND__@@PEAVCVisual@@II@Z
 * Callees:
 *     ??$CreateProxyFromSharedHandle@VCHolographicInteropTextureProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCHolographicInteropTextureProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateHolographicInteropTextureProxyFromSharedHandle(
        __int64 this,
        __int64 a2,
        CBaseObject **a3)
{
  return CCompositor::CreateProxyFromSharedHandle<CHolographicInteropTextureProxy>(this, a2, a3);
}
