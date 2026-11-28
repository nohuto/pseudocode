/*
 * XREFs of SystemTimeToTzSpecificLocalTimeEx @ 0x180096E20
 * Callers:
 *     <none>
 * Callees:
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x1800986E0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800987C0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     AddTimeZoneRules @ 0x180098AEC (AddTimeZoneRules.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x180099A44 (RtlpGetDynamicTimeZoneInformation.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180099CC0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl SystemTimeToTzSpecificLocalTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  __int64 wYear; // r8
  _BYTE *v7; // rdx
  __int16 v8; // dx
  int v9; // r8d
  __int64 v11; // r8
  _OWORD *v12; // rax
  _OWORD *v13; // rcx
  __int64 v14; // r9
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  _OWORD *v24; // rcx
  _OWORD *v25; // rax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  int v35; // ebx
  _BYTE *v36; // rcx
  __int64 v37; // rdx
  WORD wDay; // dx
  __int64 v39; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v41[64]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v42; // [rsp+130h] [rbp+30h]
  _BYTE v43[172]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v44; // [rsp+1ECh] [rbp+ECh]
  char v45; // [rsp+2ECh] [rbp+1ECh]
  _BYTE v46[432]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v47[432]; // [rsp+4A0h] [rbp+3A0h] BYREF

  memset_0(v43, 0, 0x1B0uLL);
  v40 = 0LL;
  v39 = 0LL;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpUniversalTime, &v39, 0LL)
    || !(unsigned int)RtlpGetDynamicTimeZoneInformation(lpTimeZoneInformation, v43) )
  {
    return 0;
  }
  GetDynamicTimeZoneInformationCacheForYear(v43, lpUniversalTime->wYear);
  memset_0(v41, 0, 0x108uLL);
  if ( lpUniversalTime->wMonth == 1 )
  {
    if ( lpUniversalTime->wDay != 1 )
    {
LABEL_5:
      wYear = lpUniversalTime->wYear;
      v7 = v43;
      goto LABEL_6;
    }
    wDay = 1;
  }
  else
  {
    if ( lpUniversalTime->wMonth != 12 )
      goto LABEL_5;
    wDay = lpUniversalTime->wDay;
    if ( wDay != 31 )
      goto LABEL_5;
  }
  if ( v45 || !v44 )
    goto LABEL_5;
  v11 = 3LL;
  v12 = v46;
  v13 = v43;
  v14 = 3LL;
  do
  {
    v15 = v13[1];
    *v12 = *v13;
    v16 = v13[2];
    v12[1] = v15;
    v17 = v13[3];
    v12[2] = v16;
    v18 = v13[4];
    v12[3] = v17;
    v19 = v13[5];
    v12[4] = v18;
    v20 = v13[6];
    v12[5] = v19;
    v21 = v13[7];
    v13 += 8;
    v12[6] = v20;
    v12[7] = v21;
    v12 += 8;
    --v14;
  }
  while ( v14 );
  v22 = v13[1];
  *v12 = *v13;
  v23 = v13[2];
  v24 = v43;
  v12[1] = v22;
  v12[2] = v23;
  v25 = v47;
  do
  {
    v26 = v24[1];
    *v25 = *v24;
    v27 = v24[2];
    v25[1] = v26;
    v28 = v24[3];
    v25[2] = v27;
    v29 = v24[4];
    v25[3] = v28;
    v30 = v24[5];
    v25[4] = v29;
    v31 = v24[6];
    v25[5] = v30;
    v32 = v24[7];
    v24 += 8;
    v25[6] = v31;
    v25[7] = v32;
    v25 += 8;
    --v11;
  }
  while ( v11 );
  v33 = v24[1];
  *v25 = *v24;
  v34 = v24[2];
  v25[1] = v33;
  v25[2] = v34;
  if ( lpUniversalTime->wMonth == 1 && wDay == 1 )
  {
    v35 = lpUniversalTime->wYear;
    v36 = v46;
    LOWORD(v35) = v35 - 1;
    v37 = (unsigned __int16)v35;
  }
  else
  {
    v35 = lpUniversalTime->wYear;
    v36 = v47;
    v37 = (unsigned int)(v35 + 1);
  }
  GetDynamicTimeZoneInformationCacheForYear(v36, v37);
  if ( !(unsigned int)AddTimeZoneRules(v41, v46, (unsigned __int16)v35, 1LL) )
    return 0;
  wYear = (unsigned int)(v35 + 1);
  v7 = v47;
LABEL_6:
  if ( !(unsigned int)AddTimeZoneRules(v41, v7, wYear, 1LL) )
    return 0;
  v8 = 0;
  if ( v42 <= 0 )
  {
    v9 = v41[0];
  }
  else
  {
    do
    {
      v9 = v41[4 * v8];
      if ( v39 < *(_QWORD *)&v41[4 * v8 + 2] )
        break;
      ++v8;
    }
    while ( v8 < v42 );
  }
  v40 = 600000000LL * v9;
  v39 -= v40;
  return LocalFileTimeToLocalSystemTimeInternal(&v39, lpLocalTime, &v40) != 0;
}
