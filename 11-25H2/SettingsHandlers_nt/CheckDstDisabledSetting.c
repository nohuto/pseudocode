/*
 * XREFs of CheckDstDisabledSetting @ 0x18028D96C
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18014A6A0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x18014AB50 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ExtractTimeZoneId @ 0x18028DBD8 (ExtractTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     GetCurrentTimeZoneId @ 0x18028DC98 (GetCurrentTimeZoneId.c)
 *     GetDWordRegValue @ 0x18028DEFC (GetDWordRegValue.c)
 *     GetTimeZoneInformationKey @ 0x18028E2C0 (GetTimeZoneInformationKey.c)
 */

__int64 __fastcall CheckDstDisabledSetting(_DWORD *a1)
{
  unsigned int TimeZoneInformationKey; // ebx
  __int64 v3; // rcx
  int CurrentTimeZoneId; // eax
  unsigned __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszDest[128]; // [rsp+E0h] [rbp-20h] BYREF

  *a1 = 0;
  v8 = 0LL;
  TimeZoneInformationKey = GetTimeZoneInformationKey(&v8);
  if ( (TimeZoneInformationKey & 0x80000000) == 0 )
  {
    v7 = 0;
    if ( (unsigned int)GetDWordRegValue(v8, L"DynamicDaylightTimeDisabled", &v7) )
    {
      if ( v7 )
      {
        memset_0(&TimeZoneInformation, 0, sizeof(TimeZoneInformation));
        if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
        {
          v3 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear;
          if ( *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear )
            v3 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - *(_QWORD *)&TimeZoneInformation.DaylightDate.wHour;
          if ( !v3 )
          {
            memset_0(pszDest, 0, sizeof(pszDest));
            CurrentTimeZoneId = GetCurrentTimeZoneId(pszDest, 0x80uLL);
            TimeZoneInformationKey = CurrentTimeZoneId;
            if ( CurrentTimeZoneId >= 0 )
            {
              v5 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear;
              if ( CurrentTimeZoneId == 262660 )
              {
                if ( !*(_QWORD *)&TimeZoneInformation.StandardDate.wYear )
                  v5 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
                if ( !v5 )
                  return TimeZoneInformationKey;
LABEL_17:
                *a1 = 1;
                return TimeZoneInformationKey;
              }
              if ( !*(_QWORD *)&TimeZoneInformation.StandardDate.wYear )
                v5 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
              if ( !v5 )
                goto LABEL_17;
            }
          }
        }
      }
    }
  }
  return TimeZoneInformationKey;
}
