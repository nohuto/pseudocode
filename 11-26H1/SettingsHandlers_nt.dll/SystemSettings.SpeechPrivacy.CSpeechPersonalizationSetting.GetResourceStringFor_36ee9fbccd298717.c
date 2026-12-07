/*
 * XREFs of ?GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@IEAAJQEBGPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

HRESULT __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        const unsigned __int16 *a2,
        struct IInspectable **a3)
{
  const wchar_t *v5; // r9
  HRESULT result; // eax
  unsigned __int16 v7[2]; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v8[524]; // [rsp+34h] [rbp-224h] BYREF

  *(_DWORD *)v7 = 0;
  memset_0(v8, 0, 0x204uLL);
  v5 = L"On";
  if ( !byte_1803A6E68 )
  {
    v5 = L"Off";
  }
  result = StringCchPrintfW(
             v7,
             0x104uLL,
             (size_t *)L"SystemSettings_Privacy_Personalization_Personalization_%s_%s",
             v5,
             a2);
  if ( result >= 0 )
  {
    return SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3);
  }
  return result;
}
