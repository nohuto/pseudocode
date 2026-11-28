/*
 * XREFs of StrCmpNA @ 0x180037AC0
 * Callers:
 *     <none>
 * Callees:
 *     _StrCmpNA @ 0x1800384BC (_StrCmpNA.c)
 *     GetCPInfo @ 0x1800386D0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __stdcall StrCmpNA(PCSTR psz1, PCSTR psz2, int nChar)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  memset(&CPInfo, 0, sizeof(CPInfo));
  GetCPInfo(0, &CPInfo);
  return StrCmpNA(psz1, psz2);
}
