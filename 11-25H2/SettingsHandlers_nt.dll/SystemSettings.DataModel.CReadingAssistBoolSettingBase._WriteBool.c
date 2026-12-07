/*
 * XREFs of ?_WriteBool@CReadingAssistBoolSettingBase@DataModel@SystemSettings@@KAJPEBG_N@Z
 * Callers:
 *     ?SetValue@CReadingAssistActivationSoundsSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@CReadingAssistHighlightContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@CReadingAssistIsEnabledSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistBoolSettingBase::_WriteBool(
        const unsigned __int16 *a1,
        unsigned __int8 a2)
{
  int v2; // ebx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v4 = SHRegSetBOOL(HKEY_CURRENT_USER, L"Software\\Microsoft\\ReadingAssist", a1, v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3425LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)a1);
  }
  return v5;
}
