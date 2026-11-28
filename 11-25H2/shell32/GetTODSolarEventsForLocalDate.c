/*
 * XREFs of GetTODSolarEventsForLocalDate @ 0x18059D4E0
 * Callers:
 *     ?EvaluateTODSolarSchedule@@YAJAEBU_FILETIME@@AEBU_TIME_DYNAMIC_ZONE_INFORMATION@@PEBUTODGeoCoordinate@@AEA_NAEAU1@@Z @ 0x18059D1B8 (-EvaluateTODSolarSchedule@@YAJAEBU_FILETIME@@AEBU_TIME_DYNAMIC_ZONE_INFORMATION@@PEBUTODGeoCoord.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CalculateTODSolarTimesUtc@@YA?AUTODSolarTimesUtc@@HHHNN@Z @ 0x18059CDD0 (-CalculateTODSolarTimesUtc@@YA-AUTODSolarTimesUtc@@HHHNN@Z.c)
 *     ConvertTODLocalEventToUtc @ 0x18059D124 (ConvertTODLocalEventToUtc.c)
 *     IsSameTODCalendarDate @ 0x18059D78C (IsSameTODCalendarDate.c)
 *     ShiftTODCalendarDate @ 0x18059D7B8 (ShiftTODCalendarDate.c)
 */

__int64 __fastcall GetTODSolarEventsForLocalDate(
        _QWORD *a1,
        DYNAMIC_TIME_ZONE_INFORMATION *a2,
        double *a3,
        _FILETIME *a4,
        _FILETIME *lpFileTime)
{
  int v9; // ebx
  __int64 v10; // rdx
  unsigned int *v12; // rdi
  __int64 v13; // rdx
  SYSTEMTIME *v14; // rax
  __int64 v15; // rdx
  const char *v16; // r9
  __int64 v17; // rdx
  _FILETIME FileTime; // [rsp+30h] [rbp-91h] BYREF
  _FILETIME FileTime2; // [rsp+38h] [rbp-89h] BYREF
  __int128 v20; // [rsp+40h] [rbp-81h] BYREF
  __int128 v21; // [rsp+60h] [rbp-61h] BYREF
  _SYSTEMTIME LocalTime; // [rsp+70h] [rbp-51h] BYREF
  _SYSTEMTIME v23; // [rsp+80h] [rbp-41h] BYREF
  SYSTEMTIME UniversalTime; // [rsp+90h] [rbp-31h] BYREF
  SYSTEMTIME SystemTime; // [rsp+A0h] [rbp-21h] BYREF
  _DWORD v26[3]; // [rsp+B0h] [rbp-11h] BYREF
  char v27; // [rsp+BCh] [rbp-5h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  *(_QWORD *)&LocalTime.wYear = *a1;
  *(_QWORD *)&LocalTime.wHour = 7LL;
  *(_QWORD *)&v23.wYear = *(_QWORD *)&LocalTime.wYear;
  *(_QWORD *)&v23.wHour = 19LL;
  v9 = ConvertTODLocalEventToUtc(&LocalTime, a2, a4);
  if ( v9 < 0 )
  {
    v10 = 194LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = ConvertTODLocalEventToUtc(&v23, a2, lpFileTime);
  if ( v9 < 0 )
  {
    v10 = 195LL;
    goto LABEL_3;
  }
  if ( !a3 )
    return 0LL;
  v26[1] = -1;
  v12 = v26;
  v26[0] = 0;
  v13 = 0LL;
  v26[2] = 1;
  while ( 1 )
  {
    v21 = 0LL;
    if ( (int)ShiftTODCalendarDate(a1, v13, &v21) < 0 )
      goto LABEL_21;
    v14 = (SYSTEMTIME *)CalculateTODSolarTimesUtc(&v20, (unsigned __int16)v21, WORD1(v21), WORD3(v21), *a3, a3[1]);
    UniversalTime = *v14;
    SystemTime = v14[1];
    if ( !SystemTimeToTzSpecificLocalTimeEx(a2, &UniversalTime, &LocalTime)
      || !SystemTimeToTzSpecificLocalTimeEx(a2, &SystemTime, &v23)
      || !(unsigned __int8)IsSameTODCalendarDate(&LocalTime, a1)
      || !(unsigned __int8)IsSameTODCalendarDate(&v23, v15)
      || UniversalTime.wHour == SystemTime.wHour )
    {
      goto LABEL_21;
    }
    FileTime = 0LL;
    FileTime2 = 0LL;
    if ( !SystemTimeToFileTime(&UniversalTime, &FileTime) )
      break;
    if ( !SystemTimeToFileTime(&SystemTime, &FileTime2) )
    {
      v17 = 224LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v17,
               (__int64)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
               v16);
    }
    if ( LocalTime.wHour < 4u )
    {
      *(_QWORD *)&LocalTime.wHour = 4LL;
      v9 = ConvertTODLocalEventToUtc(&LocalTime, a2, &FileTime);
      if ( v9 < 0 )
      {
        v10 = 229LL;
        goto LABEL_3;
      }
    }
    if ( v23.wHour >= 0x17u )
    {
      *(_QWORD *)&v23.wHour = 23LL;
      v9 = ConvertTODLocalEventToUtc(&v23, a2, &FileTime2);
      if ( v9 < 0 )
      {
        v10 = 235LL;
        goto LABEL_3;
      }
    }
    if ( CompareFileTime(&FileTime, &FileTime2) < 0 )
    {
      *a4 = FileTime;
      *lpFileTime = FileTime2;
      return 0LL;
    }
LABEL_21:
    if ( ++v12 == (unsigned int *)&v27 )
      return 0LL;
    v13 = *v12;
  }
  v17 = 223LL;
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v17,
           (__int64)"shell\\lib\\timeawarewallpaper\\lib\\solartimes.cpp",
           v16);
}
