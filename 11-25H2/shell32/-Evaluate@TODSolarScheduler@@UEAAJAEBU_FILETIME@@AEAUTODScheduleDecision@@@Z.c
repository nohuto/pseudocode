/*
 * XREFs of ?Evaluate@TODSolarScheduler@@UEAAJAEBU_FILETIME@@AEAUTODScheduleDecision@@@Z @ 0x18059BF20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18022DEB0 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?EvaluateTODSolarSchedule@@YAJAEBU_FILETIME@@AEBU_TIME_DYNAMIC_ZONE_INFORMATION@@PEBUTODGeoCoordinate@@AEA_NAEAU1@@Z @ 0x18059D1B8 (-EvaluateTODSolarSchedule@@YAJAEBU_FILETIME@@AEBU_TIME_DYNAMIC_ZONE_INFORMATION@@PEBUTODGeoCoord.c)
 */

__int64 __fastcall TODSolarScheduler::Evaluate(TODSolarScheduler *this, struct _FILETIME *a2, struct _FILETIME *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  bool v8; // cf
  int v9; // eax
  unsigned int v10; // ebx
  bool v11; // [rsp+30h] [rbp-1F8h] BYREF
  __int128 v12; // [rsp+38h] [rbp-1F0h] BYREF
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+50h] [rbp-1D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
  if ( GetDynamicTimeZoneInformation(&pTimeZoneInformation) == -1 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xED,
             (__int64)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
             v6);
  v8 = *((_BYTE *)this + 88) != 0;
  v11 = 0;
  v9 = EvaluateTODSolarSchedule(
         a2,
         &pTimeZoneInformation,
         (const struct TODGeoCoordinate *)(((unsigned __int64)this + 72) & -(__int64)v8),
         &v11,
         a3 + 2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    std::wstring::operator std::basic_string_view<unsigned short>(
      (TODSolarScheduler *)((char *)this + (-(__int64)v11 & 0xFFFFFFFFFFFFFFE0uLL) + 40),
      &v12);
    result = 0LL;
    *(_OWORD *)&a3->dwLowDateTime = v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF4,
      (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  return result;
}
