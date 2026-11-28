/*
 * XREFs of ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z @ 0x180225A0C
 * Callers:
 *     ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z @ 0x1802257C4 (-CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18004B21C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18019EF04 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _ConvertTimeHelper @ 0x1802264FC (_ConvertTimeHelper.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetFormattedString(
        const struct _SYSTEMTIME *a1,
        struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter *a2,
        unsigned __int16 **a3)
{
  int Lpcwstr; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _FILETIME FileTime; // [rsp+20h] [rbp-40h] BYREF
  SYSTEMTIME SystemTime; // [rsp+30h] [rbp-30h] BYREF
  SYSTEMTIME v10; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Lpcwstr = ConvertTimeHelper(a1, 514LL, &v10, 258LL);
  if ( Lpcwstr >= 0 )
  {
    SystemTime = v10;
    FileTime = 0LL;
    if ( SystemTimeToFileTime(&SystemTime, &FileTime) && (FileTime.dwHighDateTime & 0x80000000) == 0 )
    {
      *(_QWORD *)&SystemTime.wYear = 0LL;
      Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter *, unsigned __int64, SYSTEMTIME *))(*(_QWORD *)a2 + 112LL))(
                  a2,
                  FileTime.dwLowDateTime | (HIDWORD(*(unsigned __int64 *)&FileTime) << 32),
                  &SystemTime);
      if ( Lpcwstr >= 0 )
      {
        FileTime = 0LL;
        Lpcwstr = Windows::Internal::String::GetLpcwstr((HSTRING *)&SystemTime, (PCWSTR *)&FileTime);
        if ( Lpcwstr >= 0 )
          Lpcwstr = _AllocString<CTCoAllocPolicy>(v6, v5, *(_QWORD *)&FileTime);
      }
      Windows::Internal::String::~String((HSTRING *)&SystemTime);
    }
    else
    {
      return (unsigned int)-2147483637;
    }
  }
  return (unsigned int)Lpcwstr;
}
