/*
 * XREFs of SetRecorderLogIdentifier @ 0x140027480
 * Callers:
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 * Callees:
 *     RtlStringCchPrintfA @ 0x14000FA38 (RtlStringCchPrintfA.c)
 *     __security_check_cookie @ 0x140014FB0 (__security_check_cookie.c)
 */

__int64 __fastcall SetRecorderLogIdentifier(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  char pszDest[16]; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)pszDest = 0LL;
  RtlStringCchPrintfA(pszDest, 0x10uLL, "VEN%04X DEV%04X", a2, a3);
  return imp_WppRecorderLogSetIdentifier(WPP_GLOBAL_Control, a1, pszDest);
}
