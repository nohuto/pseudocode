/*
 * XREFs of CheckDstDisabledSetting @ 0x18023777C
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800EEF24 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800EF3E0 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ExtractTimeZoneId @ 0x1802379D0 (ExtractTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     GetCurrentTimeZoneId @ 0x180237A9C (GetCurrentTimeZoneId.c)
 *     GetDWordRegValue @ 0x180237D00 (GetDWordRegValue.c)
 *     GetTimeZoneInformationKey @ 0x1802380C8 (GetTimeZoneInformationKey.c)
 */

__int64 __fastcall CheckDstDisabledSetting(_DWORD *a1)
{
  int TimeZoneInformationKey; // ebx
  int CurrentTimeZoneId; // eax
  int Buf2; // [rsp+28h] [rbp-E0h] BYREF
  __int128 Buf2_8; // [rsp+30h] [rbp-D8h] BYREF
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t pszDest[128]; // [rsp+F8h] [rbp-10h] BYREF

  *a1 = 0;
  *(_QWORD *)&Buf2_8 = 0LL;
  TimeZoneInformationKey = GetTimeZoneInformationKey(&Buf2_8);
  if ( TimeZoneInformationKey >= 0 )
  {
    Buf2 = 0;
    if ( (unsigned int)GetDWordRegValue(Buf2_8, L"DynamicDaylightTimeDisabled", &Buf2) )
    {
      if ( Buf2 )
      {
        memset_0(&TimeZoneInformation, 0, sizeof(TimeZoneInformation));
        if ( GetTimeZoneInformation(&TimeZoneInformation) != -1
          && !memcmp_0(&TimeZoneInformation.StandardDate, &TimeZoneInformation.DaylightDate, 0x10uLL) )
        {
          memset_0(pszDest, 0, sizeof(pszDest));
          CurrentTimeZoneId = GetCurrentTimeZoneId(pszDest, 0x80uLL);
          TimeZoneInformationKey = CurrentTimeZoneId;
          if ( CurrentTimeZoneId >= 0 )
          {
            Buf2_8 = 0LL;
            if ( CurrentTimeZoneId == 262660 )
            {
              if ( !memcmp_0(&TimeZoneInformation.StandardDate, &Buf2_8, 0x10uLL) )
                return (unsigned int)TimeZoneInformationKey;
              goto LABEL_11;
            }
            if ( !memcmp_0(&TimeZoneInformation.StandardDate, &Buf2_8, 0x10uLL) )
LABEL_11:
              *a1 = 1;
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneInformationKey;
}
