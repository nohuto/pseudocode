/*
 * XREFs of ??4?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXPEAUVoiceInfo@MagnifierSpeech@@_K@Z
 */

__int64 __fastcall std::vector<MagnifierSpeech::VoiceInfo>::operator=(__int64 a1, __int64 a2)
{
  if ( a1 != a2 )
  {
    std::vector<MagnifierSpeech::VoiceInfo>::_Assign_counted_range<MagnifierSpeech::VoiceInfo *>(
      a1,
      *(struct MagnifierSpeech::VoiceInfo **)a2,
      0x4EC4EC4EC4EC4EC5LL * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3));
  }
  return a1;
}
