/*
 * XREFs of ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ
 * Callers:
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 * Callees:
 *     ??0?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices(
        __int64 a1,
        _RTL_CRITICAL_SECTION *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  _RTL_CRITICAL_SECTION *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  v6 = v4;
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>(
    (__int64 **)a2,
    (__int64 **)(a1 + 48));
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  return a2;
}
