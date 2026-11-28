/*
 * XREFs of SystemTimeToTzSpecificLocalTime @ 0x180097770
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800987C0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     GetClientDynamicTimeZoneInformation @ 0x180099358 (GetClientDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x180099420 (GetDynamicTimeZoneInformation.c)
 *     DTZItoRTL_DTZI @ 0x180099644 (DTZItoRTL_DTZI.c)
 *     TZItoRTL_TZI @ 0x1800997CC (TZItoRTL_TZI.c)
 *     StoreTimeZoneCache @ 0x1800998E0 (StoreTimeZoneCache.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToTzSpecificLocalTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  WORD wYear; // r13
  int v7; // eax
  int ClientDynamicTimeZoneInformation; // eax
  __int64 v9; // r14
  __int64 v10; // rdx
  __m128i *p_SystemInformation; // rcx
  __m128i *v12; // rax
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  __m128i v19; // xmm0
  __m128i v20; // xmm1
  _RTL_SRWLOCK *v21; // rbx
  __m128i v22; // xmm1
  __m128i v23; // xmm0
  unsigned int i; // r9d
  __int64 v25; // rcx
  _RTL_SRWLOCK *v26; // r10
  unsigned __int16 *v27; // rax
  _BYTE *v28; // r8
  int v29; // ecx
  int v30; // edx
  __m128i *v31; // rax
  __m128i *v32; // rcx
  __m128i v33; // xmm0
  __m128i v34; // xmm1
  __m128i v35; // xmm0
  __m128i v36; // xmm1
  __m128i v37; // xmm0
  __m128i v38; // xmm1
  __m128i v39; // xmm0
  __m128i v40; // xmm1
  __m128i v41; // xmm1
  __m128i v42; // xmm0
  int v43; // ebx
  __int64 v44; // rsi
  _RTL_SRWLOCK *v45; // rdi
  unsigned int j; // ecx
  __int64 v47; // rdx
  char *v48; // rax
  char *v49; // rax
  LARGE_INTEGER v50; // rax
  LARGE_INTEGER v51; // rax
  LARGE_INTEGER v52; // rcx
  __int32 v53; // r9d
  LARGE_INTEGER v54; // r10
  LARGE_INTEGER v55; // rdx
  WORD v56; // ax
  WORD v57; // cx
  BOOL result; // eax
  unsigned __int16 *v59; // rax
  int v60; // ecx
  int v61; // edx
  __int64 *v62; // rax
  int v63; // ecx
  int v64; // r8d
  __m128i *v65; // rcx
  __m128i *v66; // rax
  __m128i v67; // xmm0
  __m128i v68; // xmm1
  __m128i v69; // xmm0
  __m128i v70; // xmm1
  __m128i v71; // xmm0
  __m128i v72; // xmm1
  __m128i v73; // xmm0
  __m128i v74; // xmm1
  __m128i v75; // xmm1
  __m128i v76; // xmm0
  __int64 Buffer; // [rsp+20h] [rbp-E0h] BYREF
  LARGE_INTEGER Time; // [rsp+28h] [rbp-D8h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER v80; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v81; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v82; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v83[12]; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v84; // [rsp+70h] [rbp-90h] BYREF
  __int128 v85; // [rsp+80h] [rbp-80h]
  __int128 v86; // [rsp+90h] [rbp-70h]
  __int128 v87; // [rsp+A0h] [rbp-60h]
  __m256i CutoverTimeFields; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v89; // [rsp+D0h] [rbp-30h]
  __int128 v90; // [rsp+E0h] [rbp-20h]
  __int128 v91; // [rsp+F0h] [rbp-10h]
  _BYTE Buf1[28]; // [rsp+100h] [rbp+0h] BYREF
  __m128i SystemInformation; // [rsp+120h] [rbp+20h] BYREF
  __int128 v94; // [rsp+130h] [rbp+30h]
  __int128 v95; // [rsp+140h] [rbp+40h]
  __int128 v96; // [rsp+150h] [rbp+50h]
  __m256i Buf2; // [rsp+160h] [rbp+60h] BYREF
  __int128 v98; // [rsp+180h] [rbp+80h]
  __int128 v99; // [rsp+190h] [rbp+90h]
  __int128 v100; // [rsp+1A0h] [rbp+A0h]
  _BYTE v101[28]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int16 v102; // [rsp+1CCh] [rbp+CCh]
  char v103; // [rsp+2CCh] [rbp+1CCh]
  _TIME_DYNAMIC_ZONE_INFORMATION TimeFields; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 v105; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v106[172]; // [rsp+498h] [rbp+398h] BYREF
  _BYTE v107[268]; // [rsp+544h] [rbp+444h] BYREF

  memset_0(&v84, 0, 0xACuLL);
  v83[0] = lpUniversalTime->wYear;
  v83[1] = lpUniversalTime->wMonth;
  v83[2] = lpUniversalTime->wDay;
  v83[3] = lpUniversalTime->wHour;
  v83[4] = lpUniversalTime->wMinute;
  v83[5] = lpUniversalTime->wSecond;
  v83[6] = lpUniversalTime->wMilliseconds;
  v81 = 0LL;
  SystemTime.QuadPart = 0LL;
  v80.QuadPart = 0LL;
  Time.QuadPart = 0LL;
  v83[7] = 0;
  *(_QWORD *)&v82 = 0LL;
  if ( (unsigned __int8)RtlpTimeFieldsToTime(v83, &v82, 0LL) )
  {
    wYear = lpUniversalTime->wYear;
    Time.QuadPart = v82;
    memset_0(&SystemInformation, 0, 0x1B0uLL);
    if ( lpTimeZoneInformation )
    {
      TZItoRTL_TZI(lpTimeZoneInformation, &v84);
      memset_0(&TimeFields, 0, sizeof(TimeFields));
      if ( GetDynamicTimeZoneInformation(&TimeFields) == -1 )
      {
        v43 = v84.m128i_i32[0];
      }
      else
      {
        DTZItoRTL_DTZI(&TimeFields, &SystemInformation);
        v43 = v84.m128i_i32[0];
        if ( v84.m128i_i32[0] == SystemInformation.m128i_i32[0]
          && !memcmp_0((char *)CutoverTimeFields.m256i_i64 + 4, (char *)Buf2.m256i_i64 + 4, 0x10uLL)
          && !memcmp_0(&Buf1[8], &v101[8], 0x10uLL)
          && CutoverTimeFields.m256i_i32[5] == Buf2.m256i_i32[5]
          && *(_DWORD *)&Buf1[24] == *(_DWORD *)&v101[24] )
        {
          v59 = &v84.m128i_u16[2];
          do
          {
            v60 = *(unsigned __int16 *)((char *)v59
                                      + (char *)SystemInformation.m128i_i64
                                      + 4
                                      - ((char *)v84.m128i_i64
                                       + 4));
            v61 = *v59 - v60;
            if ( v61 )
              break;
            ++v59;
          }
          while ( v60 );
          if ( !v61 )
          {
            v62 = &CutoverTimeFields.m256i_i64[3];
            do
            {
              v63 = *((unsigned __int16 *)v62 + 88);
              v64 = *(unsigned __int16 *)v62 - v63;
              if ( v64 )
                break;
              v62 = (__int64 *)((char *)v62 + 2);
            }
            while ( v63 );
            if ( !v64 )
            {
              GetDynamicTimeZoneInformationCacheForYear(&SystemInformation, wYear);
              v86 = v95;
              v85 = v94;
              CutoverTimeFields = Buf2;
              v87 = v96;
              v89 = v98;
              v91 = v100;
              v90 = v99;
              *(_OWORD *)Buf1 = *(_OWORD *)v101;
              *(_OWORD *)&Buf1[12] = *(_OWORD *)&v101[12];
              v84 = SystemInformation;
              v43 = _mm_cvtsi128_si32(SystemInformation);
            }
          }
        }
      }
      goto LABEL_26;
    }
    LODWORD(Buffer) = 0;
    if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
    {
      v7 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, &SystemInformation, 0x1B0u, 0LL);
      if ( v7 < 0 )
      {
        BaseSetLastNTError(v7);
        return 0;
      }
      RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, &Buffer, 4u);
      ClientDynamicTimeZoneInformation = Buffer;
    }
    else
    {
      ClientDynamicTimeZoneInformation = GetClientDynamicTimeZoneInformation(&SystemInformation);
      LODWORD(Buffer) = ClientDynamicTimeZoneInformation;
    }
    if ( ClientDynamicTimeZoneInformation != -1 )
    {
      v105 = 0LL;
      if ( !v103 && v102 )
      {
        v9 = 3LL;
        LOWORD(v105) = wYear;
        v10 = 3LL;
        p_SystemInformation = &SystemInformation;
        HIDWORD(v105) = *(_DWORD *)(BaseStaticServerData + 2504) != -1;
        v12 = (__m128i *)v106;
        do
        {
          v12 += 8;
          v13 = *p_SystemInformation;
          v14 = p_SystemInformation[1];
          p_SystemInformation += 8;
          v12[-8] = v13;
          v15 = p_SystemInformation[-6];
          v12[-7] = v14;
          v16 = p_SystemInformation[-5];
          v12[-6] = v15;
          v17 = p_SystemInformation[-4];
          v12[-5] = v16;
          v18 = p_SystemInformation[-3];
          v12[-4] = v17;
          v19 = p_SystemInformation[-2];
          v12[-3] = v18;
          v20 = p_SystemInformation[-1];
          v12[-2] = v19;
          v12[-1] = v20;
          --v10;
        }
        while ( v10 );
        v21 = qword_1803AE470;
        v22 = p_SystemInformation[1];
        *v12 = *p_SystemInformation;
        v23 = p_SystemInformation[2];
        v12[1] = v22;
        v12[2] = v23;
        if ( v21 )
        {
          RtlAcquireSRWLockExclusive(v21);
          for ( i = 0; ; ++i )
          {
            if ( i >= (unsigned int)qword_1803AE47C )
            {
              RtlReleaseSRWLockExclusive(v21);
              goto LABEL_74;
            }
            v25 = 56LL * i;
            if ( HIDWORD(v21[v25 + 2].Ptr) )
            {
              v26 = &v21[v25];
              if ( LOWORD(v21[v25 + 3].Ptr) == (_WORD)v105 && HIDWORD(v21[v25 + 3].Ptr) == HIDWORD(v105) )
              {
                v27 = (unsigned __int16 *)&v21[v25 + 25].Ptr + 2;
                v28 = (_BYTE *)(v107 - (_BYTE *)v27);
                do
                {
                  v29 = *(unsigned __int16 *)&v28[(_QWORD)v27];
                  v30 = *v27 - v29;
                  if ( v30 )
                    break;
                  ++v27;
                }
                while ( v29 );
                if ( !v30 )
                  break;
              }
            }
          }
          memcpy_0(&v105, &v26[3], HIDWORD(qword_1803AE47C));
          RtlReleaseSRWLockExclusive(v21);
          v31 = &SystemInformation;
          v32 = (__m128i *)v106;
          do
          {
            v31 += 8;
            v33 = *v32;
            v34 = v32[1];
            v32 += 8;
            v31[-8] = v33;
            v35 = v32[-6];
            v31[-7] = v34;
            v36 = v32[-5];
            v31[-6] = v35;
            v37 = v32[-4];
            v31[-5] = v36;
            v38 = v32[-3];
            v31[-4] = v37;
            v39 = v32[-2];
            v31[-3] = v38;
            v40 = v32[-1];
            v31[-2] = v39;
            v31[-1] = v40;
            --v9;
          }
          while ( v9 );
          v41 = v32[1];
          *v31 = *v32;
          v42 = v32[2];
          v31[1] = v41;
          v31[2] = v42;
        }
        else
        {
LABEL_74:
          RtlpCheckDynamicTimeZoneInformation(&SystemInformation, wYear);
          LOWORD(v105) = wYear;
          v65 = &SystemInformation;
          HIDWORD(v105) = *(_DWORD *)(BaseStaticServerData + 2504) != -1;
          v66 = (__m128i *)v106;
          do
          {
            v66 += 8;
            v67 = *v65;
            v68 = v65[1];
            v65 += 8;
            v66[-8] = v67;
            v69 = v65[-6];
            v66[-7] = v68;
            v70 = v65[-5];
            v66[-6] = v69;
            v71 = v65[-4];
            v66[-5] = v70;
            v72 = v65[-3];
            v66[-4] = v71;
            v73 = v65[-2];
            v66[-3] = v72;
            v74 = v65[-1];
            v66[-2] = v73;
            v66[-1] = v74;
            --v9;
          }
          while ( v9 );
          v75 = v65[1];
          *v66 = *v65;
          v76 = v65[2];
          v66[1] = v75;
          v66[2] = v76;
          StoreTimeZoneCache(2LL, &v105);
        }
      }
      v86 = v95;
      v85 = v94;
      CutoverTimeFields = Buf2;
      v87 = v96;
      v89 = v98;
      v91 = v100;
      v90 = v99;
      *(_OWORD *)Buf1 = *(_OWORD *)v101;
      *(_OWORD *)&Buf1[12] = *(_OWORD *)&v101[12];
      v84 = SystemInformation;
      v43 = _mm_cvtsi128_si32(SystemInformation);
LABEL_26:
      v44 = 60 * v43;
      if ( !CutoverTimeFields.m256i_i16[3] || !*(_WORD *)&Buf1[10] )
      {
        v50 = Time;
        v81 = 10000000 * v44;
LABEL_48:
        v82 = 0LL;
        Buffer = v50.QuadPart - 10000000 * v44;
        if ( Buffer >= 0 )
        {
          RtlpTimeToTimeFields(&Buffer, &v82, &v81);
          v56 = v82;
          lpLocalTime->wMonth = WORD1(v82);
          lpLocalTime->wDay = WORD2(v82);
          lpLocalTime->wDayOfWeek = HIWORD(v82);
          *(_DWORD *)&lpLocalTime->wHour = *(_DWORD *)((char *)&v82 + 6);
          lpLocalTime->wSecond = WORD5(v82);
          v57 = WORD6(v82);
          lpLocalTime->wYear = v56;
          result = 1;
          lpLocalTime->wMilliseconds = v57;
          return result;
        }
        RtlSetLastWin32Error(0x57u);
        return 0;
      }
      memset_0(&TimeFields, 0, 0x1B8uLL);
      RtlTimeToTimeFields(&Time, (PTIME_FIELDS)&TimeFields);
      v45 = qword_1803AE458;
      *(_OWORD *)&TimeFields.StandardName[6] = *(_OWORD *)((char *)CutoverTimeFields.m256i_i64 + 4);
      *(_OWORD *)&TimeFields.StandardName[14] = *(_OWORD *)&Buf1[8];
      if ( qword_1803AE458 )
      {
        RtlAcquireSRWLockExclusive(qword_1803AE458);
        for ( j = 0; j < (unsigned int)qword_1803AE464; ++j )
        {
          v47 = 56LL * j;
          if ( HIDWORD(v45[v47 + 2].Ptr) )
          {
            v48 = *(char **)((char *)&v45->Ptr + ((v47 * 8) | 0x28)) - *(_QWORD *)&TimeFields.StandardName[6];
            if ( !v48 )
              v48 = *(char **)((char *)&v45[1].Ptr + ((v47 * 8) | 0x28)) - *(_QWORD *)&TimeFields.StandardName[10];
            if ( !v48 )
            {
              v49 = *(char **)((char *)&v45->Ptr + ((v47 * 8) | 0x38)) - *(_QWORD *)&TimeFields.StandardName[14];
              if ( !v49 )
                v49 = *(char **)((char *)&v45[1].Ptr + ((v47 * 8) | 0x38)) - *(_QWORD *)&TimeFields.StandardName[18];
              if ( !v49
                && LOWORD(v45[v47 + 3].Ptr) == LOWORD(TimeFields.Bias)
                && *(_DWORD *)((char *)&v45[v47 + 3].Ptr + 2) == *(LONG *)((char *)&TimeFields.Bias + 2) )
              {
                memcpy_0(&TimeFields, &v45[v47 + 3], HIDWORD(qword_1803AE464));
                RtlReleaseSRWLockExclusive(v45);
                v51 = *(LARGE_INTEGER *)&TimeFields.StandardName[22];
                v52 = *(LARGE_INTEGER *)&TimeFields.StandardName[26];
                SystemTime = *(LARGE_INTEGER *)&TimeFields.StandardName[22];
                v80 = *(LARGE_INTEGER *)&TimeFields.StandardName[26];
                goto LABEL_43;
              }
            }
          }
        }
        RtlReleaseSRWLockExclusive(v45);
      }
      if ( !RtlCutoverTimeToSystemTime((PTIME_FIELDS)((char *)CutoverTimeFields.m256i_i64 + 4), &SystemTime, &Time, 1u)
        || !RtlCutoverTimeToSystemTime((PTIME_FIELDS)&Buf1[8], &v80, &Time, 1u) )
      {
        BaseSetLastNTError(-1073741811);
        BaseSetLastNTError(-1073741811);
        return 0;
      }
      *(LARGE_INTEGER *)&TimeFields.StandardName[22] = SystemTime;
      *(LARGE_INTEGER *)&TimeFields.StandardName[26] = v80;
      StoreTimeZoneCache(1LL, &TimeFields);
      v51 = SystemTime;
      v52 = v80;
LABEL_43:
      v53 = 60 * CutoverTimeFields.m256i_i32[5];
      v54.QuadPart = 10000000 * v44 + v52.QuadPart + 600000000LL * CutoverTimeFields.m256i_i32[5];
      v55.QuadPart = v51.QuadPart + 10000000 * (v44 + 60 * *(_DWORD *)&Buf1[24]);
      v50 = Time;
      if ( v54.QuadPart >= v55.QuadPart )
      {
        if ( Time.QuadPart >= v55.QuadPart && Time.QuadPart < v54.QuadPart )
          goto LABEL_47;
      }
      else if ( Time.QuadPart < v54.QuadPart || Time.QuadPart >= v55.QuadPart )
      {
        goto LABEL_47;
      }
      v53 = 60 * *(_DWORD *)&Buf1[24];
LABEL_47:
      v44 += v53;
      v81 = 10000000 * v44;
      goto LABEL_48;
    }
    return 0;
  }
  BaseSetLastNTError(-1073741811);
  return 0;
}
