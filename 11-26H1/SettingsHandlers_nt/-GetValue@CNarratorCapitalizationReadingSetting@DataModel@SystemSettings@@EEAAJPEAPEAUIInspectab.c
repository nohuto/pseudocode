/*
 * XREFs of ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180086270
 * Callers:
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180086330 (-GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180084EE0 (-EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800870C0 (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetValue(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *v4; // rcx
  int v5; // edi
  __int64 v6; // rsi
  SystemSettings::DataModel::CNarratorVoicesSingleton *v7; // rcx
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v9; // r8
  const WCHAR *v10; // rax
  __int64 result; // rax
  const char *v12; // r9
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
    v10 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&unk_1803A4BD0 + 40 * v5);
    result = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x719,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v12);
  }
  return result;
}
