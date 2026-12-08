/*
 * XREFs of ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ??1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ
 *     ?RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(
        _RTL_CRITICAL_SECTION *a1)
{
  __int64 *DebugInfo; // rcx

  DebugInfo = (__int64 *)a1->DebugInfo;
  if ( DebugInfo )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
      DebugInfo,
      *(__int64 **)&a1->LockCount);
    std::_Deallocate<16>(
      a1->DebugInfo,
      ((PRTL_CRITICAL_SECTION_DEBUG)a1->OwningThread - a1->DebugInfo) & 0xFFFFFFFFFFFFFFF8uLL);
    a1->DebugInfo = 0LL;
    *(_QWORD *)&a1->LockCount = 0LL;
    a1->OwningThread = 0LL;
  }
}
