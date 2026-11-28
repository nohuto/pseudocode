/*
 * XREFs of UrlGetLocationA @ 0x180139280
 * Callers:
 *     <none>
 * Callees:
 *     GetCPInfo @ 0x180019B60 (GetCPInfo.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800FE0AC (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x180138700 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x1801387B4 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LPCSTR __stdcall UrlGetLocationA(PCSTR pszURL)
{
  BOOL v2; // edi
  const char *SchemeA; // rax
  int SchemeTypeAndFlagsA; // eax
  unsigned int v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+24h] [rbp-34h] BYREF
  _cpinfo CPInfo; // [rsp+28h] [rbp-30h] BYREF

  memset(&CPInfo, 0, sizeof(CPInfo));
  v2 = GetCPInfo(0, &CPInfo) && CPInfo.LeadByte[0];
  if ( pszURL
    && (v6 = 0, v7 = 0, (SchemeA = FindSchemeA(pszURL, &v6)) != 0LL)
    && (SchemeTypeAndFlagsA = GetSchemeTypeAndFlagsA(SchemeA, v6, &v7), (v7 & 1) == 0) )
  {
    return FindFragmentA((CHAR *)pszURL, v2, SchemeTypeAndFlagsA == 9);
  }
  else
  {
    return 0LL;
  }
}
