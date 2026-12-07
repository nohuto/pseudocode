/*
 * XREFs of ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 * Callers:
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 * Callees:
 *     ??$?4U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@$0A@@?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA?AV?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@0@XZ
 *     ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 */

struct SystemSettings::DataModel::OnecoreVoiceInformation *__fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this)
{
  struct SystemSettings::DataModel::OnecoreVoiceInformation *result; // rax
  SystemSettings::DataModel::OnecoreVoiceInformation **v2; // rax
  SystemSettings::DataModel::OnecoreVoiceInformation *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  result = (struct SystemSettings::DataModel::OnecoreVoiceInformation *)qword_18042E2C8;
  if ( !qword_18042E2C8 )
  {
    v2 = (SystemSettings::DataModel::OnecoreVoiceInformation **)std::make_unique<SystemSettings::DataModel::OnecoreVoiceInformation,,0>(&v3);
    std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::operator=<std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>,0>(
      (SystemSettings::DataModel::OnecoreVoiceInformation **)&qword_18042E2C8,
      v2);
    std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::~unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>(&v3);
    return (struct SystemSettings::DataModel::OnecoreVoiceInformation *)qword_18042E2C8;
  }
  return result;
}
