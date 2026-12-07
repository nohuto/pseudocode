/*
 * XREFs of ?GetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?GetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::GetValue(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned int v7; // r9d
  int BOOLWithREGSAM; // eax
  __int64 v9; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v10; // rcx
  __int64 v11; // r8
  bool IsCurrentVoiceNeural; // al
  const unsigned __int16 *v13; // r8
  LSTATUS DWORD; // eax
  char v15; // cl
  __int64 v17; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v18; // rcx
  __int64 v19; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v21; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v22; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9E10, (const unsigned __int16 *)a3) )
  {
    v21 = 0;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Narrator\\NoRoam",
                       L"ReadingWithIntent",
                       v7,
                       &v21);
    if ( BOOLWithREGSAM < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1937LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)BOOLWithREGSAM);
    }
    IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v10, v9, v11);
    v22 = 0;
    v13 = L"NeuralCapitalizationSetting";
    if ( !IsCurrentVoiceNeural )
    {
      v13 = L"CapitalizationReading";
    }
    DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Narrator\\NoRoam", v13, &v22);
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1941LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)DWORD);
    }
    if ( !v21 || (v15 = 1, v22 != 1) )
    {
      v15 = 0;
    }
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6)
    && SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v18, v17, v19) )
  {
    v15 = 0;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
           (__int64 *)this,
           a2,
           (const unsigned __int16 *)a3);
}
