/*
 * XREFs of ShiftTODCalendarDate
 * Callers:
 *     ?EvaluateTODSolarSchedule@@YAJAEBU_FILETIME@@AEBU_TIME_DYNAMIC_ZONE_INFORMATION@@PEBUTODGeoCoordinate@@AEA_NAEAU1@@Z
 *     GetTODSolarEventsForLocalDate
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall ShiftTODCalendarDate(_QWORD *a1, int a2, _SYSTEMTIME *a3)
{
  __int64 v3; // rbx
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v8; // rax
  _FILETIME FileTime; // [rsp+20h] [rbp-20h] BYREF
  SYSTEMTIME SystemTime; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v3 = a2;
  *(_QWORD *)&SystemTime.wYear = *a1;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  FileTime = 0LL;
  if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
  {
    v6 = 148LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (__int64)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
             v5);
  }
  v8 = *(_QWORD *)&FileTime + 864000000000LL * v3;
  if ( v8 >= 0 )
  {
    FileTime.dwLowDateTime += 711573504 * v3;
    FileTime.dwHighDateTime = HIDWORD(v8);
    if ( !FileTimeToSystemTime(&FileTime, a3) )
    {
      v6 = 155LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (__int64)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
               v5);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      152LL,
      (__int64)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
