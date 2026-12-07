/*
 * XREFs of ?Initialize@CCombinedGeometryProxy@@QEAAJPEAUIDwmChannel@@@Z
 * Callers:
 *     ??$CreateProxy@VCCombinedGeometryProxy@@@CCompositor@@IEAAJPEAPEAVCCombinedGeometryProxy@@@Z
 * Callees:
 *     ?Initialize@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCombinedGeometryProxy::Initialize(CCombinedGeometryProxy *this, struct IDwmChannel *a2)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v2 = CResourceProxy::Initialize((__int64)this, 8u, (__int64)a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xEu, 0LL);
  }
  else
  {
    return 0;
  }
  return v3;
}
