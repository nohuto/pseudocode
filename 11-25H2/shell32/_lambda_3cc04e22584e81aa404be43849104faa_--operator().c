/*
 * XREFs of _lambda_3cc04e22584e81aa404be43849104faa_::operator() @ 0x180509FF0
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x18050CE30 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

bool lambda_3cc04e22584e81aa404be43849104faa_::operator()()
{
  DWORD pcchOut[4]; // [rsp+30h] [rbp-128h] BYREF
  WCHAR pszOut[128]; // [rsp+40h] [rbp-118h] BYREF

  memset_0(pszOut, 0, sizeof(pszOut));
  pcchOut[0] = 128;
  return AssocQueryStringW(0x1000u, ASSOCSTR_MAX, L"ms-stickereditor", 0LL, pszOut, pcchOut) >= 0;
}
