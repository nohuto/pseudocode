/*
 * XREFs of TzSpecificLocalTimeToSystemTime @ 0x18009E2E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     RetrieveTimeZoneInformation @ 0x18009F170 (RetrieveTimeZoneInformation.c)
 *     GetCutOverTime @ 0x1800A03E0 (GetCutOverTime.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall TzSpecificLocalTimeToSystemTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  __int64 v4; // rax
  __int16 wSecond; // dx
  __int64 v8; // rbx
  __int64 v9; // rax
  int v11; // eax
  LARGE_INTEGER CurrentTime; // [rsp+30h] [rbp-D0h] BYREF
  SYSTEMTIME v13; // [rsp+38h] [rbp-C8h]
  LARGE_INTEGER SystemTime[2]; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER v15; // [rsp+58h] [rbp-A8h] BYREF
  WORD wMinute; // [rsp+60h] [rbp-A0h]
  WORD v17; // [rsp+62h] [rbp-9Eh]
  WORD wMilliseconds; // [rsp+64h] [rbp-9Ch]
  __int16 v19; // [rsp+66h] [rbp-9Ah]
  _DWORD v20[17]; // [rsp+70h] [rbp-90h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+B4h] [rbp-4Ch] BYREF
  int v22; // [rsp+C4h] [rbp-3Ch]
  _TIME_FIELDS v23; // [rsp+108h] [rbp+8h] BYREF
  int v24; // [rsp+118h] [rbp+18h]

  v4 = HIDWORD(*(_QWORD *)&lpLocalTime->wHour);
  v13 = *lpLocalTime;
  if ( (_WORD)v4 == 60 )
    wSecond = 59;
  else
    wSecond = v13.wSecond;
  LOWORD(SystemTime[1].LowPart) = v13.wMinute;
  HIWORD(SystemTime[1].u.LowPart) = wSecond;
  SystemTime[1].HighPart = v13.wMilliseconds;
  v15.QuadPart = 0LL;
  SystemTime[0].QuadPart = __PAIR64__(*(unsigned int *)&v13.wDay, *(unsigned int *)&v13.wYear);
  if ( !(unsigned __int8)RtlpTimeFieldsToTime(SystemTime, &v15) )
    goto LABEL_20;
  CurrentTime = v15;
  memset_0(v20, 0, 0xACuLL);
  SystemTime[0].QuadPart = 0LL;
  v15.QuadPart = 0LL;
  if ( !(unsigned int)RetrieveTimeZoneInformation(v13.wYear, lpTimeZoneInformation, v20) )
    return 0;
  v8 = 600000000LL * v20[0];
  if ( !CutoverTimeFields.Month || !v23.Month )
  {
    v9 = 600000000LL * v20[0];
    goto LABEL_7;
  }
  if ( !(unsigned int)GetCutOverTime(&CutoverTimeFields, &v23, &CurrentTime, SystemTime, &v15) )
    goto LABEL_20;
  if ( v15.QuadPart >= SystemTime[0].QuadPart )
  {
    if ( CurrentTime.QuadPart < SystemTime[0].QuadPart || CurrentTime.QuadPart >= v15.QuadPart )
      goto LABEL_15;
LABEL_18:
    v11 = 60 * v22;
    goto LABEL_19;
  }
  if ( CurrentTime.QuadPart >= SystemTime[0].QuadPart || CurrentTime.QuadPart < v15.QuadPart )
    goto LABEL_18;
LABEL_15:
  v11 = 60 * v24;
LABEL_19:
  v9 = v8 + 10000000LL * v11;
LABEL_7:
  *(_QWORD *)&v13.wYear = v9;
  v15.LowPart = *(_DWORD *)&lpLocalTime->wYear;
  v15.HighPart = *(_DWORD *)&lpLocalTime->wDay;
  wMinute = lpLocalTime->wMinute;
  v17 = lpLocalTime->wSecond;
  wMilliseconds = lpLocalTime->wMilliseconds;
  v19 = 0;
  SystemTime[0].QuadPart = 0LL;
  if ( !(unsigned __int8)RtlpTimeFieldsToTime(&v15, SystemTime) )
  {
LABEL_20:
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  CurrentTime = SystemTime[0];
  v15.QuadPart = SystemTime[0].QuadPart + *(_QWORD *)&v13.wYear;
  *(_OWORD *)&SystemTime[0].LowPart = 0LL;
  if ( v15.QuadPart >= 0 )
  {
    RtlpTimeToTimeFields(&v15, SystemTime, 0LL);
    *(_DWORD *)&lpUniversalTime->wYear = SystemTime[0].LowPart;
    lpUniversalTime->wDay = WORD2(SystemTime[0].QuadPart);
    lpUniversalTime->wDayOfWeek = HIWORD(SystemTime[1].QuadPart);
    lpUniversalTime->wHour = HIWORD(SystemTime[0].QuadPart);
    *(_DWORD *)&lpUniversalTime->wMinute = SystemTime[1].LowPart;
    lpUniversalTime->wMilliseconds = WORD2(SystemTime[1].QuadPart);
    return 1;
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
