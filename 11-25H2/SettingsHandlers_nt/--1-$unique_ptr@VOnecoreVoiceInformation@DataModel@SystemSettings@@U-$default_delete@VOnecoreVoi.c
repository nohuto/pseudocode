/*
 * XREFs of ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18005AD68
 * Callers:
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x1800D6500 (-GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreV.c)
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x1800E33B0 (-GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVo.c)
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_narratorVoicesSingleton___::_1_::dtor$1 @ 0x1802CBE52 (_SystemSettings--DataModel--_dynamic_initializer_for__g_narratorVoicesSingleton___--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CMagnifierVoicesSingleton::CMagnifierVoicesSingleton_::_1_::dtor$1 @ 0x1802D4013 (_SystemSettings--DataModel--CMagnifierVoicesSingleton--CMagnifierVoicesSingleton_--_1_--dtor$1.c)
 * Callees:
 *     ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z @ 0x1800D0F58 (--R-$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoi.c)
 */

__int64 __fastcall std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::~unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()();
  return result;
}
