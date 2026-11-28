/*
 * XREFs of ?GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@IEAAJQEBGPEAPEAUIInspectable@@@Z @ 0x1800CD6E8
 * Callers:
 *     ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CD5B0 (-GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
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
    v5 = L"Off";
  result = StringCchPrintfW(
             v7,
             0x104uLL,
             (size_t *)L"SystemSettings_Privacy_Personalization_Personalization_%s_%s",
             v5,
             a2);
  if ( result >= 0 )
    return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a3);
  return result;
}
