/*
 * XREFs of ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_magnifierVoicesSingleton___::_1_::dtor$1
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_narratorVoicesSingleton___::_1_::dtor$1
 * Callees:
 *     ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z
 */

void __fastcall std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::~unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>(
        SystemSettings::DataModel::OnecoreVoiceInformation **a1)
{
  if ( *a1 )
  {
    std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()((__int64)a1, *a1);
  }
}
