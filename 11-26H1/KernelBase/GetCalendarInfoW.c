/*
 * XREFs of GetCalendarInfoW @ 0x180111410
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetCalendarInfoWorker @ 0x180084160 (GetCalendarInfoWorker.c)
 */

int __stdcall GetCalendarInfoW(
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  LCID *v9; // r10
  LCID v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = Locale;
  v9 = NlsValidateLocale(&v11, 0LL);
  if ( v9 && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker((__int64)v9, Calendar, 0LL, CalType, lpCalData, cchData, lpValue);
  SetLastError_0(0x57u);
  return 0;
}
