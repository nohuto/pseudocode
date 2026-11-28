/*
 * XREFs of ConvertTODLocalEventToUtc @ 0x18059D124
 * Callers:
 *     GetTODSolarEventsForLocalDate @ 0x18059D4E0 (GetTODSolarEventsForLocalDate.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
