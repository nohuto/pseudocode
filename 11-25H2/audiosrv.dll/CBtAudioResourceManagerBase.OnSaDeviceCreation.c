/*
 * XREFs of ?OnSaDeviceCreation@CBtAudioResourceManagerBase@@UEAAXW4AUDIO_DIRECTION@@PEBUSaDeviceParams@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementBidirectionalSaDeviceCount@CBtAudioResourceManagerBase@@IEAAXXZ
 *     ?IsBidirectionalSaDevice@CBtAudioResourceManagerBase@@IEAA_NW4AUDIO_DIRECTION@@PEBUSaDeviceParams@@@Z
 */

void __fastcall CBtAudioResourceManagerBase::OnSaDeviceCreation(RTL_SRWLOCK *a1, int a2, __int64 a3)
{
  if ( CBtAudioResourceManagerBase::IsBidirectionalSaDevice((__int64)a1, a2, a3) )
  {
    CBtAudioResourceManagerBase::IncrementBidirectionalSaDeviceCount(a1);
  }
}
