/*
 * XREFs of _SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::vector<MagnifierSpeech::VoiceInfo>::~vector<MagnifierSpeech::VoiceInfo>(a2 + 80);
}
