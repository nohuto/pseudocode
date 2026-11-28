/*
 * XREFs of Internal_EnumCalendarInfo @ 0x180053F00
 * Callers:
 *     EnumCalendarInfoW @ 0x180053D00 (EnumCalendarInfoW.c)
 *     EnumCalendarInfoExEx @ 0x180053E80 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoExW @ 0x180134230 (EnumCalendarInfoExW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsIsUserDefaultLocale @ 0x18003D7E0 (NlsIsUserDefaultLocale.c)
 *     GetPtrCalDataArray @ 0x180053C60 (GetPtrCalDataArray.c)
 *     GetLocaleNullStringFromArrayInPoolTestArray @ 0x180054E04 (GetLocaleNullStringFromArrayInPoolTestArray.c)
 *     GetEraNameCountedString @ 0x180054E40 (GetEraNameCountedString.c)
 *     ParseUIntDownTempBuffer @ 0x180054F6C (ParseUIntDownTempBuffer.c)
 *     NlsDispatchAnsiEnumProc @ 0x180054FD0 (NlsDispatchAnsiEnumProc.c)
 *     GetCalendar @ 0x180055AF0 (GetCalendar.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x180055BF8 (GetLocaleNullStringFromArrayInPool.c)
 *     GetTwoDigitYearInfo @ 0x18005C96C (GetTwoDigitYearInfo.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumCalendarInfo(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        unsigned int *a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned __int16 *p_Destination; // r13
  BOOL IsUserDefaultLocale; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int v17; // eax
  _BYTE *v18; // rdi
  int v19; // r10d
  unsigned int v20; // esi
  STRSAFE_PCNZWCH v21; // r15
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rax
  const wchar_t *v25; // r8
  unsigned int *v26; // r13
  __int64 v27; // rax
  const WCHAR *LocaleNullStringFromArrayInPoolTestArray; // rdi
  __int64 v29; // rcx
  const wchar_t *LocaleNullStringFromArrayInPool; // rax
  __int64 v31; // rdx
  int v32; // r10d
  STRSAFE_PCNZWCH v33; // r12
  __int16 v34; // cx
  unsigned int v35; // r10d
  __int64 v36; // rax
  int v37; // eax
  unsigned __int16 *v39; // rdx
  unsigned __int16 *v40; // rcx
  unsigned int *v41; // rdi
  unsigned int *v42; // r15
  const wchar_t *v43; // rcx
  int v44; // eax
  DWORD v45; // ecx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned int v49; // edi
  __int64 v50; // rax
  int v51; // eax
  unsigned int v52; // esi
  const wchar_t *v53; // rdi
  unsigned int v54; // r10d
  int v55; // eax
  __int64 v56; // r11
  __int64 v57; // rdx
  int v58; // r12d
  __int64 v59; // r8
  unsigned int v60; // r10d
  __int64 v61; // r11
  __int64 v62; // rdx
  unsigned int v63; // r8d
  __int64 v64; // rax
  unsigned int v65; // edx
  unsigned __int16 i; // r12
  const wchar_t *v67; // rcx
  unsigned int v68; // r15d
  __int64 v69; // rax
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  unsigned int v75; // edi
  __int64 v76; // r8
  __int64 Calendar; // rax
  __int64 v78; // rax
  int v79; // eax
  bool v80; // zf
  _BYTE *v81; // rcx
  _BYTE *v82; // rcx
  __int64 v83; // rax
  unsigned __int16 *v84; // r8
  unsigned __int16 v85; // di
  const void *v86; // r8
  errno_t v87; // ecx
  unsigned __int16 v88; // ax
  int LocaleInfoHelper; // eax
  bool v90; // cf
  __int64 v91; // rax
  __int64 v92; // rax
  unsigned int v93; // r8d
  __int64 v94; // rax
  unsigned int v95; // r9d
  unsigned __int16 *v96; // rcx
  unsigned int v97; // eax
  __int64 v98; // r8
  bool v99; // zf
  unsigned int v100; // eax
  unsigned int v101; // eax
  unsigned int v102; // eax
  unsigned int v103; // eax
  __int64 v104; // r11
  __int64 v105; // rdx
  int v106; // r12d
  __int64 v107; // r11
  __int64 PtrCalDataArray; // rax
  unsigned int v109; // eax
  unsigned int v110; // eax
  __int16 v111; // dx
  unsigned __int16 v112; // ax
  int v113; // [rsp+50h] [rbp-B0h]
  unsigned int v114; // [rsp+54h] [rbp-ACh] BYREF
  const wchar_t *v115; // [rsp+58h] [rbp-A8h]
  unsigned int v116; // [rsp+60h] [rbp-A0h]
  int v117; // [rsp+64h] [rbp-9Ch]
  int v118; // [rsp+68h] [rbp-98h]
  unsigned int v119; // [rsp+70h] [rbp-90h]
  int v120; // [rsp+74h] [rbp-8Ch]
  _BYTE *v121; // [rsp+78h] [rbp-88h]
  int v122; // [rsp+80h] [rbp-80h]
  __int64 v123; // [rsp+88h] [rbp-78h]
  __int16 *v124; // [rsp+90h] [rbp-70h]
  __int16 Destination; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v126[38]; // [rsp+9Ah] [rbp-66h] BYREF
  _BYTE v127[160]; // [rsp+C0h] [rbp-40h] BYREF

  p_Destination = (unsigned __int16 *)&Destination;
  v117 = 0;
  v124 = &Destination;
  v115 = 0LL;
  v122 = 1;
  v118 = 0;
  v113 = 0;
  if ( !a2 || !a1 )
    goto LABEL_54;
  v120 = (a4 >> 28) & 1;
  if ( a3 == -1 )
  {
    v83 = *((_QWORD *)a2 + 5);
    v114 = 0;
    v84 = (unsigned __int16 *)(*((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(v83 + 124));
    v85 = *v84;
    v86 = v84 + 1;
    if ( v85 > 0xEu )
      v85 = 14;
    v87 = memcpy_s(&Destination, 0x1EuLL, v86, 2LL * v85);
    if ( v87 )
      Destination = 0;
    v88 = 0;
    if ( !v87 )
      v88 = v85;
    v18 = &v126[2 * v88 - 2];
    v121 = v18;
    LocaleInfoHelper = GetLocaleInfoHelper(a2, 536875017LL, &v114, 2LL);
    v15 = 0LL;
    if ( LocaleInfoHelper )
    {
      v96 = (unsigned __int16 *)&Destination;
      if ( &Destination >= (__int16 *)v18 )
        goto LABEL_192;
      do
      {
        if ( v114 == *v96 )
          break;
        ++v96;
      }
      while ( v96 < (unsigned __int16 *)v18 );
      if ( v96 >= (unsigned __int16 *)v18 )
      {
LABEL_192:
        *(_WORD *)v18 = v114;
        v18 += 2;
        v121 = v18;
      }
    }
    v123 = 1LL;
    goto LABEL_11;
  }
  IsUserDefaultLocale = NlsIsUserDefaultLocale((__int64)a2);
  v15 = 0LL;
  if ( !IsUserDefaultLocale
    || !a3
    || (v114 = 0, v16 = GetLocaleInfoHelper(a2, 536875017LL, &v114, 2LL), v15 = 0LL, !v16)
    || v114 != a3 )
  {
    v39 = (unsigned __int16 *)(*((_QWORD *)a2 + 6) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 5) + 124LL));
    v40 = &v39[*v39];
    while ( 1 )
    {
      if ( ++v39 > v40 )
        goto LABEL_54;
      v17 = *v39;
      if ( a3 == v17 )
        goto LABEL_9;
    }
  }
  LOWORD(v17) = a3;
LABEL_9:
  if ( !(_WORD)v17 )
  {
LABEL_54:
    v45 = 87;
LABEL_55:
    SetLastError_0(v45);
    return 0LL;
  }
  Destination = a3;
  v18 = v126;
  v123 = 0LL;
  v121 = v126;
LABEL_11:
  v19 = a4;
  v116 = a4;
  v20 = a4 & 0xFFFFFFF;
  if ( v20 == 1 )
  {
    while ( p_Destination < (unsigned __int16 *)v18 )
    {
      v49 = *p_Destination;
      v50 = ParseUIntDownTempBuffer(*p_Destination, v127);
      if ( a7 )
      {
        v51 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v50, v49, 0LL, a8);
      }
      else if ( a5 )
      {
        v51 = a6 == 1 ? a1(v50, v49) : ((__int64 (__fastcall *)(__int64))a1)(v50);
      }
      else
      {
        v51 = NlsDispatchAnsiEnumProc(*a2, a1, v116, v50, 0LL, v49, 0, 0LL, a6);
      }
      if ( v51 != 1 )
        break;
      v18 = v121;
      ++p_Destination;
    }
  }
  else
  {
    if ( v20 != 2 )
    {
      if ( v20 == 48 && v19 >= 0 )
      {
        while ( 1 )
        {
          if ( p_Destination >= (unsigned __int16 *)v18 )
            return 1LL;
          v75 = *p_Destination;
          if ( (unsigned int)GetTwoDigitYearInfo(
                               *p_Destination,
                               v127,
                               v14,
                               L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
            || (unsigned int)GetTwoDigitYearInfo(
                               v75,
                               v127,
                               v76,
                               L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
          {
            if ( a7 )
            {
              v82 = v127;
              goto LABEL_159;
            }
            if ( !a5 )
            {
              v79 = NlsDispatchAnsiEnumProc(*a2, a1, v116, v127, 0LL, v75, 0, 0LL, a6);
              goto LABEL_155;
            }
            v80 = a6 == 1;
            v81 = v127;
          }
          else
          {
            Calendar = GetCalendar(a2, v75);
            if ( !Calendar || !*(_WORD *)(Calendar + 2) )
              goto LABEL_156;
            v78 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(Calendar + 2), v127);
            if ( a7 )
            {
              v82 = (_BYTE *)v78;
LABEL_159:
              v79 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64))a1)(v82, v75, 0LL, a8);
              goto LABEL_155;
            }
            if ( !a5 )
            {
              v79 = NlsDispatchAnsiEnumProc(*a2, a1, v116, v78, 0LL, v75, 0, 0LL, a6);
              goto LABEL_155;
            }
            v81 = (_BYTE *)v78;
            v80 = a6 == 1;
          }
          if ( v80 )
            v79 = a1(v81, v75);
          else
            v79 = ((__int64 (__fastcall *)(_BYTE *))a1)(v81);
LABEL_155:
          if ( v79 != 1 )
            return 1LL;
LABEL_156:
          v18 = v121;
          ++p_Destination;
        }
      }
      v21 = qword_1803AECF0;
      while ( 1 )
      {
        if ( p_Destination >= (unsigned __int16 *)v18 )
          return 1LL;
        v22 = *p_Destination;
        v23 = *p_Destination;
        v114 = 0;
        v119 = v22;
        v24 = GetCalendar(a2, v23);
        v26 = (unsigned int *)v24;
        if ( !v24 )
          goto LABEL_40;
        if ( v20 <= 0x20 )
        {
          if ( v20 != 32 )
          {
            if ( v20 <= 0x11 )
            {
              if ( v20 == 17 )
                goto LABEL_199;
              if ( v20 > 0xA )
              {
                if ( v20 != 11 && v20 != 12 && v20 != 13 )
                {
                  if ( v20 != 14 && v20 - 15 > 1 )
                    goto LABEL_190;
LABEL_199:
                  v117 = 1;
                  LocaleNullStringFromArrayInPoolTestArray = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(
                                                                              v21,
                                                                              v26[7],
                                                                              (v20 - 13) % 7,
                                                                              0LL);
                  LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(
                                                                       *((_QWORD *)a2 + 6),
                                                                       *(unsigned int *)(*((_QWORD *)a2 + 5) + 192LL),
                                                                       v98);
                  v118 = 0;
                  v34 = 0;
                  goto LABEL_101;
                }
              }
              else if ( v20 != 10 )
              {
                switch ( v20 )
                {
                  case 3u:
                    goto LABEL_105;
                  case 4u:
                    goto LABEL_23;
                  case 5u:
                    v46 = *(unsigned int *)(v24 + 4);
                    LOWORD(v32) = 2;
                    v31 = 2LL;
                    v118 = 2;
                    LocaleNullStringFromArrayInPoolTestArray = &v21[v46];
                    v47 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 92LL);
                    goto LABEL_67;
                  case 6u:
                    v48 = *(unsigned int *)(v24 + 12);
                    v31 = 2LL;
                    LOWORD(v32) = 2;
                    v118 = 2;
                    LocaleNullStringFromArrayInPoolTestArray = &v21[v48];
                    v47 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 96LL);
LABEL_67:
                    v113 = 2;
                    LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 6) + 2 * v47);
                    v115 = LocaleNullStringFromArrayInPool;
LABEL_29:
                    v33 = 0LL;
                    v34 = v32;
                    if ( !v117 )
                      goto LABEL_30;
                    goto LABEL_80;
                }
                if ( v20 != 7 && v20 - 8 > 1 )
                  goto LABEL_190;
              }
              v117 = 1;
              v74 = GetLocaleNullStringFromArrayInPoolTestArray(v21, *(unsigned int *)(v24 + 24), (v20 - 6) % 7, 0LL);
              v62 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 188LL);
              goto LABEL_140;
            }
            if ( v20 > 0x19 )
            {
              if ( v20 != 26 )
              {
                v97 = v20 - 27;
                if ( v20 != 27 )
                  goto LABEL_223;
              }
            }
            else if ( v20 != 25 )
            {
              if ( v20 == 18 )
                goto LABEL_199;
              if ( v20 == 19 )
                goto LABEL_199;
              v97 = v20 - 20;
              if ( v20 == 20 )
                goto LABEL_199;
LABEL_223:
              v109 = v97 - 1;
              if ( v109 )
              {
                v110 = v109 - 1;
                if ( v110 )
                {
                  if ( v110 - 1 > 1 )
                  {
LABEL_190:
                    v45 = 1004;
                    goto LABEL_55;
                  }
                }
              }
            }
          }
        }
        else
        {
          if ( v20 > 0x2F )
          {
            if ( v20 <= 0x36 )
            {
              if ( v20 != 54 )
              {
                if ( v20 == 48 )
                {
                  v71 = *(unsigned __int16 *)(v24 + 2);
                  v122 = 0;
                  v72 = ParseUIntDownTempBuffer(v71, v127);
                  v21 = qword_1803AECF0;
                  v31 = 0LL;
                  LOWORD(v32) = 0;
                  LocaleNullStringFromArrayInPoolTestArray = (const WCHAR *)v72;
                  v113 = 0;
                  LocaleNullStringFromArrayInPool = v115;
                  v118 = 0;
                  goto LABEL_29;
                }
                if ( v20 != 49 && v20 != 50 && v20 != 51 && v20 - 52 > 1 )
                  goto LABEL_190;
              }
            }
            else if ( v20 != 55 )
            {
              switch ( v20 )
              {
                case '8':
                  v90 = a2[18] < 6;
                  LOWORD(v32) = 2;
                  v91 = *(unsigned int *)(v24 + 44);
                  v118 = 2;
                  LocaleNullStringFromArrayInPoolTestArray = &v21[v91];
                  v92 = *((_QWORD *)a2 + 5);
                  if ( v90 )
                  {
                    v31 = 0LL;
                    LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 6)
                                                                      + 2LL * *(unsigned int *)(v92 + 260)
                                                                      + 2);
                  }
                  else
                  {
                    v31 = 2LL;
                    LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 6)
                                                                      + 2LL * *(unsigned int *)(v92 + 320));
                  }
                  v115 = LocaleNullStringFromArrayInPool;
                  v113 = v31;
                  goto LABEL_29;
                case '9':
LABEL_23:
                  if ( v22 != 1 )
                  {
                    v93 = *(_DWORD *)(v24 + 20);
                    if ( v93 || v22 == 3 )
                    {
                      v114 = v20;
                      PtrCalDataArray = GetPtrCalDataArray(v22, (__int64)v21, v93);
                      v25 = v115;
                      LocaleNullStringFromArrayInPoolTestArray = (const WCHAR *)PtrCalDataArray;
                      v95 = v113;
                      v32 = v118;
                      v21 = qword_1803AECF0;
                    }
                    else
                    {
                      v25 = 0LL;
                      if ( v20 == 57 )
                        v94 = *(unsigned int *)(v24 + 48);
                      else
                        v94 = *(unsigned int *)(v24 + 16);
                      LocaleNullStringFromArrayInPoolTestArray = &v21[v94];
                      v95 = 2;
                      v32 = 2;
                    }
                    v65 = v114;
                    v113 = v95;
                    v115 = v25;
                    v118 = v32;
                    if ( v114 )
                      goto LABEL_106;
                    v31 = v95;
                    LocaleNullStringFromArrayInPool = v25;
                    goto LABEL_29;
                  }
                  v27 = *((_QWORD *)a2 + 5);
                  LocaleNullStringFromArrayInPoolTestArray = &word_1802A2938;
                  if ( v20 == 57 )
                    v29 = *(unsigned int *)(v27 + 268);
                  else
                    v29 = *(unsigned int *)(v27 + 264);
LABEL_26:
                  LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 6) + 2 * v29 + 2);
                  break;
                case ':':
                  if ( dword_1803AECD4 < 4 )
                    LocaleNullStringFromArrayInPoolTestArray = (const WCHAR *)&unk_1802A59A0;
                  else
                    LocaleNullStringFromArrayInPoolTestArray = &v21[*(unsigned int *)(v24 + 56) + 1];
                  if ( a2[18] >= 4 )
                  {
                    v29 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 304LL);
                    goto LABEL_26;
                  }
                  LocaleNullStringFromArrayInPool = L"dddd, MMMM dd";
                  break;
                default:
                  if ( v20 - 59 > 1 || v22 != 3 )
                    goto LABEL_190;
LABEL_105:
                  v63 = *(_DWORD *)(v24 + 20);
                  v114 = v20;
                  v64 = GetPtrCalDataArray(v22, (__int64)v21, v63);
                  v21 = qword_1803AECF0;
                  LocaleNullStringFromArrayInPoolTestArray = (const WCHAR *)v64;
                  v65 = v20;
LABEL_106:
                  for ( i = 1; i < (unsigned int)*LocaleNullStringFromArrayInPoolTestArray + 1; ++i )
                  {
                    if ( v119 == 3 && gpapsJapaneseEraItems )
                      v67 = *(const wchar_t **)(gpapsJapaneseEraItems + 8LL * i);
                    else
                      v67 = &v21[*(unsigned int *)&LocaleNullStringFromArrayInPoolTestArray[2 * i - 1]];
                    if ( v65 == 3 )
                    {
                      v111 = v67[5];
                      v112 = -v111;
                      if ( v111 >= 0 )
                        v112 = v111 + 1;
                      v69 = ParseUIntDownTempBuffer(v112, v127);
                      v68 = v119;
                    }
                    else
                    {
                      v68 = v119;
                      v69 = GetEraNameCountedString(v119, v26, v67[1], v65) + 2;
                    }
                    if ( a7 )
                    {
                      v70 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v69, v68, 0LL, a8);
                    }
                    else if ( a5 )
                    {
                      if ( a6 == 1 )
                        v70 = a1(v69, v68);
                      else
                        v70 = ((__int64 (__fastcall *)(__int64))a1)(v69);
                    }
                    else
                    {
                      v70 = NlsDispatchAnsiEnumProc(*a2, a1, v116, v69, 0LL, v68, 0, 0LL, a6);
                    }
                    if ( v70 != 1 )
                      return 1LL;
                    v21 = qword_1803AECF0;
                    v65 = v114;
                  }
                  goto LABEL_40;
              }
              v31 = 0LL;
              v32 = 0;
LABEL_28:
              v113 = v31;
              v115 = LocaleNullStringFromArrayInPool;
              v118 = v32;
              goto LABEL_29;
            }
            v117 = 1;
            v74 = GetLocaleNullStringFromArrayInPoolTestArray(v21, *(unsigned int *)(v24 + 52), (v20 - 48) % 7, 0LL);
            v62 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 284LL);
LABEL_140:
            LocaleNullStringFromArrayInPoolTestArray = (const WCHAR *)v74;
            goto LABEL_100;
          }
          if ( v20 == 47 )
          {
            v31 = 2LL;
            v32 = 2;
            LocaleNullStringFromArrayInPoolTestArray = &v21[*(unsigned int *)(v24 + 8)];
            LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 6)
                                                              + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 5) + 100LL));
            goto LABEL_28;
          }
          if ( v20 > 0x28 )
          {
            v99 = v20 == 41;
            v100 = v20 - 41;
LABEL_204:
            if ( !v99 )
            {
              v101 = v100 - 1;
              if ( v101 )
              {
                v102 = v101 - 1;
                if ( v102 )
                {
                  v103 = v102 - 1;
                  if ( v103 )
                  {
                    if ( v103 - 1 > 1 )
                      goto LABEL_190;
                  }
                }
              }
            }
LABEL_209:
            v104 = *((_QWORD *)a2 + 5);
            v105 = v26[9];
            v117 = 1;
            v120 &= -(*(_DWORD *)(v104 + 208) != 0);
            v106 = v120;
            LocaleNullStringFromArrayInPoolTestArray = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(
                                                                        v21,
                                                                        v105,
                                                                        v20 - 34,
                                                                        0LL);
            if ( !v106 )
              v60 = *(_DWORD *)(v107 + 200);
            goto LABEL_99;
          }
          if ( v20 == 40 )
            goto LABEL_209;
          if ( v20 != 33 )
          {
            v100 = v20 - 34;
            v99 = v20 == 34;
            goto LABEL_204;
          }
        }
        v56 = *((_QWORD *)a2 + 5);
        v57 = v26[8];
        v117 = 1;
        v120 &= -(*(_DWORD *)(v56 + 204) != 0);
        v58 = v120;
        LocaleNullStringFromArrayInPoolTestArray = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(
                                                                    v21,
                                                                    v57,
                                                                    v20 - 21,
                                                                    0LL);
        if ( !v58 )
          v60 = *(_DWORD *)(v61 + 196);
LABEL_99:
        v62 = v60;
LABEL_100:
        LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(
                                                             *((_QWORD *)a2 + 6),
                                                             v62,
                                                             v59);
        v34 = 0;
        v118 = 0;
LABEL_101:
        v31 = 0LL;
        v115 = LocaleNullStringFromArrayInPool;
        v113 = 0;
        v33 = 0LL;
LABEL_80:
        if ( !*LocaleNullStringFromArrayInPoolTestArray )
        {
          LocaleNullStringFromArrayInPoolTestArray = &word_1802A2938;
LABEL_31:
          v35 = v119;
          if ( v122 && (v119 == 1 || !v123) )
          {
            v33 = (STRSAFE_PCNZWCH)*((_QWORD *)a2 + 6);
            LocaleNullStringFromArrayInPoolTestArray = LocaleNullStringFromArrayInPool;
            v34 = v31;
          }
          goto LABEL_34;
        }
LABEL_30:
        v33 = v21;
        if ( !*LocaleNullStringFromArrayInPoolTestArray )
          goto LABEL_31;
        v35 = v119;
LABEL_34:
        v36 = *LocaleNullStringFromArrayInPoolTestArray;
        if ( v34 )
        {
          v115 = LocaleNullStringFromArrayInPoolTestArray;
          v41 = (unsigned int *)(LocaleNullStringFromArrayInPoolTestArray + 1);
          v42 = &v41[v36];
          while ( v41 < v42 )
          {
            v43 = &v33[*v41 + 1];
            if ( *v43 )
            {
              if ( a7 )
              {
                v44 = ((__int64 (__fastcall *)(const wchar_t *, _QWORD, _QWORD, __int64))a1)(v43, v35, 0LL, a8);
              }
              else if ( a5 )
              {
                v44 = a6 == 1
                    ? ((__int64 (__fastcall *)(const wchar_t *, _QWORD, const wchar_t *, _QWORD))a1)(v43, v35, v25, 0LL)
                    : ((__int64 (__fastcall *)(const wchar_t *, __int64, const wchar_t *, _QWORD))a1)(
                        v43,
                        v31,
                        v25,
                        0LL);
              }
              else
              {
                v44 = NlsDispatchAnsiEnumProc(*a2, a1, v116, v43, 0LL, v35, 0, 0LL, a6);
              }
              if ( v44 != 1 )
                return 1LL;
            }
            v35 = v119;
            ++v41;
          }
        }
        else
        {
          if ( !(_WORD)v36 )
            goto LABEL_40;
          if ( a7 )
          {
            v37 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, __int64))a1)(
                    LocaleNullStringFromArrayInPoolTestArray,
                    v35,
                    0LL,
                    a8);
          }
          else if ( a5 )
          {
            if ( a6 == 1 )
              v37 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, const wchar_t *, _QWORD))a1)(
                      LocaleNullStringFromArrayInPoolTestArray,
                      v35,
                      v25,
                      0LL);
            else
              v37 = ((__int64 (__fastcall *)(const WCHAR *, __int64, const wchar_t *, _QWORD))a1)(
                      LocaleNullStringFromArrayInPoolTestArray,
                      v31,
                      v25,
                      0LL);
          }
          else
          {
            v37 = NlsDispatchAnsiEnumProc(*a2, a1, v116, LocaleNullStringFromArrayInPoolTestArray, 0LL, v35, 0, 0LL, a6);
          }
          if ( v37 != 1 )
            return 1LL;
        }
        v21 = qword_1803AECF0;
LABEL_40:
        v18 = v121;
        p_Destination = (unsigned __int16 *)++v124;
      }
    }
    while ( p_Destination < (unsigned __int16 *)v18 )
    {
      v52 = *p_Destination;
      v53 = (const wchar_t *)GetLocaleNullStringFromArrayInPoolTestArray(
                               *((_QWORD *)a2 + 6),
                               *(unsigned int *)(*((_QWORD *)a2 + 5) + 212LL),
                               v52 - 1,
                               v15);
      if ( !*v53 )
      {
        v73 = GetCalendar(a2, v52);
        v54 = v116;
        if ( v73 )
          v53 = &qword_1803AECF0[*(unsigned int *)(v73 + 40) + 1];
      }
      if ( a7 )
      {
        v55 = ((__int64 (__fastcall *)(const wchar_t *, _QWORD, _QWORD, __int64))a1)(v53, v52, 0LL, a8);
      }
      else if ( a5 )
      {
        v55 = a6 == 1 ? a1(v53, v52) : ((__int64 (__fastcall *)(const wchar_t *))a1)(v53);
      }
      else
      {
        v55 = NlsDispatchAnsiEnumProc(*a2, a1, v54, v53, 0LL, v52, 0, 0LL, a6);
      }
      if ( v55 != 1 )
        break;
      v18 = v121;
      ++p_Destination;
    }
  }
  return 1LL;
}
