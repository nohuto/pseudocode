/*
 * XREFs of ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z
 * Callers:
 *     ??$?4U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@$0A@@?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_magnifierVoicesSingleton__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_narratorVoicesSingleton__
 * Callees:
 *     ??1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()(
        __int64 a1,
        SystemSettings::DataModel::OnecoreVoiceInformation *a2)
{
  if ( a2 )
  {
    SystemSettings::DataModel::OnecoreVoiceInformation::~OnecoreVoiceInformation(a2);
    operator delete(a2);
  }
}
