/*
 * XREFs of ?get_Description@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180130DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180100DB0 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::get_Description(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HSTRING *a2)
{
  const wchar_t *v3; // r9
  __int64 result; // rax
  HSTRING *v5; // r8
  wchar_t Buffer[2]; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v7[524]; // [rsp+34h] [rbp-224h] BYREF

  *(_DWORD *)Buffer = 0;
  memset_0(v7, 0, 0x204uLL);
  v3 = L"On";
  if ( !byte_18041DD18 )
    v3 = L"Off";
  result = StringCchPrintfW(
             Buffer,
             260LL,
             L"SystemSettings_Privacy_Personalization_Personalization_%s_%s",
             v3,
             &stru_18036EE48);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)Buffer,
             (unsigned __int16 *)a2,
             v5);
  return result;
}
