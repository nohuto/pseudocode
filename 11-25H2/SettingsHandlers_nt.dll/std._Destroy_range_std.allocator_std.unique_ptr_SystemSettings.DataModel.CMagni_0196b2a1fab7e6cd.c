/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@0@@Z
 *     ??1?$vector@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@2@@std@@QEAA@XZ
 *     ??1CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ?_Change_array@?$vector@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@2@_K1@Z
 *     ?ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z
 *     _std::vector_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice____std::allocator_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_______::_Emplace_reallocate_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice______::_1_::catch$0
 * Callees:
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 */

SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *__fastcall std::_Destroy_range<std::allocator<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>>(
        SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **a1,
        SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **a2)
{
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **v3; // rbx
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(v3++);
    }
    while ( v3 != a2 );
  }
  return result;
}
