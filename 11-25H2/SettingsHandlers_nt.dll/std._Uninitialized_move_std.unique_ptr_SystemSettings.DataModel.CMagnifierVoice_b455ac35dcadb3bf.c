/*
 * XREFs of ??$_Uninitialized_move@PEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@?$vector@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@1@QEAV21@$$QEAV21@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@0@@Z
 */

SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **__fastcall std::_Uninitialized_move<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice> *,std::allocator<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>>(
        SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **a1,
        SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **a2,
        SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **a3)
{
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v4; // r8

  while ( a1 != a2 )
  {
    v4 = *a1;
    *a1 = 0LL;
    *a3++ = v4;
    ++a1;
  }
  std::_Destroy_range<std::allocator<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>>(
    a3,
    a3);
  return a3;
}
