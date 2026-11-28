/*
 * XREFs of SetUserInfoWord @ 0x18013403C
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 * Callees:
 *     SetUserInfo @ 0x18005748C (SetUserInfo.c)
 *     NlsStrLenW @ 0x18005DEE0 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserInfoWord(__int64 a1, unsigned __int16 a2)
{
  int v3; // eax
  wchar_t Buffer[12]; // [rsp+20h] [rbp-28h] BYREF

  _itow_s(a2, Buffer, 0xAuLL, 10);
  v3 = NlsStrLenW(Buffer);
  return SetUserInfo(a1, (__int64)Buffer, v3 + 1);
}
