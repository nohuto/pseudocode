/*
 * XREFs of TzSpecificLocalTimeToSystemTime @ 0x180097480
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetCutOverTime @ 0x180097120 (GetCutOverTime.c)
 *     RetrieveTimeZoneInformation @ 0x180098D60 (RetrieveTimeZoneInformation.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall TzSpecificLocalTimeToSystemTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  WORD wYear; // di
  WORD wMonth; // dx
  WORD wSecond; // cx
  WORD wDay; // r8
  WORD wHour; // r9
  WORD wMinute; // r10
  WORD wMilliseconds; // r11
  __int64 v13; // rdi
  __int64 v14; // rax
  int v16; // eax
  LARGE_INTEGER CurrentTime; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE SystemTime[24]; // [rsp+40h] [rbp-C0h] BYREF
  WORD v20; // [rsp+58h] [rbp-A8h]
  WORD v21; // [rsp+5Ah] [rbp-A6h]
  WORD v22; // [rsp+5Ch] [rbp-A4h]
  __int16 v23; // [rsp+5Eh] [rbp-A2h]
  _DWORD v24[17]; // [rsp+60h] [rbp-A0h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+A4h] [rbp-5Ch] BYREF
  int v26; // [rsp+B4h] [rbp-4Ch]
  _TIME_FIELDS v27; // [rsp+F8h] [rbp-8h] BYREF
  int v28; // [rsp+108h] [rbp+8h]

  wYear = lpLocalTime->wYear;
  wMonth = lpLocalTime->wMonth;
  v18 = 0LL;
  CurrentTime.QuadPart = 0LL;
  wSecond = lpLocalTime->wSecond;
  wDay = lpLocalTime->wDay;
  wHour = lpLocalTime->wHour;
  wMinute = lpLocalTime->wMinute;
  wMilliseconds = lpLocalTime->wMilliseconds;
  if ( wSecond == 60 )
    wSecond = 59;
  *(_WORD *)&SystemTime[2] = wMonth;
  *(_WORD *)&SystemTime[4] = wDay;
  *(_WORD *)&SystemTime[10] = wSecond;
  *(_DWORD *)&SystemTime[20] = 0;
  *(_WORD *)SystemTime = wYear;
  *(_WORD *)&SystemTime[6] = wHour;
  *(_WORD *)&SystemTime[8] = wMinute;
  *(_QWORD *)&SystemTime[12] = wMilliseconds;
  if ( !(unsigned __int8)RtlpTimeFieldsToTime(SystemTime, &SystemTime[16], 0LL) )
    goto LABEL_22;
  CurrentTime = *(LARGE_INTEGER *)&SystemTime[16];
  memset_0(v24, 0, 0xACuLL);
  *(_QWORD *)SystemTime = 0LL;
  *(_QWORD *)&SystemTime[16] = 0LL;
  if ( !(unsigned int)RetrieveTimeZoneInformation(wYear, lpTimeZoneInformation, v24) )
    return 0;
  v13 = 60 * v24[0];
  if ( !CutoverTimeFields.Month || !v27.Month )
  {
    v14 = 600000000LL * v24[0];
    goto LABEL_7;
  }
  if ( !(unsigned int)GetCutOverTime(
                        &CutoverTimeFields,
                        &v27,
                        &CurrentTime,
                        (PLARGE_INTEGER)SystemTime,
                        (PLARGE_INTEGER)&SystemTime[16]) )
    goto LABEL_22;
  if ( *(__int64 *)&SystemTime[16] >= *(__int64 *)SystemTime )
  {
    if ( CurrentTime.QuadPart < *(__int64 *)SystemTime || CurrentTime.QuadPart >= *(__int64 *)&SystemTime[16] )
      goto LABEL_15;
LABEL_18:
    v16 = 60 * v26;
    goto LABEL_19;
  }
  if ( CurrentTime.QuadPart < *(__int64 *)&SystemTime[16] || CurrentTime.QuadPart >= *(__int64 *)SystemTime )
    goto LABEL_18;
LABEL_15:
  v16 = 60 * v28;
LABEL_19:
  v14 = 10000000 * (v13 + v16);
LABEL_7:
  v18 = v14;
  *(_DWORD *)&SystemTime[16] = *(_DWORD *)&lpLocalTime->wYear;
  *(_DWORD *)&SystemTime[20] = *(_DWORD *)&lpLocalTime->wDay;
  v20 = lpLocalTime->wMinute;
  v21 = lpLocalTime->wSecond;
  v22 = lpLocalTime->wMilliseconds;
  v23 = 0;
  *(_QWORD *)SystemTime = 0LL;
  if ( !(unsigned __int8)RtlpTimeFieldsToTime(&SystemTime[16], SystemTime, &v18) )
  {
LABEL_22:
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  CurrentTime = *(LARGE_INTEGER *)SystemTime;
  *(_QWORD *)&SystemTime[16] = *(_QWORD *)SystemTime + v18;
  *(_OWORD *)SystemTime = 0LL;
  if ( *(__int64 *)&SystemTime[16] >= 0 )
  {
    RtlpTimeToTimeFields(&SystemTime[16], SystemTime, 0LL);
    *(_DWORD *)&lpUniversalTime->wYear = *(_DWORD *)SystemTime;
    lpUniversalTime->wDay = *(_WORD *)&SystemTime[4];
    lpUniversalTime->wDayOfWeek = *(_WORD *)&SystemTime[14];
    lpUniversalTime->wHour = *(_WORD *)&SystemTime[6];
    *(_DWORD *)&lpUniversalTime->wMinute = *(_DWORD *)&SystemTime[8];
    lpUniversalTime->wMilliseconds = *(_WORD *)&SystemTime[12];
    return 1;
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
