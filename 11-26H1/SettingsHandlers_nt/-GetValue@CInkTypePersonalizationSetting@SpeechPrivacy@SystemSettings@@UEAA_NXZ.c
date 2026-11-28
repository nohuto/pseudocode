/*
 * XREFs of ?GetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA_NXZ @ 0x1800CDBA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?GetUserSIDString@@YAJPEAG@Z @ 0x1800CD94C (-GetUserSIDString@@YAJPEAG@Z.c)
 */

char __fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::GetValue(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *this)
{
  char v1; // si
  int UserSIDString; // ebx
  char v3; // di
  int v5; // [rsp+30h] [rbp-238h] BYREF
  PSID Sid; // [rsp+38h] [rbp-230h] BYREF
  WCHAR StringSid[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = byte_1803A6E68;
  v5 = 0;
  memset_0(StringSid, 0, 0x208uLL);
  Sid = 0LL;
  UserSIDString = GetUserSIDString((unsigned __int16 *)StringSid);
  ConvertStringSidToSidW(StringSid, &Sid);
  v3 = 1;
  if ( UserSIDString < 0 || Sid && (int)CPSSGetDwordSetting(1LL, Sid, L"InkingAndTypingPersonalization", &v5, 0LL) < 0 )
  {
    v5 = 0;
    CPSSGetDwordSetting(0LL, 0LL, L"InkingAndTypingPersonalization", &v5, 0LL);
  }
  if ( !v1 || v5 != 1 )
    return 0;
  return v3;
}
