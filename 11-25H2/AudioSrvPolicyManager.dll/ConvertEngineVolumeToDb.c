/*
 * XREFs of ?ConvertEngineVolumeToDb@@YAMM@Z
 * Callers:
 *     ?OnNotify@_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 *     ?OnNotify@_CEndpointVolumeNotificationDelegator_old@CEndpointVolumeState@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callees:
 *     _o_log10_0
 */

float __fastcall ConvertEngineVolumeToDb(float a1)
{
  if ( a1 <= 0.0 )
  {
    return o_log10_0(0.0);
  }
  else
  {
    return o_log10_0(a1) * 20.0;
  }
}
