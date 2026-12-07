/*
 * XREFs of ??1?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _MagnifierSpeech::MergeProviderVoices_::_1_::dtor$0
 *     _MagnifierSpeech::VoiceList::Enumerate_::_1_::dtor$1
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList_::_1_::dtor$0
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList_::_1_::dtor$0
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::CMagnifierVoicesSetting_::_1_::dtor$3
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1_::_1_::dtor$4
 * Callees:
 *     ?_Tidy@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<MagnifierSpeech::VoiceInfo>::~vector<MagnifierSpeech::VoiceInfo>(__int64 a1)
{
  std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(a1);
}
