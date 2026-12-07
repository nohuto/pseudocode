/*
 * XREFs of ?Initialize@CRotateTransformProxy@@QEAAJPEAUIDwmChannel@@@Z
 * Callers:
 *     ??$CreateProxy@VCRotateTransformProxy@@@CCompositor@@IEAAJPEAPEAVCRotateTransformProxy@@@Z
 * Callees:
 *     ?Initialize@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRotateTransformProxy::Initialize(CRotateTransformProxy *this, struct IDwmChannel *a2)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v2 = CResourceProxy::Initialize((__int64)this, 0x20u, (__int64)a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xEu, 0LL);
  }
  return v3;
}
