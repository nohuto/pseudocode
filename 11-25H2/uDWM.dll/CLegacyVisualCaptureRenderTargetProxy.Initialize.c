/*
 * XREFs of ?Initialize@CLegacyVisualCaptureRenderTargetProxy@@QEAAJPEAUIDwmChannel@@@Z
 * Callers:
 *     ??$CreateProxy@VCLegacyVisualCaptureRenderTargetProxy@@@CCompositor@@IEAAJPEAPEAVCLegacyVisualCaptureRenderTargetProxy@@@Z
 * Callees:
 *     ?Initialize@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLegacyVisualCaptureRenderTargetProxy::Initialize(
        CLegacyVisualCaptureRenderTargetProxy *this,
        struct IDwmChannel *a2)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v2 = CResourceProxy::Initialize((__int64)this, 0x14u, (__int64)a2);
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
