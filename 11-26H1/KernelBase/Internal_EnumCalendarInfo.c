/*
 * XREFs of Internal_EnumCalendarInfo @ 0x180081E80
 * Callers:
 *     EnumCalendarInfoExEx @ 0x180081E00 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoW @ 0x180115C00 (EnumCalendarInfoW.c)
 *     EnumCalendarInfoExW @ 0x18013D680 (EnumCalendarInfoExW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x180080F38 (GetLocaleNullStringFromArrayInPool.c)
 *     GetPtrCalDataArray @ 0x180080F70 (GetPtrCalDataArray.c)
 *     GetCalendar @ 0x180081100 (GetCalendar.c)
 *     GetEraNameCountedString @ 0x180081160 (GetEraNameCountedString.c)
 *     GetLocaleNullStringFromArrayInPoolTestArray @ 0x1800814A8 (GetLocaleNullStringFromArrayInPoolTestArray.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800814E0 (NlsDispatchAnsiEnumProc.c)
 *     ParseUIntDownTempBuffer @ 0x1800816A0 (ParseUIntDownTempBuffer.c)
 *     NlsIsUserDefaultLocale @ 0x180082DD0 (NlsIsUserDefaultLocale.c)
 *     GetTwoDigitYearInfo @ 0x180083068 (GetTwoDigitYearInfo.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumCalendarInfo(
        __int64 (__fastcall *a1)(PVOID),
        unsigned int *a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned __int64 v12; // r8
  int v13; // ecx
  unsigned __int64 v14; // r9
  int v15; // r10d
  unsigned int v16; // r15d
  unsigned __int16 *v17; // r13
  unsigned int v18; // r11d
  unsigned int v19; // r8d
  unsigned int v20; // ebx
  __int64 v21; // rsi
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // ax
  __int64 v24; // r13
  __int64 v25; // rcx
  const WCHAR *v26; // rbx
  __int64 v27; // rcx
  const wchar_t *v28; // rcx
  __int64 v29; // rdx
  __int16 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int16 v33; // cx
  __int64 v34; // r13
  WCHAR v35; // ax
  int v36; // eax
  __int64 v38; // rcx
  __int64 v39; // rdx
  unsigned __int16 *i; // rax
  unsigned int *v41; // r14
  unsigned int *v42; // rsi
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // eax
  bool v46; // zf
  DWORD v47; // ecx
  unsigned int v48; // ebx
  const WCHAR *v49; // rax
  int v50; // eax
  bool v51; // zf
  int v52; // eax
  __int64 v53; // r11
  unsigned int v54; // edx
  int v55; // r14d
  int v56; // r8d
  unsigned int v57; // r10d
  __int64 v58; // r11
  unsigned int v59; // edx
  unsigned int v60; // esi
  const WCHAR *v61; // rbx
  unsigned int v62; // r10d
  int v63; // eax
  __int64 PtrCalDataArray; // rax
  unsigned __int16 *v65; // rbx
  __int64 v66; // r14
  unsigned __int16 j; // si
  __int64 v68; // rdx
  const WCHAR *v69; // rax
  int v70; // eax
  int v71; // eax
  const WCHAR *v72; // rax
  __int64 v73; // rax
  __int64 LocaleNullStringFromArrayInPoolTestArray; // rax
  unsigned int v75; // ebx
  __int64 v76; // r8
  __int64 Calendar; // rax
  const WCHAR *v78; // rax
  int v79; // eax
  WCHAR *v80; // rcx
  WCHAR *v81; // rcx
  __int64 v82; // rax
  unsigned __int16 v83; // bx
  __int64 v84; // rcx
  __int64 v85; // rax
  errno_t v86; // eax
  unsigned __int16 v87; // cx
  __int64 v88; // rbx
  __int64 v89; // rax
  unsigned int v90; // r8d
  __int64 v91; // rax
  int v92; // r8d
  unsigned __int16 *p_Destination; // rcx
  unsigned int v94; // eax
  bool v95; // zf
  unsigned int v96; // eax
  unsigned int v97; // eax
  unsigned int v98; // eax
  unsigned int v99; // eax
  __int64 v100; // r11
  unsigned int v101; // edx
  int v102; // r14d
  __int64 v103; // r11
  unsigned int v104; // eax
  unsigned int v105; // eax
  __int16 v106; // cx
  unsigned __int16 v107; // ax
  unsigned int v108; // [rsp+50h] [rbp-B0h]
  int v109; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v110; // [rsp+5Ch] [rbp-A4h]
  unsigned int v111; // [rsp+60h] [rbp-A0h]
  const WCHAR *LocaleNullStringFromArrayInPool; // [rsp+68h] [rbp-98h]
  _WORD *v113; // [rsp+70h] [rbp-90h]
  unsigned __int16 v114; // [rsp+78h] [rbp-88h]
  int v115; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v116; // [rsp+80h] [rbp-80h]
  int v117; // [rsp+88h] [rbp-78h]
  int v118; // [rsp+8Ch] [rbp-74h]
  __int16 Destination; // [rsp+90h] [rbp-70h] BYREF
  _WORD v120[15]; // [rsp+92h] [rbp-6Eh] BYREF
  WCHAR v121[80]; // [rsp+B0h] [rbp-50h] BYREF

  if ( !a2 || !a1 )
    goto LABEL_78;
  v115 = (a4 & 0x10000000) != 0;
  if ( a3 != -1 )
  {
    if ( (unsigned int)NlsIsUserDefaultLocale(a2)
      && a3
      && (v109 = 0, (unsigned int)GetLocaleInfoHelper(a2, 536875017LL, &v109, 2LL))
      && v109 == a3 )
    {
      LOWORD(v13) = a3;
LABEL_9:
      if ( (_WORD)v13 )
      {
        v14 = (unsigned __int64)v120;
        v118 = 0;
        v113 = v120;
        Destination = a3;
        goto LABEL_11;
      }
    }
    else
    {
      v38 = *((_QWORD *)a2 + 6);
      v39 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 124LL);
      v12 = v38 + 2 * (v39 + *(unsigned __int16 *)(v38 + 2 * v39));
      for ( i = (unsigned __int16 *)(v38 + 2 + 2 * v39); (unsigned __int64)i <= v12; ++i )
      {
        v13 = *i;
        if ( a3 == v13 )
          goto LABEL_9;
      }
    }
LABEL_78:
    v47 = 87;
LABEL_79:
    SetLastError_0(v47);
    return 0LL;
  }
  v82 = *((_QWORD *)a2 + 5);
  v83 = 14;
  v109 = 0;
  v84 = *(unsigned int *)(v82 + 124);
  v85 = *((_QWORD *)a2 + 6);
  if ( *(_WORD *)(v85 + 2 * v84) <= 0xEu )
    v83 = *(_WORD *)(v85 + 2 * v84);
  v86 = memcpy_s(&Destination, 0x1EuLL, (const void *const)(v85 + 2 + 2 * v84), 2LL * v83);
  if ( v86 )
    Destination = 0;
  v87 = 0;
  if ( !v86 )
    v87 = v83;
  v88 = v87;
  v113 = &v120[v87 - 1];
  if ( (unsigned int)GetLocaleInfoHelper(a2, 536875017LL, &v109, 2LL) )
  {
    v14 = (unsigned __int64)&v120[v88 - 1];
    p_Destination = (unsigned __int16 *)&Destination;
    if ( (unsigned __int64)&Destination >= v14 )
      goto LABEL_209;
    do
    {
      if ( v109 == *p_Destination )
        break;
      ++p_Destination;
    }
    while ( (unsigned __int64)p_Destination < v14 );
    if ( (unsigned __int64)p_Destination >= v14 )
    {
LABEL_209:
      *(_WORD *)v14 = v109;
      v14 = (unsigned __int64)&v120[v88];
      v113 = (_WORD *)v14;
    }
  }
  else
  {
    v14 = (unsigned __int64)v113;
  }
  v118 = 1;
LABEL_11:
  v15 = a4;
  v111 = a4;
  v16 = a4 & 0xFFFFFFF;
  v17 = (unsigned __int16 *)&Destination;
  v116 = (unsigned __int16 *)&Destination;
  if ( v16 == 1 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v17 >= v14 )
        return 1LL;
      v48 = *v17;
      v49 = ParseUIntDownTempBuffer(v48, (unsigned __int64)v121);
      if ( a7 )
        break;
      if ( !a5 )
      {
        v71 = NlsDispatchAnsiEnumProc(*a2, a1, v111, v49, 0LL, v48, 0, 0LL, a6);
LABEL_139:
        v51 = v71 == 1;
        goto LABEL_92;
      }
      if ( a6 == 1 )
        v50 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD))a1)(v49, v48);
      else
        v50 = a1((PVOID)v49);
      v51 = v50 == 1;
LABEL_92:
      if ( !v51 )
        return 1LL;
      v14 = (unsigned __int64)v113;
      ++v17;
    }
    v71 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, __int64))a1)(v49, v48, 0LL, a8);
    goto LABEL_139;
  }
  if ( v16 != 2 )
  {
    if ( v16 == 48 && v15 >= 0 )
    {
      while ( 1 )
      {
        if ( (unsigned __int64)v17 >= v14 )
          return 1LL;
        v75 = *v17;
        if ( (unsigned int)GetTwoDigitYearInfo(
                             *v17,
                             v121,
                             v12,
                             L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
          || (unsigned int)GetTwoDigitYearInfo(
                             v75,
                             v121,
                             v76,
                             L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
        {
          if ( a7 )
          {
            v81 = v121;
            goto LABEL_175;
          }
          if ( !a5 )
          {
            v79 = NlsDispatchAnsiEnumProc(*a2, a1, v111, v121, 0LL, v75, 0, 0LL, a6);
            goto LABEL_171;
          }
          v80 = v121;
        }
        else
        {
          Calendar = GetCalendar((__int64)a2, v75);
          if ( !Calendar || !*(_WORD *)(Calendar + 2) )
            goto LABEL_172;
          v78 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(Calendar + 2), (unsigned __int64)v121);
          if ( a7 )
          {
            v81 = (WCHAR *)v78;
LABEL_175:
            v79 = ((__int64 (__fastcall *)(WCHAR *, _QWORD, _QWORD, __int64))a1)(v81, v75, 0LL, a8);
            goto LABEL_171;
          }
          if ( !a5 )
          {
            v79 = NlsDispatchAnsiEnumProc(*a2, a1, v111, v78, 0LL, v75, 0, 0LL, a6);
            goto LABEL_171;
          }
          v80 = (WCHAR *)v78;
        }
        if ( a6 == 1 )
          v79 = ((__int64 (__fastcall *)(WCHAR *, _QWORD))a1)(v80, v75);
        else
          v79 = a1(v80);
LABEL_171:
        if ( v79 != 1 )
          return 1LL;
LABEL_172:
        v14 = (unsigned __int64)v113;
        ++v17;
      }
    }
    LocaleNullStringFromArrayInPool = 0LL;
    v18 = v16 - 6;
    v109 = 0;
    v19 = v16 - 21;
    v20 = v16 - 34;
    HIWORD(v108) = 0;
    v21 = qword_1803AFC90;
    v117 = 1;
    while ( 1 )
    {
      if ( (unsigned __int64)v17 >= v14 )
        return 1LL;
      v22 = *v17;
      v114 = v22;
      if ( v22 )
      {
        v110 = v22;
        if ( v22 <= (unsigned int)(unsigned __int16)word_1803AFC6E && qword_1803AFC98 && v22 <= 0x18u )
          break;
      }
LABEL_63:
      v116 = ++v17;
    }
    if ( v22 == 6 )
    {
      v23 = *((_WORD *)a2 + 41);
    }
    else if ( v22 == 22 )
    {
      v23 = *((_WORD *)a2 + 42);
    }
    else
    {
      v23 = v22;
    }
    v24 = qword_1803AFC98 + (unsigned __int16)word_1803AFC72 * (unsigned __int16)(v23 - 1);
    if ( !v24 )
    {
LABEL_62:
      v17 = v116;
      goto LABEL_63;
    }
    if ( v16 > 0x20 )
    {
      if ( v16 > 0x2F )
      {
        if ( v16 <= 0x36 )
        {
          if ( v16 != 54 )
          {
            if ( v16 == 48 )
            {
              v117 = 0;
              v72 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v24 + 2), (unsigned __int64)v121);
              v21 = qword_1803AFC90;
              v29 = 0LL;
              HIWORD(v108) = 0;
              v30 = 0;
              v26 = v72;
LABEL_49:
              v33 = v30;
              if ( !v109 )
                goto LABEL_50;
              goto LABEL_106;
            }
            if ( v16 != 49 && v16 != 50 && v16 != 51 && v16 - 52 > 1 )
              goto LABEL_207;
          }
        }
        else if ( v16 != 55 )
        {
          if ( v16 != 56 )
          {
            if ( v16 == 57 )
            {
              v14 = 3LL;
LABEL_31:
              if ( v22 == 1 )
              {
                v25 = 268LL;
                v26 = &word_1802A5FA4;
                if ( v16 != 57 )
                  v25 = 264LL;
                v27 = *(unsigned int *)(v25 + *((_QWORD *)a2 + 5));
                goto LABEL_35;
              }
              v90 = *(_DWORD *)(v24 + 20);
              if ( !v90 && v22 != 3 )
              {
                v91 = 48LL;
                v30 = 2;
                if ( v16 != 57 )
                  v91 = 16LL;
                v32 = 0LL;
                v29 = 2LL;
                v26 = (const WCHAR *)(v21 + 2LL * *(unsigned int *)(v91 + v24));
                goto LABEL_194;
              }
              PtrCalDataArray = GetPtrCalDataArray(v22, v21, v90);
              v65 = (unsigned __int16 *)PtrCalDataArray;
LABEL_123:
              v66 = PtrCalDataArray;
              for ( j = 1; j < (unsigned int)*v65 + 1; ++j )
              {
                if ( v114 == 3 && gpapsJapaneseEraItems )
                  v68 = *(_QWORD *)(gpapsJapaneseEraItems + 8LL * j);
                else
                  v68 = qword_1803AFC90 + 2LL * *(unsigned int *)(v66 + 4LL * j - 2);
                if ( v16 == 3 )
                {
                  v106 = *(_WORD *)(v68 + 10);
                  v107 = -v106;
                  if ( v106 >= 0 )
                    v107 = v106 + 1;
                  v69 = ParseUIntDownTempBuffer(v107, (unsigned __int64)v121);
                }
                else
                {
                  v69 = (const WCHAR *)(GetEraNameCountedString(v110, v24, *(unsigned __int16 *)(v68 + 2), v16) + 2);
                }
                if ( a7 )
                {
                  v70 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, __int64))a1)(v69, v110, 0LL, a8);
                }
                else if ( a5 )
                {
                  if ( a6 == 1 )
                    v70 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD))a1)(v69, v110);
                  else
                    v70 = a1((PVOID)v69);
                }
                else
                {
                  v70 = NlsDispatchAnsiEnumProc(*a2, a1, v111, v69, 0LL, v110, 0, 0LL, a6);
                }
                if ( v70 != 1 )
                  return 1LL;
              }
              goto LABEL_60;
            }
            if ( v16 == 58 )
            {
              if ( dword_1803AFC74 < 4 )
                v26 = (const WCHAR *)&unk_1802A92D4;
              else
                v26 = (const WCHAR *)(v21 + 2 * (*(unsigned int *)(v24 + 56) + 1LL));
              if ( a2[18] < 4 )
              {
                v28 = L"dddd, MMMM dd";
                goto LABEL_36;
              }
              v27 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 304LL);
LABEL_35:
              v28 = (const wchar_t *)(*((_QWORD *)a2 + 6) + 2LL + 2 * v27);
LABEL_36:
              LocaleNullStringFromArrayInPool = v28;
              v29 = 0LL;
              HIWORD(v108) = 0;
              v30 = 0;
              goto LABEL_49;
            }
            if ( v16 - 59 > 1 || v22 != 3 )
              goto LABEL_207;
LABEL_122:
            PtrCalDataArray = GetPtrCalDataArray(v22, v21, *(_DWORD *)(v24 + 20));
            v65 = (unsigned __int16 *)PtrCalDataArray;
            goto LABEL_123;
          }
          v30 = 2;
          v26 = (const WCHAR *)(v21 + 2LL * *(unsigned int *)(v24 + 44));
          v89 = *((_QWORD *)a2 + 5);
          if ( a2[18] < 6 )
          {
            v32 = *((_QWORD *)a2 + 6) + 2LL + 2LL * *(unsigned int *)(v89 + 260);
            v29 = 0LL;
LABEL_194:
            HIWORD(v108) = WORD1(v29);
            goto LABEL_48;
          }
          v31 = *(unsigned int *)(v89 + 320);
          goto LABEL_84;
        }
        v109 = 1;
        LocaleNullStringFromArrayInPoolTestArray = GetLocaleNullStringFromArrayInPoolTestArray(
                                                     v21,
                                                     *(_DWORD *)(v24 + 52),
                                                     (v16 - 48) % 7);
        v59 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 284LL);
        goto LABEL_156;
      }
      if ( v16 == 47 )
      {
        v30 = 2;
        v26 = (const WCHAR *)(v21 + 2LL * *(unsigned int *)(v24 + 8));
        v31 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 100LL);
LABEL_84:
        v29 = 2LL;
        HIWORD(v108) = 0;
        goto LABEL_47;
      }
      if ( v16 > 0x28 )
      {
        v95 = v16 == 41;
        v96 = v16 - 41;
      }
      else
      {
        if ( v16 == 40 )
        {
LABEL_225:
          v100 = *((_QWORD *)a2 + 5);
          v101 = *(_DWORD *)(v24 + 36);
          v109 = 1;
          v115 &= -(*(_DWORD *)(v100 + 208) != 0);
          v102 = v115;
          v26 = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(v21, v101, v20);
          if ( !v102 )
            v57 = *(_DWORD *)(v103 + 200);
          v56 = v16 - 34;
          goto LABEL_103;
        }
        if ( v16 == 33 )
          goto LABEL_101;
        v96 = v16 - 34;
        v95 = v16 == 34;
      }
      if ( !v95 )
      {
        v97 = v96 - 1;
        if ( v97 )
        {
          v98 = v97 - 1;
          if ( v98 )
          {
            v99 = v98 - 1;
            if ( v99 )
            {
              if ( v99 - 1 > 1 )
                goto LABEL_207;
            }
          }
        }
      }
      goto LABEL_225;
    }
    if ( v16 == 32 )
      goto LABEL_101;
    if ( v16 <= 0x11 )
    {
      if ( v16 != 17 )
      {
        if ( v16 <= 0xA )
        {
          if ( v16 != 10 )
          {
            v14 = 3LL;
            switch ( v16 )
            {
              case 3u:
                goto LABEL_122;
              case 4u:
                goto LABEL_31;
              case 5u:
                v26 = (const WCHAR *)(v21 + 2LL * *(unsigned int *)(v24 + 4));
                v31 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 92LL);
LABEL_46:
                LOWORD(v108) = 2;
                v30 = 2;
                v29 = v108;
LABEL_47:
                v32 = *((_QWORD *)a2 + 6) + 2 * v31;
LABEL_48:
                LocaleNullStringFromArrayInPool = (const WCHAR *)v32;
                goto LABEL_49;
              case 6u:
                v26 = (const WCHAR *)(v21 + 2LL * *(unsigned int *)(v24 + 12));
                v31 = *(unsigned int *)(*((_QWORD *)a2 + 5) + 96LL);
                goto LABEL_46;
            }
            if ( v16 != 7 && v16 - 8 > 1 )
              goto LABEL_207;
          }
LABEL_198:
          v109 = 1;
          v26 = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(v21, *(_DWORD *)(v24 + 24), v18 % 7);
          LocaleNullStringFromArrayInPool = (const WCHAR *)GetLocaleNullStringFromArrayInPool(
                                                             *((_QWORD *)a2 + 6),
                                                             *(_DWORD *)(*((_QWORD *)a2 + 5) + 188LL),
                                                             v92);
          goto LABEL_105;
        }
        if ( v16 == 11 || v16 == 12 || v16 == 13 )
          goto LABEL_198;
        if ( v16 != 14 && v16 - 15 > 1 )
          goto LABEL_207;
      }
LABEL_216:
      v109 = 1;
      LocaleNullStringFromArrayInPoolTestArray = GetLocaleNullStringFromArrayInPoolTestArray(
                                                   v21,
                                                   *(_DWORD *)(v24 + 28),
                                                   (v16 - 13) % 7);
      v59 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 192LL);
LABEL_156:
      v26 = (const WCHAR *)LocaleNullStringFromArrayInPoolTestArray;
      goto LABEL_104;
    }
    if ( v16 > 0x19 )
    {
      if ( v16 == 26 || (v94 = v16 - 27, v16 == 27) )
      {
LABEL_101:
        v53 = *((_QWORD *)a2 + 5);
        v54 = *(_DWORD *)(v24 + 32);
        v109 = 1;
        v115 &= -(*(_DWORD *)(v53 + 204) != 0);
        v55 = v115;
        v26 = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(v21, v54, v19);
        if ( !v55 )
          v57 = *(_DWORD *)(v58 + 196);
LABEL_103:
        v59 = v57;
LABEL_104:
        LocaleNullStringFromArrayInPool = (const WCHAR *)GetLocaleNullStringFromArrayInPool(
                                                           *((_QWORD *)a2 + 6),
                                                           v59,
                                                           v56);
LABEL_105:
        v29 = 0LL;
        v33 = 0;
        HIWORD(v108) = 0;
LABEL_106:
        if ( !*v26 )
        {
          v34 = 0LL;
          v26 = &word_1802A5FA4;
          goto LABEL_51;
        }
LABEL_50:
        v34 = v21;
LABEL_51:
        v35 = *v26;
        if ( !*v26 )
        {
          if ( v117 && (v114 == 1 || !v118) )
          {
            v33 = v29;
            v34 = *((_QWORD *)a2 + 6);
            v26 = LocaleNullStringFromArrayInPool;
            v35 = *LocaleNullStringFromArrayInPool;
          }
          else
          {
            v35 = 0;
          }
        }
        if ( !v33 )
        {
          if ( !v35 )
          {
LABEL_61:
            v14 = (unsigned __int64)v113;
            v18 = v16 - 6;
            v20 = v16 - 34;
            v19 = v16 - 21;
            goto LABEL_62;
          }
          if ( a7 )
          {
            v36 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, __int64))a1)(v26, v110, 0LL, a8);
          }
          else if ( a5 )
          {
            if ( a6 == 1 )
              v36 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, unsigned __int64))a1)(v26, v110, 0LL, v14);
            else
              v36 = ((__int64 (__fastcall *)(const WCHAR *, __int64, _QWORD, unsigned __int64))a1)(v26, v29, 0LL, v14);
          }
          else
          {
            v36 = NlsDispatchAnsiEnumProc(*a2, a1, v111, v26, 0LL, v110, 0, 0LL, a6);
          }
          if ( v36 != 1 )
            return 1LL;
LABEL_60:
          v21 = qword_1803AFC90;
          goto LABEL_61;
        }
        v41 = (unsigned int *)(v26 + 1);
        LocaleNullStringFromArrayInPool = v26;
        v42 = (unsigned int *)((char *)v26 + ((4LL * v35) | 2));
        while ( 1 )
        {
          if ( v41 >= v42 )
            goto LABEL_60;
          v43 = *v41;
          if ( *(_WORD *)(v34 + 2 * v43 + 2) )
            break;
LABEL_77:
          ++v41;
        }
        v44 = v34 + 2 * v43 + 2;
        if ( a7 )
        {
          v45 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v44, v110, 0LL, a8);
        }
        else
        {
          if ( a5 )
          {
            if ( a6 == 1 )
              v52 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, unsigned __int64))a1)(v44, v110, 0LL, v14);
            else
              v52 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, unsigned __int64))a1)(v44, v29, 0LL, v14);
            v46 = v52 == 1;
LABEL_76:
            if ( !v46 )
              return 1LL;
            goto LABEL_77;
          }
          v45 = NlsDispatchAnsiEnumProc(*a2, a1, v111, (const WCHAR *)(v34 + 2 * v43 + 2), 0LL, v110, 0, 0LL, a6);
        }
        v46 = v45 == 1;
        goto LABEL_76;
      }
    }
    else
    {
      switch ( v16 )
      {
        case 0x19u:
          goto LABEL_101;
        case 0x12u:
          goto LABEL_216;
        case 0x13u:
          goto LABEL_216;
      }
      v94 = v16 - 20;
      if ( v16 == 20 )
        goto LABEL_216;
    }
    v104 = v94 - 1;
    if ( !v104 )
      goto LABEL_101;
    v105 = v104 - 1;
    if ( !v105 || v105 - 1 <= 1 )
      goto LABEL_101;
LABEL_207:
    v47 = 1004;
    goto LABEL_79;
  }
  while ( (unsigned __int64)v17 < v14 )
  {
    v60 = *v17;
    v61 = (const WCHAR *)GetLocaleNullStringFromArrayInPoolTestArray(
                           *((_QWORD *)a2 + 6),
                           *(_DWORD *)(*((_QWORD *)a2 + 5) + 212LL),
                           v60 - 1);
    if ( !*v61 )
    {
      v73 = GetCalendar((__int64)a2, v60);
      v62 = v111;
      if ( v73 )
        v61 = (const WCHAR *)(qword_1803AFC90 + 2 + 2LL * *(unsigned int *)(v73 + 40));
    }
    if ( a7 )
    {
      v63 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, __int64))a1)(v61, v60, 0LL, a8);
    }
    else if ( a5 )
    {
      v63 = a6 == 1 ? ((__int64 (__fastcall *)(const WCHAR *, _QWORD))a1)(v61, v60) : a1((PVOID)v61);
    }
    else
    {
      v63 = NlsDispatchAnsiEnumProc(*a2, a1, v62, v61, 0LL, v60, 0, 0LL, a6);
    }
    if ( v63 != 1 )
      break;
    v14 = (unsigned __int64)v113;
    ++v17;
  }
  return 1LL;
}
