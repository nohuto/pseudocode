/*
 * XREFs of ?Release@CPerEndpointVolumeAudioSession@@UEAAKXZ
 * Callers:
 *     ?Release@CPerEndpointVolumeAudioSession@@W7EAAKXZ
 *     ?Release@CPerEndpointVolumeAudioSession@@WBA@EAAKXZ
 *     ?Release@CPerEndpointVolumeAudioSession@@WBI@EAAKXZ
 *     ?Release@CPerEndpointVolumeAudioSession@@WCA@EAAKXZ
 *     ?Release@CPerEndpointVolumeAudioSession@@WCI@EAAKXZ
 *     ?Release@CPerEndpointVolumeAudioSession@@WDNI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIAudioSessionPolicyControl@@UIAudioSessionInfo@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioSessionInfoInternal@@UIAudioSessionDuckingControl@@UIInspectable@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CPerEndpointVolumeAudioSession::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>::Release(this);
}
