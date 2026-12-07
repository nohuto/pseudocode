/*
 * XREFs of ??1Token@?$TokenManager@VCAudioPumpDspResourceManager@@@@UEAA@XZ
 * Callers:
 *     ??_GToken@?$TokenManager@VCAudioPumpDspResourceManager@@@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSystemEffectsPropertyChangeNotificationClient@@@Details@WRL@Microsoft@@UEAA@XZ
 */

__int64 __fastcall TokenManager<CAudioPumpDspResourceManager>::Token::~Token(__int64 a1, volatile int *a2)
{
  wil::com_ptr_t<CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext,wil::err_returncode_policy>::~com_ptr_t<CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext,wil::err_returncode_policy>(
    (__int64 *)(a1 + 48),
    a2);
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioSystemEffectsPropertyChangeNotificationClient>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioSystemEffectsPropertyChangeNotificationClient>(a1);
}
