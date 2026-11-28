/*
 * XREFs of SetSystemTimeZone @ 0x180238CA0
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800EF254 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     GetTimeZoneKey @ 0x180238278 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x1802382B0 (GetTimeZonesRoot.c)
 *     StringCchCopyW @ 0x180238440 (StringCchCopyW.c)
 *     StripDSTOFFSuffix @ 0x1802384B4 (StripDSTOFFSuffix.c)
 *     DoesTimeZoneUseDst @ 0x180238554 (DoesTimeZoneUseDst.c)
 *     GetRTZIForYearInLocalTime @ 0x18023867C (GetRTZIForYearInLocalTime.c)
 *     EnumTimeZones @ 0x180238720 (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x1802388EC (GetTimeZoneInfo.c)
 *     GetStringFromReg @ 0x18023A7FC (GetStringFromReg.c)
 */

__int64 __fastcall SetSystemTimeZone(STRSAFE_LPCWSTR pszSrc)
{
  int TimeZoneInfo; // ebx
  size_t *v3; // r8
  HKEY v4; // rdi
  HKEY v5; // rdi
  HKEY v6; // rdi
  signed int LastError; // eax
  BOOL v9; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int v11; // [rsp+40h] [rbp-C0h]
  __m128i v12[3]; // [rsp+48h] [rbp-B8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-88h] BYREF
  DYNAMIC_TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+90h] [rbp-70h] BYREF
  wchar_t pszSrca; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v16[254]; // [rsp+242h] [rbp+142h] BYREF
  wchar_t pszDest[128]; // [rsp+340h] [rbp+240h] BYREF

  TimeZoneInfo = -2147024809;
  if ( pszSrc )
  {
    if ( *pszSrc )
    {
      memset_0(v16, 0, sizeof(v16));
      hKey = 0LL;
      v11 = 0;
      TimeZoneInfo = GetTimeZoneInfo(pszSrc, (size_t)&hKey, v3);
      if ( TimeZoneInfo >= 0 )
      {
        if ( HIDWORD(hKey) )
          TimeZoneInfo = -2147220984;
        if ( TimeZoneInfo >= 0 )
        {
          memset_0(pszDest, 0, sizeof(pszDest));
          v9 = 0;
          TimeZoneInfo = StripDSTOFFSuffix(pszSrc, pszDest, 0x80uLL, &v9);
          if ( TimeZoneInfo >= 0 )
          {
            hKey = 0LL;
            TimeZoneInfo = GetTimeZonesRoot(&hKey);
            if ( TimeZoneInfo >= 0 )
            {
              v4 = hKey;
              v12[0].m128i_i64[1] = (__int64)&pszSrca;
              v12[0].m128i_i64[0] = 0LL;
              v12[1].m128i_i64[1] = (__int64)pszDest;
              v12[1].m128i_i64[0] = 128LL;
              pszSrca = 0;
              v12[2].m128i_i64[0] = (__int64)hKey;
              TimeZoneInfo = EnumTimeZones(
                               (__int64 (__fastcall *)(WCHAR *, __int64))CaseInsensitiveCompareEnumProc,
                               (__int64)v12);
              if ( TimeZoneInfo >= 0 )
              {
                if ( !v12[0].m128i_i32[0] )
                  return (unsigned int)-2147467259;
                hKey = 0LL;
                TimeZoneInfo = GetTimeZoneKey(v4, (const WCHAR *)&pszSrca, &hKey);
                if ( TimeZoneInfo < 0 )
                  return (unsigned int)TimeZoneInfo;
                memset_0(&TimeZoneInformation, 0, sizeof(TimeZoneInformation));
                StringCchCopyW((STRSAFE_LPWSTR)TimeZoneInformation.TimeZoneKeyName, 0x80uLL, &pszSrca);
                v5 = hKey;
                TimeZoneInfo = GetStringFromReg(
                                 hKey,
                                 L"MUI_Std",
                                 (STRSAFE_LPWSTR)TimeZoneInformation.StandardName,
                                 0x20uLL,
                                 18);
                if ( TimeZoneInfo < 0 )
                  TimeZoneInfo = GetStringFromReg(
                                   v5,
                                   L"STD",
                                   (STRSAFE_LPWSTR)TimeZoneInformation.StandardName,
                                   0x20uLL,
                                   32);
                if ( TimeZoneInfo >= 0 )
                {
                  v6 = hKey;
                  TimeZoneInfo = GetStringFromReg(
                                   hKey,
                                   L"MUI_Dlt",
                                   (STRSAFE_LPWSTR)TimeZoneInformation.DaylightName,
                                   0x20uLL,
                                   18);
                  if ( TimeZoneInfo < 0 )
                    TimeZoneInfo = GetStringFromReg(
                                     v6,
                                     L"DLT",
                                     (STRSAFE_LPWSTR)TimeZoneInformation.DaylightName,
                                     0x20uLL,
                                     32);
                  if ( TimeZoneInfo >= 0 )
                  {
                    memset(v12, 0, 44);
                    SystemTime = 0LL;
                    GetLocalTime(&SystemTime);
                    TimeZoneInfo = GetRTZIForYearInLocalTime((__int64)hKey, SystemTime.wYear, (__int64)v12);
                    if ( TimeZoneInfo >= 0 )
                    {
                      TimeZoneInformation.Bias = v12[0].m128i_i32[0];
                      TimeZoneInformation.DaylightBias = v12[0].m128i_i32[2];
                      TimeZoneInformation.StandardBias = v12[0].m128i_i32[1];
                      TimeZoneInformation.StandardDate = *(SYSTEMTIME *)((char *)v12 + 12);
                      TimeZoneInformation.DynamicDaylightTimeDisabled = 0;
                      TimeZoneInformation.DaylightDate = *(SYSTEMTIME *)((char *)&v12[1] + 12);
                      if ( !(unsigned __int16)_mm_extract_epi16(*(__m128i *)((char *)v12 + 12), 1) )
                      {
                        TimeZoneInformation.DaylightBias = v12[0].m128i_i32[1];
                        TimeZoneInformation.DaylightDate = *(SYSTEMTIME *)((char *)v12 + 12);
                      }
                      if ( !v9 )
                        goto LABEL_26;
                      v9 = 0;
                      TimeZoneInfo = DoesTimeZoneUseDst(&pszSrca, &v9, 0LL);
                      if ( TimeZoneInfo >= 0 )
                      {
                        if ( v9 )
                        {
                          memset(&TimeZoneInformation.StandardDate, 0, 20);
                          memset(&TimeZoneInformation.DaylightDate, 0, 20);
                          StringCchCopyW(
                            (STRSAFE_LPWSTR)TimeZoneInformation.DaylightName,
                            0x20uLL,
                            (STRSAFE_LPCWSTR)TimeZoneInformation.StandardName);
                          TimeZoneInformation.DynamicDaylightTimeDisabled = 1;
                        }
LABEL_26:
                        if ( !SetDynamicTimeZoneInformation(&TimeZoneInformation) )
                        {
                          LastError = GetLastError();
                          TimeZoneInfo = LastError;
                          if ( LastError > 0 )
                            TimeZoneInfo = (unsigned __int16)LastError | 0x80070000;
                        }
                      }
                    }
                  }
                }
                RegCloseKey(hKey);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneInfo;
}
