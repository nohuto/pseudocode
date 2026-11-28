/*
 * XREFs of ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z @ 0x18024FF10
 * Callers:
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x180250614 (-SendRequestEx@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18009B98C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetProxyInfo@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEBAPEBU_WINHTTP_PROXY_INFO@@XZ @ 0x18024F1B0 (-GetProxyInfo@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEBAPEBU_WINHTTP_PROXY_INFO.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x1802500F8 (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::OpenRequest(__int64 a1, int a2)
{
  const WCHAR *v2; // r8
  unsigned int v3; // edi
  bool v4; // zf
  void *v6; // rcx
  DWORD dwFlags; // eax
  void *v8; // rsi
  DWORD LastError; // eax
  __int64 v10; // rcx
  void *ProxyInfo; // rax
  void *v13; // [rsp+50h] [rbp+8h] BYREF
  int Buffer; // [rsp+58h] [rbp+10h] BYREF

  Buffer = a2;
  v2 = *(const WCHAR **)(a1 + 200);
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 156) == 2;
  v6 = *(void **)(a1 + 120);
  v13 = 0LL;
  Buffer = 0;
  dwFlags = 0x800000;
  if ( !v4 )
    dwFlags = 0;
  if ( !v2 )
    v2 = 0LL;
  if ( !v6 )
    v6 = 0LL;
  v8 = WinHttpOpenRequest(
         v6,
         L"GET",
         v2,
         L"HTTP/1.1",
         0LL,
         (LPCWSTR *)&`CWinHttpConnectionT<CEmptyType>::OpenRequest'::`2'::g_ppwszAcceptTypes,
         dwFlags);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v13);
  if ( v8 )
  {
    v13 = v8;
    Buffer = 2;
    if ( WinHttpSetOption(v8, 0x3Fu, &Buffer, 4u) )
    {
      if ( !CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(a1 + 8)
        || (ProxyInfo = (void *)CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(v10),
            WinHttpSetOption(v8, 0x26u, ProxyInfo, 0x18u)) )
      {
        if ( WinHttpSetStatusCallback(v8, CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic, 0x97E0000u, 0LL) != (WINHTTP_STATUS_CALLBACK)-1LL )
        {
          v13 = 0LL;
          SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 128);
          *(_QWORD *)(a1 + 128) = v8;
          goto LABEL_15;
        }
      }
    }
  }
  else
  {
    v13 = 0LL;
  }
  LastError = GetLastError();
  v3 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v13);
  return v3;
}
