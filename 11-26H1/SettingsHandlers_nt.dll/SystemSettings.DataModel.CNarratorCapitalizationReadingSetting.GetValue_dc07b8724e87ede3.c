/*
 * XREFs of ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetValue(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *v4; // rcx
  int v5; // edi
  __int64 v6; // rsi
  __int64 v7; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v8; // rcx
  __int64 v9; // r8
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v11; // r8
  const unsigned __int16 *v12; // rax
  __int64 result; // rax
  const char *v14; // r9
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
    IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v8, v7, v9);
    v11 = L"CapitalizationReading";
    if ( IsCurrentVoiceNeural )
    {
      v11 = L"NeuralCapitalizationSetting";
    }
    if ( !SHGetValueW(*(HKEY *)(v6 + 40), *(LPCWSTR *)(v6 + 48), v11, 0LL, &pvData, &pcbData) )
    {
      v5 = pvData;
    }
    *((_QWORD *)this + 41) = v5;
    v12 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&unk_1803A4BD0 + 40 * v5);
    result = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x719,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v14);
  }
  return result;
}
