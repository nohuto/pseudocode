/*
 * XREFs of StrToInt64ExA @ 0x1800F3710
 * Callers:
 *     StrToIntExA @ 0x1800F36D0 (StrToIntExA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     StrToInt64ExW @ 0x1800F3860 (StrToInt64ExW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall StrToInt64ExA(PCSTR pszString, STIF_FLAGS dwFlags, LONGLONG *pllRet)
{
  __int64 v6; // rax
  int v7; // r15d
  int v8; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // rbx
  BOOL v11; // edi
  WCHAR WideCharStr[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( !pszString )
    return 0;
  v6 = -1LL;
  do
    ++v6;
  while ( pszString[v6] );
  v7 = v6 + 1;
  v8 = MultiByteToWideChar(0, 0, pszString, v6 + 1, 0LL, 0);
  cchWideChar = 260;
  if ( v8 > 260 )
  {
    cchWideChar = v8 + 1;
    lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * (v8 + 1));
    if ( !lpWideCharStr )
      return 0;
  }
  else
  {
    lpWideCharStr = WideCharStr;
  }
  if ( MultiByteToWideChar(0, 0, pszString, v7, lpWideCharStr, cchWideChar) <= 0 )
    return 0;
  v11 = StrToInt64ExW(lpWideCharStr, dwFlags, pllRet);
  if ( WideCharStr != lpWideCharStr )
    LocalFree(lpWideCharStr);
  return v11;
}
