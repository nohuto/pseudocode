/*
 * XREFs of SetUserInfoWord @ 0x18013D52C
 * Callers:
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 * Callees:
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     SetUserInfo @ 0x18008F344 (SetUserInfo.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserInfoWord(__int64 a1, unsigned __int16 a2)
{
  int v3; // eax
  wchar_t Buffer[12]; // [rsp+20h] [rbp-28h] BYREF

  _itow_s(a2, Buffer, 0xAuLL, 10);
  v3 = NlsStrLenW(Buffer);
  return SetUserInfo(a1, (__int64)Buffer, v3 + 1);
}
