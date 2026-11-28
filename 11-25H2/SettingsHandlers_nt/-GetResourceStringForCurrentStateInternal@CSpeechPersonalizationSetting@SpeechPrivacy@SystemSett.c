/*
 * XREFs of ?GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@IEAAJQEBGPEAPEAUIInspectable@@@Z @ 0x18012FDF4
 * Callers:
 *     ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18012FCC0 (-GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        const unsigned __int16 *a2,
        struct IInspectable **a3)
{
  const wchar_t *v5; // r9
  __int64 result; // rax
  unsigned int v7; // r8d
  wchar_t Buffer[2]; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v9[524]; // [rsp+34h] [rbp-224h] BYREF

  *(_DWORD *)Buffer = 0;
  memset_0(v9, 0, 0x204uLL);
  v5 = L"On";
  if ( !byte_18041DD18 )
    v5 = L"Off";
  result = StringCchPrintfW(Buffer, 260LL, L"SystemSettings_Privacy_Personalization_Personalization_%s_%s", v5, a2);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)Buffer, a3, v7);
  return result;
}
