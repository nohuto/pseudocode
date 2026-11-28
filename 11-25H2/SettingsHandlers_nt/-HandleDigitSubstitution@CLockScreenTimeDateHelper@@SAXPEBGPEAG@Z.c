/*
 * XREFs of ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x18027C330
 * Callers:
 *     ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z @ 0x18027B9D4 (-CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z @ 0x18027C244 (-GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_SubstituteDigits@@YAXPEBGPEAG@Z @ 0x18027C69C (-_SubstituteDigits@@YAXPEBGPEAG@Z.c)
 */

void __fastcall CLockScreenTimeDateHelper::HandleDigitSubstitution(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  WCHAR LCData[4]; // [rsp+20h] [rbp-38h] BYREF
  WCHAR v4[12]; // [rsp+28h] [rbp-30h] BYREF

  *(_DWORD *)LCData = 0;
  if ( GetLocaleInfoEx(0LL, 0x20001014u, LCData, 2) && (*(_DWORD *)LCData & 0xFFFFFFFD) == 0 )
  {
    if ( GetLocaleInfoEx(0LL, 0x13u, v4, 11) )
      _SubstituteDigits((const unsigned __int16 *)v4, a2);
  }
}
