/*
 * XREFs of SetTimeZoneInformation @ 0x180110E00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     SetClientTimeZoneInformation @ 0x180110FC0 (SetClientTimeZoneInformation.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall SetTimeZoneInformation(const TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  int v2; // ebx
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  WORD v6; // ax
  __int128 v7; // xmm0
  WORD v8; // ax
  __int128 v9; // xmm1
  WORD v10; // ax
  __int128 v11; // xmm0
  WORD v12; // ax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // eax
  LONG SystemInformation; // [rsp+30h] [rbp-69h] BYREF
  __int128 v18; // [rsp+34h] [rbp-65h]
  __int128 v19; // [rsp+44h] [rbp-55h]
  __int128 v20; // [rsp+54h] [rbp-45h]
  __int128 v21; // [rsp+64h] [rbp-35h]
  WORD wYear; // [rsp+74h] [rbp-25h]
  WORD wMonth; // [rsp+76h] [rbp-23h]
  WORD wDay; // [rsp+78h] [rbp-21h]
  WORD wHour; // [rsp+7Ah] [rbp-1Fh]
  WORD wMinute; // [rsp+7Ch] [rbp-1Dh]
  WORD wSecond; // [rsp+7Eh] [rbp-1Bh]
  WORD wMilliseconds; // [rsp+80h] [rbp-19h]
  WORD wDayOfWeek; // [rsp+82h] [rbp-17h]
  LONG StandardBias; // [rsp+84h] [rbp-15h]
  __int128 v31; // [rsp+88h] [rbp-11h]
  __int128 v32; // [rsp+98h] [rbp-1h]
  __int128 v33; // [rsp+A8h] [rbp+Fh]
  __int128 v34; // [rsp+B8h] [rbp+1Fh]
  WORD v35; // [rsp+C8h] [rbp+2Fh]
  WORD v36; // [rsp+CAh] [rbp+31h]
  WORD v37; // [rsp+CCh] [rbp+33h]
  WORD v38; // [rsp+CEh] [rbp+35h]
  WORD v39; // [rsp+D0h] [rbp+37h]
  WORD v40; // [rsp+D2h] [rbp+39h]
  WORD v41; // [rsp+D4h] [rbp+3Bh]
  WORD v42; // [rsp+D6h] [rbp+3Dh]
  LONG DaylightBias; // [rsp+D8h] [rbp+3Fh]

  memset_0(&SystemInformation, 0, 0xACuLL);
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v4 = *(_OWORD *)lpTimeZoneInformation->StandardName;
    SystemInformation = lpTimeZoneInformation->Bias;
    v5 = *(_OWORD *)&lpTimeZoneInformation->StandardName[8];
    StandardBias = lpTimeZoneInformation->StandardBias;
    DaylightBias = lpTimeZoneInformation->DaylightBias;
    wYear = lpTimeZoneInformation->StandardDate.wYear;
    wMonth = lpTimeZoneInformation->StandardDate.wMonth;
    wDayOfWeek = lpTimeZoneInformation->StandardDate.wDayOfWeek;
    wDay = lpTimeZoneInformation->StandardDate.wDay;
    wHour = lpTimeZoneInformation->StandardDate.wHour;
    wMinute = lpTimeZoneInformation->StandardDate.wMinute;
    wSecond = lpTimeZoneInformation->StandardDate.wSecond;
    wMilliseconds = lpTimeZoneInformation->StandardDate.wMilliseconds;
    v35 = lpTimeZoneInformation->DaylightDate.wYear;
    v36 = lpTimeZoneInformation->DaylightDate.wMonth;
    v42 = lpTimeZoneInformation->DaylightDate.wDayOfWeek;
    v37 = lpTimeZoneInformation->DaylightDate.wDay;
    v6 = lpTimeZoneInformation->DaylightDate.wHour;
    v18 = v4;
    v38 = v6;
    v7 = *(_OWORD *)&lpTimeZoneInformation->StandardName[16];
    v8 = lpTimeZoneInformation->DaylightDate.wMinute;
    v19 = v5;
    v39 = v8;
    v9 = *(_OWORD *)&lpTimeZoneInformation->StandardName[24];
    v10 = lpTimeZoneInformation->DaylightDate.wSecond;
    v20 = v7;
    v40 = v10;
    v11 = *(_OWORD *)lpTimeZoneInformation->DaylightName;
    v12 = lpTimeZoneInformation->DaylightDate.wMilliseconds;
    v21 = v9;
    v41 = v12;
    v13 = *(_OWORD *)&lpTimeZoneInformation->DaylightName[8];
    v31 = v11;
    v14 = *(_OWORD *)&lpTimeZoneInformation->DaylightName[16];
    v32 = v13;
    v15 = *(_OWORD *)&lpTimeZoneInformation->DaylightName[24];
    v33 = v14;
    v34 = v15;
    v16 = NtSetSystemInformation(SystemTimeZoneInformation, &SystemInformation, 0xACu);
    if ( v16 >= 0 )
    {
      v2 = 1;
    }
    else
    {
      BaseSetLastNTError(v16);
      v2 = 0;
    }
  }
  else
  {
    v2 = SetClientTimeZoneInformation(lpTimeZoneInformation);
  }
  RtlPublishWnfStateData(WNF_TZ_TIMEZONE_CHANGED, 0LL, 0LL, 0, 0LL);
  return v2;
}
