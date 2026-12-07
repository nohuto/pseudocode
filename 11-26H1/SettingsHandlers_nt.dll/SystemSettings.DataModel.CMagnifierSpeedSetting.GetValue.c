/*
 * XREFs of ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ
 *     ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::GetValue(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v4; // rcx
  __int64 v5; // r8
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v7; // r8
  bool v8; // zf
  __int64 result; // rax
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(this);
  v2 = *((_QWORD *)this + 11);
  pvData = 0;
  pcbData = 4;
  IsCurrentVoiceNeural = SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v4, v3, v5);
  v7 = L"NeuralSpeechSpeed";
  if ( !IsCurrentVoiceNeural )
  {
    v7 = L"SpeechSpeed";
  }
  v8 = SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), v7, 0LL, &pvData, &pcbData) == 0;
  result = pvData;
  if ( !v8 )
  {
    result = *(unsigned int *)(v2 + 32);
  }
  *((_DWORD *)this + 68) = result;
  return result;
}
