/*
 * XREFs of ?GetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUserSIDString@@YAJPEAG@Z
 *     __security_check_cookie
 *     memset_0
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
  UserSIDString = GetUserSIDString(StringSid);
  ConvertStringSidToSidW(StringSid, &Sid);
  v3 = 1;
  if ( UserSIDString < 0
    || Sid
    && (int)CPSSGetDwordSetting(1LL, (__int64)Sid, (__int64)L"InkingAndTypingPersonalization", (__int64)&v5, 0LL) < 0 )
  {
    v5 = 0;
    CPSSGetDwordSetting(0LL, 0LL, (__int64)L"InkingAndTypingPersonalization", (__int64)&v5, 0LL);
  }
  if ( !v1 || v5 != 1 )
  {
    return 0;
  }
  return v3;
}
