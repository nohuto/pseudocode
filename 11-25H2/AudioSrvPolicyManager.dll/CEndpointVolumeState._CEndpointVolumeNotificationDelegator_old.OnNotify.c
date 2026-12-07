/*
 * XREFs of ?OnNotify@_CEndpointVolumeNotificationDelegator_old@CEndpointVolumeState@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertEngineVolumeToDb@@YAMM@Z
 */

__int64 __fastcall CEndpointVolumeState::_CEndpointVolumeNotificationDelegator_old::OnNotify(
        CEndpointVolumeState::_CEndpointVolumeNotificationDelegator_old *this,
        struct AUDIO_VOLUME_NOTIFICATION_DATA *a2)
{
  char *v3; // rbx

  if ( *(_QWORD *)&a2->guidEventContext.Data1 != PBM_INITIATED_ENDPOINT_VOLUME_CHANGE
    || *(_QWORD *)a2->guidEventContext.Data4 != 0x5936EC8617E85EAALL )
  {
    v3 = (char *)this + 8;
    if ( ConvertEngineVolumeToDb(a2->fMasterVolume) != 0.0 )
    {
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)v3 + 12LL), 1);
    }
    if ( a2->bMuted )
    {
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)v3 + 16LL), 1);
    }
  }
  return 0LL;
}
