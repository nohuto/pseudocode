/*
 * XREFs of NlsIsUserDefaultLocale @ 0x18003D7E0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180053F00 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x1800554C8 (EnumDateTime.c)
 *     GetCurrencyFormatWorker @ 0x1800C33E8 (GetCurrencyFormatWorker.c)
 *     DoFormatCurrency @ 0x1800C3940 (DoFormatCurrency.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(__int64 a1)
{
  return a1 == *(_QWORD *)(GetCurrentNlsCache(a1) + 16);
}
