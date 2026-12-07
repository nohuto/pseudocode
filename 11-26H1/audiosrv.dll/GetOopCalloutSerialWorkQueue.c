/*
 * XREFs of ?GetOopCalloutSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 * Callers:
 *     ?ReportSpatialLicenseChanged@CPolicyConfig@@UEAAJPEBG@Z
 *     ?UpdateRenderingEndpointsSpatialSettingsAsync@CPolicyConfig@@SAXXZ
 *     ?ValidateSpatialAudioSettings@CPolicyConfig@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CSerialWorkQueue *GetOopCalloutSerialWorkQueue(void)
{
  return (struct CSerialWorkQueue *)(*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 128LL))(g_AudioService);
}
