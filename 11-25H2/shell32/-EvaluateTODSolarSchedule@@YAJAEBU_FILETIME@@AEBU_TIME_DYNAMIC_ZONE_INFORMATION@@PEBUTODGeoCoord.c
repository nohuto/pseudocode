/*
 * XREFs of ?EvaluateTODSolarSchedule@@YAJAEBU_FILETIME@@AEBU_TIME_DYNAMIC_ZONE_INFORMATION@@PEBUTODGeoCoordinate@@AEA_NAEAU1@@Z @ 0x18059D1B8
 * Callers:
 *     ?Evaluate@TODSolarScheduler@@UEAAJAEBU_FILETIME@@AEAUTODScheduleDecision@@@Z @ 0x18059BF20 (-Evaluate@TODSolarScheduler@@UEAAJAEBU_FILETIME@@AEAUTODScheduleDecision@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     GetTODSolarEventsForLocalDate @ 0x18059D4E0 (GetTODSolarEventsForLocalDate.c)
 *     ShiftTODCalendarDate @ 0x18059D7B8 (ShiftTODCalendarDate.c)
 */

__int64 __fastcall EvaluateTODSolarSchedule(
        FILETIME *lpFileTime1,
        DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const struct TODGeoCoordinate *a3,
        bool *a4,
        struct _FILETIME *a5)
{
  const char *v9; // r9
  __int64 v10; // rdx
  int TODSolarEventsForLocalDate; // ebx
  __int64 v13; // rdx
  FILETIME v14; // rax
  FILETIME v15; // [rsp+30h] [rbp-50h] BYREF
  FILETIME FileTime2; // [rsp+38h] [rbp-48h] BYREF
  _SYSTEMTIME LocalTime; // [rsp+40h] [rbp-40h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-30h] BYREF
  __int128 v19; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a4 = 0;
  *a5 = 0LL;
  SystemTime = 0LL;
  LocalTime = 0LL;
  if ( !FileTimeToSystemTime(lpFileTime1, &SystemTime) )
  {
    v10 = 260LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
             v9);
  }
  if ( !SystemTimeToTzSpecificLocalTimeEx(lpTimeZoneInformation, &SystemTime, &LocalTime) )
  {
    v10 = 261LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
             v9);
  }
  FileTime2 = 0LL;
  v15 = 0LL;
  TODSolarEventsForLocalDate = GetTODSolarEventsForLocalDate(&LocalTime, lpTimeZoneInformation, a3, &FileTime2, &v15);
  if ( TODSolarEventsForLocalDate < 0 )
  {
    v13 = 264LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
      (const char *)(unsigned int)TODSolarEventsForLocalDate);
    return (unsigned int)TODSolarEventsForLocalDate;
  }
  if ( CompareFileTime(lpFileTime1, &FileTime2) < 0 )
    goto LABEL_16;
  if ( CompareFileTime(lpFileTime1, &v15) >= 0 )
  {
    v19 = 0LL;
    TODSolarEventsForLocalDate = ShiftTODCalendarDate(&LocalTime, 1LL, &v19);
    if ( TODSolarEventsForLocalDate < 0 )
    {
      v13 = 277LL;
      goto LABEL_8;
    }
    TODSolarEventsForLocalDate = GetTODSolarEventsForLocalDate(&v19, lpTimeZoneInformation, a3, &FileTime2, &v15);
    if ( TODSolarEventsForLocalDate < 0 )
    {
      v13 = 278LL;
      goto LABEL_8;
    }
LABEL_16:
    v14 = FileTime2;
    goto LABEL_17;
  }
  v14 = v15;
  *a4 = 1;
LABEL_17:
  *a5 = v14;
  return 0LL;
}
