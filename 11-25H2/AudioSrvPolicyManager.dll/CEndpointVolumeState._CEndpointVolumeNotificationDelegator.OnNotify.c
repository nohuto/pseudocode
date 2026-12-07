/*
 * XREFs of ?OnNotify@_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertEngineVolumeToDb@@YAMM@Z
 */

__int64 __fastcall CEndpointVolumeState::_CEndpointVolumeNotificationDelegator::OnNotify(
        CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *this,
        struct AUDIO_VOLUME_NOTIFICATION_DATA *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v5; // rsi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v5 = *((_QWORD *)this + 7);
  if ( v5
    && (*(_QWORD *)&a2->guidEventContext.Data1 != PBM_INITIATED_ENDPOINT_VOLUME_CHANGE
     || *(_QWORD *)a2->guidEventContext.Data4 != 0x5936EC8617E85EAALL) )
  {
    if ( ConvertEngineVolumeToDb(a2->fMasterVolume) != 0.0 )
    {
      _InterlockedExchange((volatile __int32 *)(v5 + 12), 1);
    }
    if ( a2->bMuted )
    {
      _InterlockedExchange((volatile __int32 *)(*((_QWORD *)this + 7) + 16LL), 1);
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
