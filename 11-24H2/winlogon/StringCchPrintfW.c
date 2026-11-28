/*
 * XREFs of StringCchPrintfW @ 0x140028080
 * Callers:
 *     MprBindServer @ 0x140027684 (MprBindServer.c)
 *     StartWMsgServer @ 0x140027950 (StartWMsgServer.c)
 *     WlSecureDesktoppRpcServerInit @ 0x140027C2C (WlSecureDesktoppRpcServerInit.c)
 *     StartWMsgKServer @ 0x140027E7C (StartWMsgKServer.c)
 *     WmsgpConnect @ 0x1400AB108 (WmsgpConnect.c)
 * Callees:
 *     _vsnwprintf @ 0x140066DCC (_vsnwprintf.c)
 */

HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v4; // rdi
  HRESULT v5; // ebx
  int v6; // eax
  HRESULT result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v4 = cchDest - 1;
    v5 = 0;
    v6 = vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      pszDest[v4] = 0;
      return -2147024774;
    }
    else if ( v6 == v4 )
    {
      pszDest[v4] = 0;
    }
    return v5;
  }
  return result;
}
