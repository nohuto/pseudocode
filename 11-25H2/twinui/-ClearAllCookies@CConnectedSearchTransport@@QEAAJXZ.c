/*
 * XREFs of ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x180195CE8
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x180184230 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 *     _lambda_2d56c01166d7d72f242fdbf39f9a75f3_::operator() @ 0x18018EE94 (_lambda_2d56c01166d7d72f242fdbf39f9a75f3_--operator().c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A1F8C (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x1801A2A04 (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchTransport::ClearAllCookies(CConnectedSearchTransport *this)
{
  PCWSTR *v1; // rbx
  __int64 v2; // rdi
  const WCHAR *v3; // rcx
  signed int CookieEx2; // eax
  bool v5; // sf
  __int64 v6; // rsi
  __int64 v7; // rcx
  CConnectedSearchTransport *dwCookieCount; // [rsp+50h] [rbp+20h] BYREF
  DWORD pdwCookieState; // [rsp+58h] [rbp+28h] BYREF
  INTERNET_COOKIE2 *ppCookies; // [rsp+60h] [rbp+30h] BYREF

  dwCookieCount = this;
  v1 = (PCWSTR *)&CConnectedSearchTransport::c_pszCookiePathList;
  v2 = 13LL;
  do
  {
    v3 = *v1;
    LODWORD(dwCookieCount) = 0;
    ppCookies = 0LL;
    CookieEx2 = InternetGetCookieEx2(v3, 0LL, 0x1000u, &ppCookies, (PDWORD)&dwCookieCount);
    v5 = CookieEx2 < 0;
    if ( CookieEx2 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0LL;
      if ( (_DWORD)dwCookieCount )
      {
        do
        {
          v7 = v6;
          ppCookies[v7].ftExpires = 0LL;
          ppCookies[v7].fExpiresSet = 1;
          ppCookies[v7].dwFlags &= 0xFFFFFFFC;
          pdwCookieState = 0;
          InternetSetCookieEx2(*v1, &ppCookies[v6], 0LL, 0x1000u, &pdwCookieState);
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < (unsigned int)dwCookieCount );
        if ( (_DWORD)dwCookieCount )
          InternetFreeCookies(ppCookies, (DWORD)dwCookieCount);
      }
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  return 0LL;
}
