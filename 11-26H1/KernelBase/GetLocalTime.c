/*
 * XREFs of GetLocalTime @ 0x180098100
 * Callers:
 *     GetDateFormatEx @ 0x180082E20 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x180082F50 (GetTimeFormatEx.c)
 *     GetTimeFormatA @ 0x180096CF0 (GetTimeFormatA.c)
 *     GetTimeFormatW @ 0x1800EF570 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800F03A0 (GetDateFormatW.c)
 *     GetDateFormatA @ 0x180105760 (GetDateFormatA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x1800986E0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800987C0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     AddTimeZoneRules @ 0x180098AEC (AddTimeZoneRules.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x1800992D0 (GetDynamicTimeZoneInformationRaw.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
{
  LARGE_INTEGER *v1; // r9
  KSYSTEM_TIME *SystemTimeAndBias; // rax
  int v4; // esi
  __int16 v5; // r14
  __int16 v6; // ax
  __int16 v7; // r13
  __int16 v8; // r12
  __int16 v9; // r15
  unsigned __int16 v10; // bx
  __int64 v11; // rbx
  __int16 v12; // cx
  int v13; // edx
  __int16 v14; // ax
  __int64 v15; // r8
  __int128 *v16; // rcx
  __int64 v17; // r9
  __int128 *v18; // rdx
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 *v29; // rdx
  __int128 *v30; // rcx
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  _BYTE *v41; // rcx
  __int64 v42; // rdx
  __int16 v43; // [rsp+20h] [rbp-E0h]
  __int64 i; // [rsp+28h] [rbp-D8h] BYREF
  char *v45; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER TimeZoneBiasEffectiveStart; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE TimeZoneBias[40]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v48; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v49[64]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v50; // [rsp+180h] [rbp+80h]
  _BYTE SystemInformation[172]; // [rsp+190h] [rbp+90h] BYREF
  __int16 v52; // [rsp+23Ch] [rbp+13Ch]
  char v53; // [rsp+33Ch] [rbp+23Ch]
  _BYTE v54[448]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v55[432]; // [rsp+500h] [rbp+400h] BYREF

  i = 0LL;
  memset(TimeZoneBias, 0, 24);
  TimeZoneBiasEffectiveStart.QuadPart = 0LL;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) != -1 )
  {
    SystemTimeAndBias = (KSYSTEM_TIME *)MEMORY[0x7FFE0014];
    for ( i = *(_QWORD *)(BaseStaticServerData + 2492);
          HIDWORD(i) != *(_DWORD *)(BaseStaticServerData + 2500);
          i = *(_QWORD *)(BaseStaticServerData + 2492) )
    {
      _mm_pause();
    }
    goto LABEL_5;
  }
  SystemTimeAndBias = RtlGetSystemTimeAndBias(
                        (KSYSTEM_TIME *)&i,
                        (KSYSTEM_TIME *)TimeZoneBias,
                        &TimeZoneBiasEffectiveStart,
                        v1);
  if ( !*(_QWORD *)TimeZoneBias && !TimeZoneBiasEffectiveStart.QuadPart
    || (__int64)SystemTimeAndBias < TimeZoneBiasEffectiveStart.QuadPart
    && (__int64)SystemTimeAndBias > *(__int64 *)TimeZoneBias )
  {
LABEL_5:
    v45 = (char *)SystemTimeAndBias - i;
    *(_OWORD *)&TimeZoneBias[24] = 0LL;
    if ( (__int64)SystemTimeAndBias - i < 0 )
    {
      RtlSetLastWin32Error(0x57u);
    }
    else
    {
      RtlpTimeToTimeFields(&v45, &TimeZoneBias[24], &i);
      *(_DWORD *)&lpSystemTime->wYear = *(_DWORD *)&TimeZoneBias[24];
      lpSystemTime->wDay = *(_WORD *)&TimeZoneBias[28];
      lpSystemTime->wDayOfWeek = *(_WORD *)&TimeZoneBias[38];
      *(_QWORD *)&lpSystemTime->wHour = *(_QWORD *)&TimeZoneBias[30];
    }
    return;
  }
  *(_QWORD *)&TimeZoneBias[24] = SystemTimeAndBias;
  v48 = 0LL;
  if ( (__int64)SystemTimeAndBias < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    v6 = *(_WORD *)&TimeZoneBias[14];
    v9 = *(_WORD *)&TimeZoneBias[20];
    v8 = *(_WORD *)&TimeZoneBias[18];
    v7 = *(_WORD *)&TimeZoneBias[16];
    v5 = *(_WORD *)&TimeZoneBias[10];
    v4 = *(unsigned __int16 *)&TimeZoneBias[8];
    LODWORD(v45) = 0;
    v10 = *(_WORD *)&TimeZoneBias[22];
  }
  else
  {
    RtlpTimeToTimeFields(&TimeZoneBias[24], &v48, 0LL);
    v4 = (unsigned __int16)v48;
    v5 = WORD1(v48);
    v6 = WORD2(v48);
    v7 = WORD3(v48);
    v8 = WORD4(v48);
    v9 = WORD5(v48);
    v10 = WORD6(v48);
    LOWORD(v45) = v48;
  }
  v43 = v6;
  memset_0(SystemInformation, 0, 0x1B0uLL);
  *(_WORD *)&TimeZoneBias[8] = v4;
  *(_DWORD *)&TimeZoneBias[28] = 0;
  *(_QWORD *)&v48 = 0LL;
  *(_WORD *)&TimeZoneBias[10] = v5;
  *(_WORD *)&TimeZoneBias[12] = v43;
  *(_WORD *)&TimeZoneBias[14] = v7;
  *(_WORD *)&TimeZoneBias[16] = v8;
  *(_WORD *)&TimeZoneBias[18] = v9;
  *(_QWORD *)&TimeZoneBias[20] = v10;
  if ( !(unsigned __int8)RtlpTimeFieldsToTime(&TimeZoneBias[8], &v48, 0LL) )
  {
    BaseSetLastNTError(-1073741811);
    return;
  }
  v11 = v48;
  memset_0(v54, 0, 0x1B8uLL);
  if ( (unsigned int)GetDynamicTimeZoneInformationRaw(SystemInformation) != -1 )
  {
    GetDynamicTimeZoneInformationCacheForYear(SystemInformation, (unsigned __int16)v4);
    memset_0(v49, 0, 0x108uLL);
    if ( v5 == 1 )
    {
      v14 = v43;
      if ( v43 != 1 )
        goto LABEL_13;
    }
    else
    {
      if ( v5 != 12 )
        goto LABEL_13;
      v14 = v43;
      if ( v43 != 31 )
        goto LABEL_13;
    }
    if ( !v53 && v52 )
    {
      v15 = 3LL;
      v16 = (__int128 *)v55;
      v17 = 3LL;
      v18 = (__int128 *)SystemInformation;
      do
      {
        v16 += 8;
        v19 = *v18;
        v20 = v18[1];
        v18 += 8;
        *(v16 - 8) = v19;
        v21 = *(v18 - 6);
        *(v16 - 7) = v20;
        v22 = *(v18 - 5);
        *(v16 - 6) = v21;
        v23 = *(v18 - 4);
        *(v16 - 5) = v22;
        v24 = *(v18 - 3);
        *(v16 - 4) = v23;
        v25 = *(v18 - 2);
        *(v16 - 3) = v24;
        v26 = *(v18 - 1);
        *(v16 - 2) = v25;
        *(v16 - 1) = v26;
        --v17;
      }
      while ( v17 );
      v27 = v18[1];
      *v16 = *v18;
      v28 = v18[2];
      v29 = (__int128 *)SystemInformation;
      v16[1] = v27;
      v16[2] = v28;
      v30 = (__int128 *)v54;
      do
      {
        v30 += 8;
        v31 = *v29;
        v32 = v29[1];
        v29 += 8;
        *(v30 - 8) = v31;
        v33 = *(v29 - 6);
        *(v30 - 7) = v32;
        v34 = *(v29 - 5);
        *(v30 - 6) = v33;
        v35 = *(v29 - 4);
        *(v30 - 5) = v34;
        v36 = *(v29 - 3);
        *(v30 - 4) = v35;
        v37 = *(v29 - 2);
        *(v30 - 3) = v36;
        v38 = *(v29 - 1);
        *(v30 - 2) = v37;
        *(v30 - 1) = v38;
        --v15;
      }
      while ( v15 );
      v39 = v29[1];
      *v30 = *v29;
      v40 = v29[2];
      v30[1] = v39;
      v30[2] = v40;
      if ( v5 == 1 && v14 == 1 )
      {
        LOWORD(v4) = v4 - 1;
        v41 = v55;
        v42 = (unsigned __int16)v4;
      }
      else
      {
        v4 = (int)v45;
        v41 = v54;
        v42 = (unsigned int)((_DWORD)v45 + 1);
      }
      GetDynamicTimeZoneInformationCacheForYear(v41, v42);
      if ( !(unsigned int)AddTimeZoneRules(v49, v55, (unsigned __int16)v4, 1LL)
        || !(unsigned int)AddTimeZoneRules(v49, v54, (unsigned int)(v4 + 1), 1LL) )
      {
        return;
      }
LABEL_14:
      v12 = 0;
      if ( v50 <= 0 )
      {
        v13 = v49[0];
      }
      else
      {
        do
        {
          v13 = v49[4 * v12];
          if ( v11 < *(_QWORD *)&v49[4 * v12 + 2] )
            break;
          ++v12;
        }
        while ( v12 < v50 );
      }
      *(_QWORD *)&TimeZoneBias[24] = 600000000LL * v13;
      *(_QWORD *)&v48 = v11 - *(_QWORD *)&TimeZoneBias[24];
      LocalFileTimeToLocalSystemTimeInternal(&v48, lpSystemTime, &TimeZoneBias[24]);
      return;
    }
LABEL_13:
    if ( !(unsigned int)AddTimeZoneRules(v49, SystemInformation, (unsigned __int16)v4, 1LL) )
      return;
    goto LABEL_14;
  }
}
