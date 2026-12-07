/*
 * XREFs of ?DoGetValue@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

void __fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::DoGetValue(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  if ( SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(this, (__int64)a2, a3, a4) )
  {
    *a2 = 1;
  }
  else
  {
    SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(this, a2);
  }
}
