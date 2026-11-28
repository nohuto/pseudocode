/*
 * XREFs of _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$2 @ 0x1802D4AAE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
           (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)(a2 + 56),
           a2);
}
