/*
 * XREFs of ?InitializeFromSharedHandle@CBaseGeometryProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 * Callers:
 *     ??$CreateProxyFromSharedHandle@VCBaseGeometryProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ?InitializeFromSharedHandle@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@PEAX_N@Z
 */

__int64 __fastcall CBaseGeometryProxy::InitializeFromSharedHandle(
        CBaseGeometryProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  return CResourceProxy::InitializeFromSharedHandle((__int64)this, 0xEu, (__int64)a2, a3, 0);
}
