/*
 * XREFs of GetTimeZoneInformation @ 0x1800E25D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     ConvertTimeZoneMuiStrings @ 0x180026DD0 (ConvertTimeZoneMuiStrings.c)
 *     GetClientTimeZoneInformation @ 0x1800E27B4 (GetClientTimeZoneInformation.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  int v2; // eax
  DWORD ClientTimeZoneInformation; // edi
  WORD v4; // cx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  WORD v7; // ax
  __int128 v8; // xmm0
  WORD v9; // ax
  WORD v10; // cx
  __int128 v11; // xmm1
  WORD v12; // ax
  WORD v13; // cx
  __int128 v14; // xmm0
  WORD v15; // ax
  WORD v16; // cx
  WORD v17; // ax
  __int128 v18; // xmm0
  WORD v19; // cx
  __int128 v20; // xmm1
  WORD v21; // ax
  __int128 v22; // xmm1
  DWORD Buffer[4]; // [rsp+20h] [rbp-79h] BYREF
  LONG SystemInformation; // [rsp+30h] [rbp-69h] BYREF
  __int128 v26; // [rsp+34h] [rbp-65h]
  __int128 v27; // [rsp+44h] [rbp-55h]
  __int128 v28; // [rsp+54h] [rbp-45h]
  __int128 v29; // [rsp+64h] [rbp-35h]
  WORD v30; // [rsp+74h] [rbp-25h]
  WORD v31; // [rsp+76h] [rbp-23h]
  WORD v32; // [rsp+78h] [rbp-21h]
  WORD v33; // [rsp+7Ah] [rbp-1Fh]
  WORD v34; // [rsp+7Ch] [rbp-1Dh]
  WORD v35; // [rsp+7Eh] [rbp-1Bh]
  WORD v36; // [rsp+80h] [rbp-19h]
  WORD v37; // [rsp+82h] [rbp-17h]
  LONG v38; // [rsp+84h] [rbp-15h]
  __int128 v39; // [rsp+88h] [rbp-11h]
  __int128 v40; // [rsp+98h] [rbp-1h]
  __int128 v41; // [rsp+A8h] [rbp+Fh]
  __int128 v42; // [rsp+B8h] [rbp+1Fh]
  WORD v43; // [rsp+C8h] [rbp+2Fh]
  WORD v44; // [rsp+CAh] [rbp+31h]
  WORD v45; // [rsp+CCh] [rbp+33h]
  WORD v46; // [rsp+CEh] [rbp+35h]
  WORD v47; // [rsp+D0h] [rbp+37h]
  WORD v48; // [rsp+D2h] [rbp+39h]
  WORD v49; // [rsp+D4h] [rbp+3Bh]
  WORD v50; // [rsp+D6h] [rbp+3Dh]
  LONG v51; // [rsp+D8h] [rbp+3Fh]

  memset_0(&SystemInformation, 0, 0xACuLL);
  Buffer[0] = 0;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v2 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, &SystemInformation, 0xACu, 0LL);
    if ( v2 < 0 )
    {
      BaseSetLastNTError(v2);
      return -1;
    }
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, Buffer, 4u);
    ClientTimeZoneInformation = Buffer[0];
  }
  else
  {
    ClientTimeZoneInformation = GetClientTimeZoneInformation(&SystemInformation);
  }
  if ( ClientTimeZoneInformation != -1 )
  {
    v4 = v45;
    v5 = v26;
    lpTimeZoneInformation->Bias = SystemInformation;
    v6 = v27;
    lpTimeZoneInformation->StandardBias = v38;
    lpTimeZoneInformation->DaylightBias = v51;
    lpTimeZoneInformation->StandardDate.wYear = v30;
    lpTimeZoneInformation->StandardDate.wMonth = v31;
    lpTimeZoneInformation->StandardDate.wDayOfWeek = v37;
    lpTimeZoneInformation->StandardDate.wDay = v32;
    lpTimeZoneInformation->StandardDate.wHour = v33;
    v7 = v34;
    *(_OWORD *)lpTimeZoneInformation->StandardName = v5;
    lpTimeZoneInformation->StandardDate.wMinute = v7;
    v8 = v28;
    v9 = v35;
    *(_OWORD *)&lpTimeZoneInformation->StandardName[8] = v6;
    lpTimeZoneInformation->DaylightDate.wDay = v4;
    v10 = v46;
    v11 = v29;
    lpTimeZoneInformation->StandardDate.wSecond = v9;
    v12 = v36;
    lpTimeZoneInformation->DaylightDate.wHour = v10;
    v13 = v47;
    *(_OWORD *)&lpTimeZoneInformation->StandardName[16] = v8;
    lpTimeZoneInformation->StandardDate.wMilliseconds = v12;
    v14 = v39;
    v15 = v43;
    lpTimeZoneInformation->DaylightDate.wMinute = v13;
    v16 = v48;
    *(_OWORD *)lpTimeZoneInformation->DaylightName = v14;
    lpTimeZoneInformation->DaylightDate.wYear = v15;
    v17 = v44;
    v18 = v41;
    lpTimeZoneInformation->DaylightDate.wSecond = v16;
    v19 = v49;
    *(_OWORD *)&lpTimeZoneInformation->StandardName[24] = v11;
    lpTimeZoneInformation->DaylightDate.wMonth = v17;
    v20 = v40;
    v21 = v50;
    lpTimeZoneInformation->DaylightDate.wMilliseconds = v19;
    *(_OWORD *)&lpTimeZoneInformation->DaylightName[8] = v20;
    lpTimeZoneInformation->DaylightDate.wDayOfWeek = v21;
    v22 = v42;
    *(_OWORD *)&lpTimeZoneInformation->DaylightName[16] = v18;
    *(_OWORD *)&lpTimeZoneInformation->DaylightName[24] = v22;
    ConvertTimeZoneMuiStrings(
      (const wchar_t *)&SystemInformation,
      lpTimeZoneInformation->StandardName,
      lpTimeZoneInformation->DaylightName);
    return ClientTimeZoneInformation;
  }
  return -1;
}
