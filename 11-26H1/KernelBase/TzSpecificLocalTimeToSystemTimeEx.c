/*
 * XREFs of TzSpecificLocalTimeToSystemTimeEx @ 0x18018C6B0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x1800986E0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800987C0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     AddTimeZoneRules @ 0x180098AEC (AddTimeZoneRules.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x180099A44 (RtlpGetDynamicTimeZoneInformation.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180099CC0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     RtlpGetLastBias @ 0x180099E44 (RtlpGetLastBias.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl TzSpecificLocalTimeToSystemTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  SYSTEMTIME v6; // xmm0
  __int64 v7; // rax
  __int16 wYear; // bx
  __int64 v9; // rdx
  __int128 *v10; // rax
  __int128 *v11; // rcx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  int LastBias; // eax
  int v22; // r9d
  __int16 v23; // dx
  int v24; // r8d
  __int64 v26; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+28h] [rbp-D8h] BYREF
  SYSTEMTIME v28; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v29[64]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v30; // [rsp+140h] [rbp+40h]
  __int128 v31[10]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v32; // [rsp+1FCh] [rbp+FCh]
  char v33; // [rsp+2FCh] [rbp+1FCh]
  __int128 v34[27]; // [rsp+300h] [rbp+200h] BYREF

  v26 = 0LL;
  memset_0(v31, 0, 0x1B0uLL);
  v6 = *lpLocalTime;
  v7 = HIDWORD(*(_QWORD *)&lpLocalTime->wHour);
  v27 = 0LL;
  v28 = v6;
  if ( (_WORD)v7 == 60 )
    v28.wSecond = 59;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v28, &v26, 0LL) )
    return 0;
  if ( !RtlpGetDynamicTimeZoneInformation((__int64)lpTimeZoneInformation, (__int64)v31) )
    return 0;
  wYear = v28.wYear;
  GetDynamicTimeZoneInformationCacheForYear(v31, v28.wYear);
  memset_0(v29, 0, 0x108uLL);
  if ( v28.wMonth == 1 && v28.wDay == 1 && !v33 )
  {
    if ( v32 )
    {
      v9 = 3LL;
      v10 = v34;
      v11 = v31;
      do
      {
        v12 = v11[1];
        *v10 = *v11;
        v13 = v11[2];
        v10[1] = v12;
        v14 = v11[3];
        v10[2] = v13;
        v15 = v11[4];
        v10[3] = v14;
        v16 = v11[5];
        v10[4] = v15;
        v17 = v11[6];
        v10[5] = v16;
        v18 = v11[7];
        v11 += 8;
        v10[6] = v17;
        v10[7] = v18;
        v10 += 8;
        --v9;
      }
      while ( v9 );
      v19 = v11[1];
      *v10 = *v11;
      v20 = v11[2];
      v10[1] = v19;
      v10[2] = v20;
      GetDynamicTimeZoneInformationCacheForYear(v34, wYear - 1);
      RtlpGetLastBias((__int64)v34);
      LastBias = RtlpGetLastBias((__int64)v31);
      if ( v22 > LastBias && !(unsigned int)AddTimeZoneRules((__int64)v29, (int *)v34, wYear - 1, 0) )
        return 0;
    }
  }
  if ( !(unsigned int)AddTimeZoneRules((__int64)v29, (int *)v31, wYear, 0) )
    return 0;
  v23 = 0;
  if ( v30 <= 0 )
  {
    v24 = v29[0];
  }
  else
  {
    do
    {
      v24 = v29[4 * v23];
      if ( v26 < *(_QWORD *)&v29[4 * v23 + 2] )
        break;
      ++v23;
    }
    while ( v23 < v30 );
  }
  v27 = 600000000LL * v24;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpLocalTime, &v26, (__int64)&v27) )
    return 0;
  v26 += v27;
  return LocalFileTimeToLocalSystemTimeInternal(&v26, (__int64)lpUniversalTime, 0LL) != 0;
}
