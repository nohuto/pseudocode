/*
 * XREFs of NlsIsUserDefaultLocale @ 0x180082DD0
 * Callers:
 *     EnumDateTime @ 0x180081708 (EnumDateTime.c)
 *     Internal_EnumCalendarInfo @ 0x180081E80 (Internal_EnumCalendarInfo.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     GetCurrencyFormatWorker @ 0x1800C4F28 (GetCurrencyFormatWorker.c)
 *     DoFormatCurrency @ 0x1800C5484 (DoFormatCurrency.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(HANDLE a1, __int64 a2)
{
  return a1 == GetCurrentNlsCache((__int64)a1, a2)[2];
}
