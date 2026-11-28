/*
 * XREFs of ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x1800D6500
 * Callers:
 *     ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D3290 (-DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800DA4C0 (-RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DC9D8 (-_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18005AD68 (--1-$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U-$default_delete@VOnecoreVoi.c)
 *     ??$?4U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@$0A@@?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CBBC4 (--$-4U-$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@$0A@@-$unique_pt.c)
 *     ??$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA?AV?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@0@XZ @ 0x1800CE6E4 (--$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA-AV-$unique_ptr.c)
 */

struct SystemSettings::DataModel::OnecoreVoiceInformation *__fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this)
{
  struct SystemSettings::DataModel::OnecoreVoiceInformation *result; // rax
  __int64 *v2; // rax
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  result = (struct SystemSettings::DataModel::OnecoreVoiceInformation *)qword_18042E2C8;
  if ( !qword_18042E2C8 )
  {
    v2 = std::make_unique<SystemSettings::DataModel::OnecoreVoiceInformation,,0>(&v3);
    std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::operator=<std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>,0>(
      &qword_18042E2C8,
      v2);
    std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::~unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>(&v3);
    return (struct SystemSettings::DataModel::OnecoreVoiceInformation *)qword_18042E2C8;
  }
  return result;
}
