/*
 * XREFs of ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z
 * Callers:
 *     ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z
 *     __security_check_cookie
 *     _ConvertTimeHelper
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetFormattedString(
        const FILETIME *a1,
        struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter *a2,
        char **a3)
{
  int Lpcwstr; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _FILETIME FileTime; // [rsp+20h] [rbp-40h] BYREF
  SYSTEMTIME SystemTime; // [rsp+30h] [rbp-30h] BYREF
  SYSTEMTIME v11; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  Lpcwstr = ConvertTimeHelper(a1, 514, (__int64)&v11, 258, *(_QWORD *)&FileTime);
  if ( Lpcwstr >= 0 )
  {
    SystemTime = v11;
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
        Lpcwstr = Windows::Internal::String::GetLpcwstr((HSTRING *)&SystemTime, (const unsigned __int16 **)&FileTime);
        if ( Lpcwstr >= 0 )
        {
          Lpcwstr = _AllocString<CTCoAllocPolicy>(v7, v6, *(const unsigned __int16 **)&FileTime, a3);
        }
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
