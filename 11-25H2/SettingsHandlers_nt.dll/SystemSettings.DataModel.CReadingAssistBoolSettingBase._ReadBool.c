/*
 * XREFs of ?_ReadBool@CReadingAssistBoolSettingBase@DataModel@SystemSettings@@KA_NPEBG_N@Z
 * Callers:
 *     ?GetValue@CReadingAssistActivationSoundsSetting@DataModel@SystemSettings@@MEAA_NXZ
 *     ?GetValue@CReadingAssistHighlightContentSetting@DataModel@SystemSettings@@MEAA_NXZ
 *     ?GetValue@CReadingAssistIsEnabledSetting@DataModel@SystemSettings@@MEAA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char __fastcall SystemSettings::DataModel::CReadingAssistBoolSettingBase::_ReadBool(
        const unsigned __int16 *a1,
        unsigned __int8 a2)
{
  int v2; // edi
  unsigned int v4; // r9d
  int BOOLWithREGSAM; // eax
  char v6; // cl
  int v7; // eax
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v9 = v2;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Software\\Microsoft\\ReadingAssist", a1, v4, &v9);
  v6 = 0;
  if ( BOOLWithREGSAM >= 0 )
  {
    v7 = v9;
  }
  else
  {
    if ( (_BYTE)v2 )
    {
      return 1;
    }
    v7 = 0;
  }
  if ( v7 )
  {
    return 1;
  }
  return v6;
}
