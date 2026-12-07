/*
 * XREFs of ?IsEnabled@AudioSrvTelemetryProvider@@SA_NE_K@Z
 * Callers:
 *     ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 *     ?Initialize@CVolumeSoftware@@AEAAJPEAUIMMDevice@@PEBG@Z
 * Callees:
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

char __fastcall AudioSrvTelemetryProvider::IsEnabled()
{
  wil::TraceLoggingProvider *v0; // rax

  v0 = AudioSrvTelemetryProvider::Instance();
  return wil::TraceLoggingProvider::IsEnabled_(v0, 4u, 2LL);
}
