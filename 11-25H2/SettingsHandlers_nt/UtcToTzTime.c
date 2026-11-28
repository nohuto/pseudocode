/*
 * XREFs of UtcToTzTime @ 0x18028F31C
 * Callers:
 *     GetCurrentTzObservanceInfo @ 0x18028E7D0 (GetCurrentTzObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ExtractTimeZoneId @ 0x18028DBD8 (ExtractTimeZoneId.c)
 *     GetObservanceInfoAtUtcTime @ 0x18028DFDC (GetObservanceInfoAtUtcTime.c)
 *     GetTimeZoneKey @ 0x18028E470 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x18028E4A8 (GetTimeZonesRoot.c)
 *     StringCchCopyW @ 0x18028E630 (StringCchCopyW.c)
 *     StringCchCatW @ 0x18028F200 (StringCchCatW.c)
 *     StringCchLengthW @ 0x18028F2B4 (StringCchLengthW.c)
 */

__int64 __fastcall UtcToTzTime(STRSAFE_LPCWSTR pszSrc, SYSTEMTIME *lpSystemTime, _OWORD *a3)
{
  _OWORD *v3; // rdi
  int TimeZonesRoot; // ebx
  size_t v7; // rdx
  size_t *v8; // r8
  __int64 v9; // rsi
  wchar_t *v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int v19; // eax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  FILETIME v22; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v25[128]; // [rsp+50h] [rbp-B0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+150h] [rbp+50h] BYREF
  _DWORD v27[4]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t pszDest[128]; // [rsp+170h] [rbp+70h] BYREF

  FileTime = 0LL;
  v3 = a3;
  TimeZonesRoot = -2147024809;
  if ( a3 )
  {
    memset_0(a3, 0, 0x114uLL);
    if ( StringCchLengthW(pszSrc, v7, v8) >= 0 )
    {
      if ( lpSystemTime )
      {
        if ( SystemTimeToFileTime(lpSystemTime, &FileTime) )
        {
          memset_0(pszDest, 0, sizeof(pszDest));
          v21 = 0;
          TimeZonesRoot = ExtractTimeZoneId(pszSrc, pszDest, 128, &v21);
          if ( TimeZonesRoot >= 0 )
          {
            v22 = 0LL;
            TimeZonesRoot = GetTimeZonesRoot((HKEY *)&v22);
            if ( TimeZonesRoot >= 0 )
            {
              hKey = 0LL;
              TimeZonesRoot = GetTimeZoneKey(*(HKEY *)&v22, (const WCHAR *)pszDest, &hKey);
              if ( TimeZonesRoot >= 0 )
              {
                memset_0(v25, 0, 0x114uLL);
                TimeZonesRoot = GetObservanceInfoAtUtcTime((__int64)hKey, lpSystemTime, v21, v27, 0LL);
                RegCloseKey(hKey);
                if ( TimeZonesRoot >= 0 )
                {
                  v9 = 2LL;
                  if ( (v21 & 2) == 0
                    || (TimeZonesRoot = StringCchCatW(pszDest, 0x80uLL, (STRSAFE_LPCWSTR)L"_dstoff"), TimeZonesRoot >= 0) )
                  {
                    TimeZonesRoot = StringCchCopyW(v25, 0x80uLL, pszDest);
                    if ( TimeZonesRoot >= 0 )
                    {
                      v22 = (FILETIME)(*(_QWORD *)&FileTime + -600000000LL * v27[0]);
                      if ( FileTimeToSystemTime(&v22, &SystemTime) )
                      {
                        v10 = v25;
                        do
                        {
                          v11 = *((_OWORD *)v10 + 1);
                          *v3 = *(_OWORD *)v10;
                          v12 = *((_OWORD *)v10 + 2);
                          v3[1] = v11;
                          v13 = *((_OWORD *)v10 + 3);
                          v3[2] = v12;
                          v14 = *((_OWORD *)v10 + 4);
                          v3[3] = v13;
                          v15 = *((_OWORD *)v10 + 5);
                          v3[4] = v14;
                          v16 = *((_OWORD *)v10 + 6);
                          v3[5] = v15;
                          v17 = *((_OWORD *)v10 + 7);
                          v10 += 64;
                          v3[6] = v16;
                          v3 += 8;
                          *(v3 - 1) = v17;
                          --v9;
                        }
                        while ( v9 );
                        v18 = *(_OWORD *)v10;
                        v19 = *((_DWORD *)v10 + 4);
                        *v3 = v18;
                        *((_DWORD *)v3 + 4) = v19;
                      }
                      else
                      {
                        return (unsigned int)-2147467259;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZonesRoot;
}
