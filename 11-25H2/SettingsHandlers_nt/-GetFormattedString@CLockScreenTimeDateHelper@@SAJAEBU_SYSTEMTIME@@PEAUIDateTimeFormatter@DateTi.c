/*
 * XREFs of ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z @ 0x18027BC08
 * Callers:
 *     ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z @ 0x18027B9D4 (-CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180096E00 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801F8D80 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _ConvertTimeHelper @ 0x18027C6F4 (_ConvertTimeHelper.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetFormattedString(
        const struct _SYSTEMTIME *a1,
        struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter *a2,
        unsigned __int16 **a3)
{
  int Lpcwstr; // ebx
  unsigned __int64 v5; // rdx
  __int64 dwLowDateTime; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _FILETIME FileTime; // [rsp+20h] [rbp-40h] BYREF
  SYSTEMTIME SystemTime; // [rsp+30h] [rbp-30h] BYREF
  SYSTEMTIME v12; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  Lpcwstr = ConvertTimeHelper(a1, 514LL, &v12, 258LL);
  if ( Lpcwstr >= 0 )
  {
    FileTime = 0LL;
    SystemTime = v12;
    if ( SystemTimeToFileTime(&SystemTime, &FileTime) && (FileTime.dwHighDateTime & 0x80000000) == 0 )
    {
      v5 = HIDWORD(*(unsigned __int64 *)&FileTime);
      dwLowDateTime = FileTime.dwLowDateTime;
      FileTime = 0LL;
      Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter *, unsigned __int64, _FILETIME *))(*(_QWORD *)a2 + 112LL))(
                  a2,
                  dwLowDateTime | (v5 << 32),
                  &FileTime);
      if ( Lpcwstr >= 0 )
      {
        *(_QWORD *)&SystemTime.wYear = 0LL;
        Lpcwstr = Windows::Internal::String::GetLpcwstr((HSTRING *)&FileTime, (PCWSTR *)&SystemTime);
        if ( Lpcwstr >= 0 )
          Lpcwstr = _AllocString<CTCoAllocPolicy>(v8, v7, *(__int64 *)&SystemTime.wYear);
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
