/*
 * XREFs of ?InitializeFromSharedHandle@CVisualProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 * Callers:
 *     ??$CreateProxyFromSharedHandle@VCVisualProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualProxy@@@Z
 * Callees:
 *     ?InitializeDCompositionVisual@CVisualProxy@@IEAAJXZ
 *     ?InitializeFromSharedHandle@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@PEAX_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisualProxy::InitializeFromSharedHandle(CVisualProxy *this, struct IDwmChannel *a2, __int64 a3)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  signed __int32 v6; // eax

  v4 = CResourceProxy::InitializeFromSharedHandle((__int64)this, 0x27u, (__int64)a2, a3, 1);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x1Au, 0LL);
  }
  else
  {
    v6 = CVisualProxy::InitializeDCompositionVisual(this);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x1Bu, 0LL);
    }
  }
  return v5;
}
