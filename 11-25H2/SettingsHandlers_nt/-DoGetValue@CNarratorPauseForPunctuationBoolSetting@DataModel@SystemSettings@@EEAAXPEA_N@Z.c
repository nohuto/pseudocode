/*
 * XREFs of ?DoGetValue@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXPEA_N@Z @ 0x1800E2350
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E4B3C (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800EF740 (-DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::DoGetValue(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this,
        bool *a2)
{
  if ( SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(this) )
    *a2 = 1;
  else
    SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(this, a2);
}
