/*
 * XREFs of SystemTimeToTzSpecificLocalTimeEx @ 0x18009DEC0
 * Callers:
 *     <none>
 * Callees:
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18009DDF0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18009FCB0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     AddTimeZoneRules @ 0x18009FD88 (AddTimeZoneRules.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800A0770 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800A0AA8 (RtlpGetDynamicTimeZoneInformation.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __cdecl SystemTimeToTzSpecificLocalTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  BOOL v6; // edi
  __int64 wYear; // r8
  _BYTE *v8; // rdx
  __int16 v9; // r8
  int i; // edx
  __int64 v12; // r8
  _OWORD *v13; // rax
  _OWORD *v14; // rcx
  __int64 v15; // r9
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  int v36; // ebx
  _BYTE *v37; // rcx
  __int64 v38; // rdx
  WORD wDay; // dx
  __int64 v40; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v41; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v42[64]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v43; // [rsp+130h] [rbp+30h]
  _BYTE v44[172]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v45; // [rsp+1ECh] [rbp+ECh]
  char v46; // [rsp+2ECh] [rbp+1ECh]
  _BYTE v47[432]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v48[432]; // [rsp+4A0h] [rbp+3A0h] BYREF

  memset_0(v44, 0, 0x1B0uLL);
  v6 = 0;
  v40 = 0LL;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpUniversalTime, &v40)
    || !(unsigned int)RtlpGetDynamicTimeZoneInformation(lpTimeZoneInformation, v44) )
  {
    return 0;
  }
  GetDynamicTimeZoneInformationCacheForYear(v44, lpUniversalTime->wYear);
  memset_0(v42, 0, 0x108uLL);
  if ( lpUniversalTime->wMonth == 1 )
  {
    wDay = lpUniversalTime->wDay;
    if ( wDay != 1 )
    {
LABEL_5:
      wYear = lpUniversalTime->wYear;
      v8 = v44;
      goto LABEL_6;
    }
  }
  else
  {
    if ( lpUniversalTime->wMonth != 12 )
      goto LABEL_5;
    wDay = lpUniversalTime->wDay;
    if ( wDay != 31 )
      goto LABEL_5;
  }
  if ( v46 || !v45 )
    goto LABEL_5;
  v12 = 3LL;
  v13 = v47;
  v14 = v44;
  v15 = 3LL;
  do
  {
    v16 = v14[1];
    *v13 = *v14;
    v17 = v14[2];
    v13[1] = v16;
    v18 = v14[3];
    v13[2] = v17;
    v19 = v14[4];
    v13[3] = v18;
    v20 = v14[5];
    v13[4] = v19;
    v21 = v14[6];
    v13[5] = v20;
    v22 = v14[7];
    v14 += 8;
    v13[6] = v21;
    v13 += 8;
    *(v13 - 1) = v22;
    --v15;
  }
  while ( v15 );
  v23 = v14[1];
  *v13 = *v14;
  v24 = v14[2];
  v25 = v44;
  v13[1] = v23;
  v13[2] = v24;
  v26 = v48;
  do
  {
    v27 = v25[1];
    *v26 = *v25;
    v28 = v25[2];
    v26[1] = v27;
    v29 = v25[3];
    v26[2] = v28;
    v30 = v25[4];
    v26[3] = v29;
    v31 = v25[5];
    v26[4] = v30;
    v32 = v25[6];
    v26[5] = v31;
    v33 = v25[7];
    v25 += 8;
    v26[6] = v32;
    v26 += 8;
    *(v26 - 1) = v33;
    --v12;
  }
  while ( v12 );
  v34 = v25[1];
  *v26 = *v25;
  v35 = v25[2];
  v26[1] = v34;
  v26[2] = v35;
  if ( lpUniversalTime->wMonth == 1 && wDay == 1 )
  {
    v36 = lpUniversalTime->wYear;
    v37 = v47;
    LOWORD(v36) = v36 - 1;
    v38 = (unsigned __int16)v36;
  }
  else
  {
    v36 = lpUniversalTime->wYear;
    v37 = v48;
    v38 = (unsigned int)(v36 + 1);
  }
  GetDynamicTimeZoneInformationCacheForYear(v37, v38);
  if ( !(unsigned int)AddTimeZoneRules(v42, v47, (unsigned __int16)v36, 1LL) )
    return 0;
  wYear = (unsigned int)(v36 + 1);
  v8 = v48;
LABEL_6:
  if ( !(unsigned int)AddTimeZoneRules(v42, v8, wYear, 1LL) )
    return 0;
  v9 = 0;
  for ( i = v42[0]; v9 < v43; ++v9 )
  {
    i = v42[4 * v9];
    if ( v40 < *(_QWORD *)&v42[4 * v9 + 2] )
      break;
  }
  v41 = 600000000LL * i;
  v40 -= v41;
  LOBYTE(v6) = (unsigned int)LocalFileTimeToLocalSystemTimeInternal(&v40, lpLocalTime, &v41) != 0;
  return v6;
}
