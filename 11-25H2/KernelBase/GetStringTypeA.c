/*
 * XREFs of GetStringTypeA @ 0x18008ED60
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsAnsiToUnicode @ 0x180015D00 (NlsAnsiToUnicode.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDC0 (NlsGetCodePageFromLocale.c)
 *     GetStringTypeW @ 0x18008EE60 (GetStringTypeW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall GetStringTypeA(LCID Locale, DWORD dwInfoType, LPCSTR lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  UINT CodePageFromLocale; // eax
  LPCWCH v9; // rbx
  BOOL StringTypeW; // edi
  int cchSrca; // [rsp+30h] [rbp-138h] BYREF
  LPCWCH lpSrcStra; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v14[256]; // [rsp+40h] [rbp-128h] BYREF

  cchSrca = 0;
  CodePageFromLocale = NlsGetCodePageFromLocale(Locale, 0);
  if ( !CodePageFromLocale || lpSrcStr == (LPCSTR)lpCharType )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  lpSrcStra = (LPCWCH)v14;
  if ( !(unsigned int)NlsAnsiToUnicode(CodePageFromLocale, lpSrcStr, cchSrc, (WCHAR **)&lpSrcStra, &cchSrca) )
    return 0;
  v9 = lpSrcStra;
  StringTypeW = GetStringTypeW(dwInfoType, lpSrcStra, cchSrca, lpCharType);
  if ( v9 != (LPCWCH)v14 )
  {
    if ( v9 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
  }
  return StringTypeW;
}
