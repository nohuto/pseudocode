/*
 * XREFs of ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800E3DA0
 * Callers:
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E3E60 (-GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E2750 (-EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E4B3C (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetValue(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *v4; // rcx
  int v5; // edi
  __int64 v6; // r14
  SystemSettings::DataModel::CNarratorVoicesSingleton *v7; // rcx
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v9; // r8
  unsigned int v10; // r8d
  __int64 *v11; // rcx
  __int64 result; // rax
  const char *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF

  v4 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32);
  try
  {
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::EnsureInitialized(v4);
    v5 = 0;
    pvData = 0;
    pcbData = 4;
    v6 = *((_QWORD *)this + 11);
    IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v7);
    v9 = L"CapitalizationReading";
    if ( IsCurrentVoiceNeural )
      v9 = L"NeuralCapitalizationSetting";
    if ( !SHGetValueW(*(HKEY *)(v6 + 40), *(LPCWSTR *)(v6 + 48), v9, 0LL, &pvData, &pcbData) )
      v5 = pvData;
    *((_QWORD *)this + 41) = v5;
    v11 = &qword_18042B040[5 * v5];
    if ( (unsigned __int64)v11[3] > 7 )
      v11 = (__int64 *)*v11;
    result = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v11, a2, v10);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x719,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v13);
  }
  return result;
}
