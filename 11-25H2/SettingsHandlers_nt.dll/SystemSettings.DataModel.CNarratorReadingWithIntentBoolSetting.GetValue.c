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
  __int64 v12; // r9
  bool IsCurrentVoiceNeural; // al
  const unsigned __int16 *v14; // r8
  LSTATUS DWORD; // eax
  unsigned __int8 v16; // cl
  __int64 v18; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v23; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v24; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180378190, (const unsigned __int16 *)a3) )
  {
    v23 = 0;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Narrator\\NoRoam",
                       L"ReadingWithIntent",
                       v7,
                       &v23);
    if ( BOOLWithREGSAM < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1937LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)BOOLWithREGSAM);
    }
    IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v10, v9, v11, v12);
    v24 = 0;
    v14 = L"NeuralCapitalizationSetting";
    if ( !IsCurrentVoiceNeural )
    {
      v14 = L"CapitalizationReading";
    }
    DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Narrator\\NoRoam", v14, &v24);
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1941LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)DWORD);
    }
    if ( !v23 || (v16 = 1, v24 != 1) )
    {
      v16 = 0;
    }
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6)
    && SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v19, v18, v20, v21) )
  {
    v16 = 0;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
           (__int64 *)this,
           a2,
           (const unsigned __int16 *)a3);
}
