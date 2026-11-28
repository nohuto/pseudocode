/*
 * XREFs of GetCalendarInfoWorker @ 0x18005E040
 * Callers:
 *     NlsSetSingleOverride @ 0x180056948 (NlsSetSingleOverride.c)
 *     GetCalendarInfoEx @ 0x18005DFB0 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x18010E540 (GetCalendarInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     InitJapaneseEraStruct @ 0x180053CBC (InitJapaneseEraStruct.c)
 *     GetEraNameCountedString @ 0x180054E40 (GetEraNameCountedString.c)
 *     GetTwoDigitYearInfo @ 0x18005C96C (GetTwoDigitYearInfo.c)
 *     NlsStrLenW @ 0x18005DEE0 (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 *     GetStringFromArrayInPool @ 0x1800CCD20 (GetStringFromArrayInPool.c)
 *     GetPtrCalDataByEra @ 0x180123858 (GetPtrCalDataByEra.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetCalendarInfoWorker(HANDLE a1, unsigned int a2, __int64 a3, int a4, _WORD *a5, int a6, ULONG *a7)
{
  _WORD *v7; // rbx
  unsigned int v8; // r12d
  void *v9; // r10
  wchar_t *EraNameCountedString; // rdi
  int v13; // esi
  int v14; // r13d
  int v15; // r9d
  __int64 v16; // r14
  __int16 v17; // cx
  unsigned int *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  DWORD v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rcx
  ULONG v24; // r14d
  unsigned __int16 v25; // r11
  int v26; // ebp
  int v27; // ebp
  __int64 v28; // rdx
  signed __int64 v29; // rdi
  __int16 v30; // ax
  _WORD *v31; // rcx
  __int64 result; // rax
  HANDLE *CurrentNlsCache; // rax
  int LocaleInfoHelper; // eax
  _WORD *v35; // rdx
  _WORD *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rax
  ULONG *v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r8
  unsigned __int16 *v59; // r9
  __int64 v60; // r8
  _WORD *PtrCalDataByEra; // rax
  __int16 v62; // ax
  __int64 v63; // rax
  __int64 v64; // rcx
  int v65; // ecx
  int v66; // r9d
  __int64 i; // r10
  __int64 v68; // r8
  __int64 v69; // r10
  _WORD *v70; // rax
  unsigned __int16 v71; // ax
  unsigned __int16 v72; // [rsp+20h] [rbp-128h]
  int v73; // [rsp+28h] [rbp-120h]
  __int64 v74; // [rsp+28h] [rbp-120h]
  int v76; // [rsp+38h] [rbp-110h] BYREF
  int v77; // [rsp+3Ch] [rbp-10Ch]
  int v78; // [rsp+40h] [rbp-108h]
  PULONG Value; // [rsp+48h] [rbp-100h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-F8h] BYREF
  wchar_t v81[80]; // [rsp+60h] [rbp-E8h] BYREF

  v7 = a5;
  v8 = 0;
  v9 = a1;
  v72 = 0;
  v78 = a4 & 0x20000000;
  v77 = a4;
  Value = a7;
  EraNameCountedString = 0LL;
  DestinationString = 0LL;
  v13 = 0;
  if ( (a4 & 0x20000000) != 0 )
  {
    if ( a5 )
      goto LABEL_27;
    v14 = a6;
    if ( a6 || !a7 )
      goto LABEL_27;
  }
  else
  {
    if ( a7 )
      goto LABEL_27;
    v14 = a6;
    if ( a6 < 0 || !a5 && a6 )
      goto LABEL_27;
  }
  v15 = a4 & 0x10000000;
  v16 = a4 & 0xFFFFFFF;
  v73 = v15;
  if ( (_DWORD)v16 != 48 )
  {
    CurrentNlsCache = GetCurrentNlsCache();
    v9 = a1;
    if ( a1 != CurrentNlsCache[2]
      || !a2
      || (v76 = 0, LocaleInfoHelper = GetLocaleInfoHelper(a1, 536875017LL, &v76, 2LL), v9 = a1, !LocaleInfoHelper)
      || v76 != a2 )
    {
      v35 = (_WORD *)(*((_QWORD *)v9 + 6) + 2LL * *(unsigned int *)(*((_QWORD *)v9 + 5) + 124LL));
      v36 = &v35[(unsigned __int16)*v35];
      while ( ++v35 <= v36 )
      {
        if ( a2 == (unsigned __int16)*v35 )
        {
          LOWORD(a2) = *v35;
          goto LABEL_58;
        }
      }
      LOWORD(a2) = 0;
    }
LABEL_58:
    a2 = (unsigned __int16)a2;
    if ( !(_WORD)a2 )
      goto LABEL_27;
    v15 = v73;
  }
  v17 = a2;
  if ( !a2 || a2 > (unsigned __int16)word_1803AECCE || a2 > 0x18 || !qword_1803AECF8 )
    goto LABEL_27;
  if ( v9 )
  {
    if ( a2 == 6 )
    {
      v17 = *((_WORD *)v9 + 41);
    }
    else if ( a2 == 22 )
    {
      v17 = *((_WORD *)v9 + 42);
    }
  }
  v18 = (unsigned int *)(qword_1803AECF8 + (unsigned __int16)word_1803AECD2 * (unsigned __int16)(v17 - 1));
  v74 = (__int64)v18;
  if ( !v18 )
    goto LABEL_27;
  if ( (_DWORD)v16 != 1 )
  {
    switch ( (_DWORD)v16 )
    {
      case 5:
        v22 = v18[1];
        EraNameCountedString = (wchar_t *)qword_1803AECF0;
        if ( (_DWORD)v22 )
          EraNameCountedString = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[v22 + 1]];
        if ( !*EraNameCountedString )
        {
          v23 = *(unsigned int *)(*((_QWORD *)v9 + 5) + 92LL);
LABEL_32:
          EraNameCountedString = (wchar_t *)*((_QWORD *)v9 + 6);
          if ( (_DWORD)v23 )
            EraNameCountedString += *(unsigned int *)&EraNameCountedString[v23 + 1];
        }
        break;
      case 0x21:
LABEL_66:
        v37 = v18[8];
        if ( !(_DWORD)v37
          || (EraNameCountedString = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[2 * v16 - 41 + v37]],
              !*EraNameCountedString) )
        {
          v38 = *((_QWORD *)v9 + 5);
          v39 = *(unsigned int *)(v38 + 204);
          if ( (_DWORD)v39 && v15 )
          {
            EraNameCountedString = (wchar_t *)(*((_QWORD *)v9 + 6)
                                             + 2LL * *(unsigned int *)(*((_QWORD *)v9 + 6) + 2 * (v39 + 2 * v16) - 82));
          }
          else
          {
            v40 = *(unsigned int *)(v38 + 196);
            EraNameCountedString = (wchar_t *)*((_QWORD *)v9 + 6);
            if ( (_DWORD)v40 )
              EraNameCountedString += *(unsigned int *)&EraNameCountedString[2 * v16 - 41 + v40];
          }
        }
        break;
      case 0x2E:
LABEL_71:
        v41 = v18[9];
        if ( !(_DWORD)v41
          || (EraNameCountedString = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[2 * v16 - 67 + v41]],
              !*EraNameCountedString) )
        {
          v42 = *((_QWORD *)v9 + 5);
          v43 = *(unsigned int *)(v42 + 208);
          if ( (_DWORD)v43 && v15 )
          {
            EraNameCountedString = (wchar_t *)*((_QWORD *)v9 + 6);
          }
          else
          {
            v43 = *(unsigned int *)(v42 + 200);
            EraNameCountedString = (wchar_t *)*((_QWORD *)v9 + 6);
            if ( !(_DWORD)v43 )
              break;
          }
          EraNameCountedString += *(unsigned int *)&EraNameCountedString[2 * v16 - 67 + v43];
        }
        break;
      default:
        switch ( (int)v16 )
        {
          case 2:
            v58 = *((_QWORD *)v9 + 6);
            v59 = (unsigned __int16 *)(v58 + 2LL * *(unsigned int *)(*((_QWORD *)v9 + 5) + 212LL));
            if ( *v59 < a2
              || (EraNameCountedString = (wchar_t *)(v58 + 2LL * *(unsigned int *)&v59[2 * a2 - 1]),
                  !*EraNameCountedString)
              || *EraNameCountedString == 0xFEFF )
            {
              EraNameCountedString = (wchar_t *)*((_QWORD *)v9 + 6);
            }
            if ( !*EraNameCountedString )
              EraNameCountedString = (wchar_t *)&qword_1803AECF0[v18[10]];
            goto LABEL_34;
          case 3:
            v60 = v18[5];
            v24 = 10;
            v72 = 0;
            v25 = 0;
            v13 = 2;
            if ( !(_DWORD)v60 && a2 != 3 )
              goto LABEL_37;
            PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(a2, qword_1803AECF0, v60, 0LL);
            if ( !*PtrCalDataByEra )
              goto LABEL_36;
            v62 = PtrCalDataByEra[5];
            if ( v62 >= 0 )
              v25 = v62 + 1;
            else
              v25 = -v62;
            goto LABEL_37;
          case 4:
          case 57:
            v48 = v18[5];
            v72 = 0;
            if ( !(_DWORD)v48 && a2 != 3 )
              goto LABEL_93;
            v70 = (_WORD *)GetPtrCalDataByEra(a2, qword_1803AECF0, v48, 0LL);
            v18 = (unsigned int *)v74;
            if ( *v70 && (v71 = v70[1], (v72 = v71) != 0) )
            {
              EraNameCountedString = (wchar_t *)GetEraNameCountedString(a2, v74, v71, v16);
            }
            else
            {
              v9 = a1;
LABEL_93:
              if ( a2 == 1 )
              {
                v63 = *((_QWORD *)v9 + 5);
                if ( (_DWORD)v16 == 57 )
                  v64 = *(unsigned int *)(v63 + 268);
                else
                  v64 = *(unsigned int *)(v63 + 264);
                EraNameCountedString = (wchar_t *)(*((_QWORD *)v9 + 6) + 2 * v64);
              }
              else
              {
                if ( (_DWORD)v16 == 57 )
                  v49 = v18[12];
                else
                  v49 = v18[4];
                EraNameCountedString = (wchar_t *)qword_1803AECF0;
                if ( (_DWORD)v49 )
                  EraNameCountedString = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[v49 + 1]];
              }
            }
            goto LABEL_34;
          case 6:
            EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1803AECF0, v18[3], 0LL);
            if ( *EraNameCountedString )
              goto LABEL_34;
            v56 = *(unsigned int *)(*((_QWORD *)v9 + 5) + 96LL);
            goto LABEL_117;
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
            v19 = v18[6];
            if ( !(_DWORD)v19
              || (EraNameCountedString = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[2 * v16 - 11 + v19]],
                  !*EraNameCountedString) )
            {
              EraNameCountedString = (wchar_t *)*((_QWORD *)v9 + 6);
              v20 = *(unsigned int *)(*((_QWORD *)v9 + 5) + 188LL);
              if ( (_DWORD)v20 )
                EraNameCountedString += *(unsigned int *)&EraNameCountedString[2 * v16 - 11 + v20];
            }
            goto LABEL_34;
          case 13:
            v52 = v18[6];
            if ( (_DWORD)v52 )
            {
              EraNameCountedString = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[v52 + 1]];
              if ( *EraNameCountedString )
                goto LABEL_34;
            }
            v23 = *(unsigned int *)(*((_QWORD *)v9 + 5) + 188LL);
            goto LABEL_32;
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 19:
            v44 = v18[7];
            if ( !(_DWORD)v44
              || (EraNameCountedString = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[2 * (unsigned __int16)(v16 - 13) + 1 + v44]],
                  !*EraNameCountedString) )
            {
              EraNameCountedString = (wchar_t *)*((_QWORD *)v9 + 6);
              v45 = *(unsigned int *)(*((_QWORD *)v9 + 5) + 192LL);
              if ( (_DWORD)v45 )
                EraNameCountedString += *(unsigned int *)&EraNameCountedString[2 * v16 - 25 + v45];
            }
            goto LABEL_34;
          case 20:
            v51 = v18[7];
            if ( (_DWORD)v51 )
            {
              EraNameCountedString = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[v51 + 1]];
              if ( *EraNameCountedString )
                goto LABEL_34;
            }
            v23 = *(unsigned int *)(*((_QWORD *)v9 + 5) + 192LL);
            goto LABEL_32;
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
          case 31:
          case 32:
            goto LABEL_66;
          case 34:
          case 35:
          case 36:
          case 37:
          case 38:
          case 39:
          case 40:
          case 41:
          case 42:
          case 43:
          case 44:
          case 45:
            goto LABEL_71;
          case 47:
            EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1803AECF0, v18[2], 0LL);
            if ( !*EraNameCountedString )
              EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                                  *(_QWORD *)(v69 + 48),
                                                  *(unsigned int *)(*(_QWORD *)(v69 + 40) + 100LL),
                                                  v68);
            goto LABEL_34;
          case 48:
            v24 = 10;
            if ( (unsigned int)GetTwoDigitYearInfo(
                                 a2,
                                 v81,
                                 (__int64)&_ImageBase,
                                 (__int64)L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax") )
            {
              EraNameCountedString = v81;
            }
            else
            {
              if ( v77 < 0
                || !(unsigned int)GetTwoDigitYearInfo(
                                    a2,
                                    v81,
                                    v50,
                                    (__int64)L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
              {
                v13 = 2;
                v25 = *(_WORD *)(v74 + 2);
                goto LABEL_37;
              }
              EraNameCountedString = v81;
            }
            break;
          case 49:
          case 50:
          case 51:
          case 52:
          case 53:
          case 54:
          case 55:
            v46 = v18[13];
            if ( !(_DWORD)v46
              || (EraNameCountedString = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[2 * ((unsigned __int16)(v16 - 48) % 7u) + 1 + v46]],
                  !*EraNameCountedString) )
            {
              EraNameCountedString = (wchar_t *)*((_QWORD *)v9 + 6);
              v47 = *(unsigned int *)(*((_QWORD *)v9 + 5) + 284LL);
              if ( (_DWORD)v47 )
                EraNameCountedString += *(unsigned int *)&EraNameCountedString[2 * (((int)v16 - 48) % 7u) + 1 + v47];
            }
            goto LABEL_34;
          case 56:
            v54 = v18[11];
            EraNameCountedString = (wchar_t *)qword_1803AECF0;
            if ( (_DWORD)v54 )
              EraNameCountedString = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[v54 + 1]];
            if ( *EraNameCountedString )
              goto LABEL_34;
            v55 = *((_QWORD *)v9 + 5);
            if ( *((_DWORD *)v9 + 18) < 6u )
            {
              EraNameCountedString = (wchar_t *)(*((_QWORD *)v9 + 6) + 2LL * *(unsigned int *)(v55 + 260));
            }
            else
            {
              v56 = *(unsigned int *)(v55 + 320);
              v57 = 0LL;
LABEL_117:
              EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(*((_QWORD *)v9 + 6), v56, v57);
            }
            goto LABEL_34;
          case 58:
            v13 = 1;
            if ( dword_1803AECD4 >= 4 )
            {
              EraNameCountedString = (wchar_t *)&qword_1803AECF0[v18[14]];
              if ( *EraNameCountedString )
                goto LABEL_35;
            }
            v24 = 0;
            v25 = 0;
            if ( *((_DWORD *)v9 + 18) < 4u )
            {
              v13 = 0;
              EraNameCountedString = L"dddd, MMMM dd";
            }
            else
            {
              EraNameCountedString = (wchar_t *)(*((_QWORD *)v9 + 6)
                                               + 2LL * *(unsigned int *)(*((_QWORD *)v9 + 5) + 304LL));
            }
            goto LABEL_37;
          case 61:
            if ( a2 != 3 )
              goto LABEL_27;
            InitJapaneseEraStruct();
            EraNameCountedString = a1_0;
            v24 = 0;
            if ( !gPreferNumericInitialJapaneseEra )
              EraNameCountedString = (wchar_t *)"CQt^";
            goto LABEL_36;
          default:
            goto LABEL_77;
        }
        goto LABEL_36;
    }
LABEL_34:
    v13 = 1;
LABEL_35:
    v24 = 0;
LABEL_36:
    v25 = v72;
    goto LABEL_37;
  }
  v13 = 2;
  v25 = a2;
  v24 = 10;
LABEL_37:
  if ( v78 )
  {
    if ( !v24 )
    {
LABEL_77:
      v21 = 1004;
      goto LABEL_78;
    }
    v53 = Value;
    if ( Value )
    {
      if ( v13 == 2 )
      {
        *Value = v25;
      }
      else
      {
        if ( v13 == 1 )
          ++EraNameCountedString;
        RtlInitUnicodeString(&DestinationString, EraNameCountedString);
        if ( RtlUnicodeStringToInteger(&DestinationString, v24, v53) )
          goto LABEL_77;
      }
      return 2LL;
    }
LABEL_27:
    v21 = 87;
LABEL_78:
    SetLastError_0(v21);
    return 0LL;
  }
  if ( v13 == 2 )
  {
    v65 = v25;
    v66 = 2;
    if ( v25 >= 0xAu )
    {
      do
      {
        ++v66;
        v65 /= 10;
      }
      while ( v65 >= 10 );
    }
    if ( v14 )
    {
      if ( v14 < v66 )
      {
LABEL_164:
        SetLastError_0(0x7Au);
        return 0LL;
      }
      a5[v66 - 1] = 0;
      if ( v66 == 2 )
      {
        result = 2LL;
        *a5 = v25 + 48;
        return result;
      }
      for ( i = v66 - 2; i >= 0; --i )
      {
        a5[i] = v25 % 0xAu + 48;
        v25 /= 0xAu;
      }
    }
    return (unsigned int)v66;
  }
  if ( v13 )
    v26 = *EraNameCountedString++;
  else
    v26 = NlsStrLenW(EraNameCountedString);
  v27 = v26 + 1;
  if ( !v14 )
    return (unsigned int)v27;
  if ( v14 < v27 )
    goto LABEL_164;
  v28 = v14;
  if ( (unsigned __int64)v14 > 0x7FFFFFFF || (unsigned __int64)v27 > 0x7FFFFFFE )
  {
    *a5 = 0;
    return 0LL;
  }
  v29 = (char *)EraNameCountedString - (char *)a5;
  do
  {
    if ( !(v28 + v27 - (__int64)v14) )
      break;
    v30 = *(_WORD *)((char *)v7 + v29);
    if ( !v30 )
      break;
    *v7++ = v30;
    --v28;
  }
  while ( v28 );
  v31 = v7 - 1;
  if ( v28 )
    v31 = v7;
  *v31 = 0;
  if ( v28 )
    return (unsigned int)v27;
  return v8;
}
