/*
 * XREFs of ?Initialize@CTransformGroupProxy@@QEAAJPEAUIDwmChannel@@@Z
 * Callers:
 *     ??$CreateProxy@VCTransformGroupProxy@@@CCompositor@@IEAAJPEAPEAVCTransformGroupProxy@@@Z
 * Callees:
 *     ?Initialize@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTransformGroupProxy::Initialize(CTransformGroupProxy *this, struct IDwmChannel *a2)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v2 = CResourceProxy::Initialize((__int64)this, 0x25u, (__int64)a2);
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
