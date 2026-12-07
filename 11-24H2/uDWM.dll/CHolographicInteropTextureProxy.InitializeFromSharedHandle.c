/*
 * XREFs of ?InitializeFromSharedHandle@CHolographicInteropTextureProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 * Callers:
 *     ??$CreateProxyFromSharedHandle@VCHolographicInteropTextureProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCHolographicInteropTextureProxy@@@Z
 * Callees:
 *     ?InitializeFromSharedHandle@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@PEAX_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CHolographicInteropTextureProxy::InitializeFromSharedHandle(
        CHolographicInteropTextureProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx

  v3 = CResourceProxy::InitializeFromSharedHandle((__int64)this, 0x10u, (__int64)a2, a3, 0);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0xEu, 0LL);
  }
  else
  {
    return 0;
  }
  return v4;
}
