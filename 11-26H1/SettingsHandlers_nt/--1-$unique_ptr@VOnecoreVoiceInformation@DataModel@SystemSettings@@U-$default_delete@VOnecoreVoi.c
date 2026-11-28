/*
 * XREFs of ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180078EAC
 * Callers:
 *     ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180079578 (--1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x18007BA84 (-GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreV.c)
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x1800859CC (-GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVo.c)
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_magnifierVoicesSingleton___::_1_::dtor$1 @ 0x18027AEC4 (_SystemSettings--DataModel--_dynamic_initializer_for__g_magnifierVoicesSingleton___--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_narratorVoicesSingleton___::_1_::dtor$1 @ 0x18027B753 (_SystemSettings--DataModel--_dynamic_initializer_for__g_narratorVoicesSingleton___--_1_--dtor$1.c)
 * Callees:
 *     ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z @ 0x1800797F0 (--R-$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoi.c)
 */

__int64 __fastcall std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::~unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()();
  return result;
}
