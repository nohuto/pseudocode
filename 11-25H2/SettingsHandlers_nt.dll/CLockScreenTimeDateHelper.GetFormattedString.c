/*
 * XREFs of ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z
 * Callers:
 *     ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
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
  unsigned __int64 v6; // rdx
  __int64 dwLowDateTime; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _FILETIME FileTime; // [rsp+20h] [rbp-40h] BYREF
  SYSTEMTIME SystemTime; // [rsp+30h] [rbp-30h] BYREF
  SYSTEMTIME v13; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  Lpcwstr = ConvertTimeHelper(a1, 514, (__int64)&v13, 258, *(_QWORD *)&FileTime);
  if ( Lpcwstr >= 0 )
  {
    FileTime = 0LL;
    SystemTime = v13;
    if ( SystemTimeToFileTime(&SystemTime, &FileTime) && (FileTime.dwHighDateTime & 0x80000000) == 0 )
    {
      v6 = HIDWORD(*(unsigned __int64 *)&FileTime);
      dwLowDateTime = FileTime.dwLowDateTime;
      FileTime = 0LL;
      Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter *, unsigned __int64, _FILETIME *))(*(_QWORD *)a2 + 112LL))(
                  a2,
                  dwLowDateTime | (v6 << 32),
                  &FileTime);
      if ( Lpcwstr >= 0 )
      {
        *(_QWORD *)&SystemTime.wYear = 0LL;
        Lpcwstr = Windows::Internal::String::GetLpcwstr((HSTRING *)&FileTime, (const unsigned __int16 **)&SystemTime);
        if ( Lpcwstr >= 0 )
        {
          Lpcwstr = _AllocString<CTCoAllocPolicy>(v9, v8, *(const unsigned __int16 **)&SystemTime.wYear, a3);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>((HSTRING *)&FileTime);
    }
    else
    {
      return (unsigned int)-2147483637;
    }
  }
  return (unsigned int)Lpcwstr;
}
