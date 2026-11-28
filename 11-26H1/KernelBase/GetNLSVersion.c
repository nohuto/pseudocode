/*
 * XREFs of GetNLSVersion @ 0x1800FCBD0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetNLSVersionHelper @ 0x1800FCCA8 (GetNLSVersionHelper.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetNLSVersion(NLS_FUNCTION Function, LCID Locale, LPNLSVERSIONINFO lpVersionInformation)
{
  LCID *v5; // rax
  LCID v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = Locale;
  if ( Function == 32769 )
    v5 = (LCID *)GetCurrentNlsCache(*(__int64 *)&Function, *(__int64 *)&Locale)[2];
  else
    v5 = NlsValidateLocale(&v7, 0LL);
  if ( lpVersionInformation && v5 )
    return GetNLSVersionHelper(Function, v5, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
