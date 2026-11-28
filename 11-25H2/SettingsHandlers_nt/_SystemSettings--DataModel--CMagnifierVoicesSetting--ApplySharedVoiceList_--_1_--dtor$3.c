/*
 * XREFs of _SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList_::_1_::dtor$3 @ 0x1802D428C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
           (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)(a2 + 296),
           a2);
}
