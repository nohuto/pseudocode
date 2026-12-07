/*
 * XREFs of ConvertTODLocalEventToUtc
 * Callers:
 *     GetTODSolarEventsForLocalDate
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall ConvertTODLocalEventToUtc(
        SYSTEMTIME *lpLocalTime,
        DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        LPFILETIME lpFileTime)
{
  const char *v4; // r9
  __int64 v5; // rdx
  _SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  UniversalTime = 0LL;
  if ( !TzSpecificLocalTimeToSystemTimeEx(lpTimeZoneInformation, lpLocalTime, &UniversalTime) )
  {
    v5 = 174LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
             v4);
  }
  if ( !SystemTimeToFileTime(&UniversalTime, lpFileTime) )
  {
    v5 = 175LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
             v4);
  }
  return 0LL;
}
