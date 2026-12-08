/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioModeEffectsWatcher@@@Details@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIMMNotificationClient@@@WRL@Microsoft@@UEAA@XZ
 *     ??1AtmosCheck@@UEAA@XZ
 *     ??1AudioEffectsWatcher@@UEAA@XZ
 *     ??1AudioModeEffectsWatcher@@UEAA@XZ
 *     ??1CAudioRenderEndpointChangeDelegator@@UEAA@XZ
 *     ??1CDeviceGraphManager@@UEAA@XZ
 *     ??1CEndpointCharacteristics@@UEAA@XZ
 *     ??1Token@?$TokenManager@VCBluetoothAudioEndpointResourceManagerProvider@@@@UEAA@XZ
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIMMNotificationClient@@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioModeEffectsWatcher>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioModeEffectsWatcher>(
        _RTL_CRITICAL_SECTION *a1)
{
  signed __int64 SpinCount; // rcx
  __int64 result; // rax

  SpinCount = a1->SpinCount;
  result = (unsigned __int64)SpinCount >> 63;
  if ( SpinCount < 0 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((volatile signed __int32 *)(2 * SpinCount));
  }
  return result;
}
