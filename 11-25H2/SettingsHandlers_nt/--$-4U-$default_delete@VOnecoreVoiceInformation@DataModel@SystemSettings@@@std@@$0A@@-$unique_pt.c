/*
 * XREFs of ??$?4U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@$0A@@?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CBBC4
 * Callers:
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x1800D6500 (-GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreV.c)
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x1800E33B0 (-GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVo.c)
 * Callees:
 *     ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z @ 0x1800D0F58 (--R-$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoi.c)
 */

__int64 *__fastcall std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::operator=<std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()();
  return a1;
}
