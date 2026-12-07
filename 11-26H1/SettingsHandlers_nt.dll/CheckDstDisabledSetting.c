/*
 * XREFs of CheckDstDisabledSetting
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ
 *     ExtractTimeZoneId
 * Callees:
 *     __security_check_cookie
 *     GetCurrentTimeZoneId
 *     GetDWordRegValue
 *     GetTimeZoneInformationKey
 *     memcmp_0
 *     memset_0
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
  TimeZoneInformationKey = GetTimeZoneInformationKey((HKEY *)&Buf2_8);
  if ( TimeZoneInformationKey >= 0 )
  {
    Buf2 = 0;
    if ( GetDWordRegValue((HKEY)Buf2_8, L"DynamicDaylightTimeDisabled", (BYTE *)&Buf2) )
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
              {
                return (unsigned int)TimeZoneInformationKey;
              }
              goto LABEL_11;
            }
            if ( !memcmp_0(&TimeZoneInformation.StandardDate, &Buf2_8, 0x10uLL) )
            {
LABEL_11:
              *a1 = 1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneInformationKey;
}
