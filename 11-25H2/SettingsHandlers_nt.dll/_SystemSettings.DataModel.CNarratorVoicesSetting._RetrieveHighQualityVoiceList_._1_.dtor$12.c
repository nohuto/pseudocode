/*
 * XREFs of _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveHighQualityVoiceList_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 */

SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveHighQualityVoiceList_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>((SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)(a2 + 96));
}
