/*
 * XREFs of GetCalendarInfoWorker @ 0x180084160
 * Callers:
 *     GetCalendarInfoEx @ 0x1800840D0 (GetCalendarInfoEx.c)
 *     NlsSetSingleOverride @ 0x18008E828 (NlsSetSingleOverride.c)
 *     GetCalendarInfoW @ 0x180111410 (GetCalendarInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     GetEraNameCountedString @ 0x180081160 (GetEraNameCountedString.c)
 *     GetStringFromArrayInPool @ 0x180083040 (GetStringFromArrayInPool.c)
 *     GetTwoDigitYearInfo @ 0x180083068 (GetTwoDigitYearInfo.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     InitJapaneseEraStruct @ 0x180115A70 (InitJapaneseEraStruct.c)
 *     GetPtrCalDataByEra @ 0x1801278C8 (GetPtrCalDataByEra.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetCalendarInfoWorker(__int64 a1, __int64 a2, __int64 a3, int a4, _WORD *a5, int a6, ULONG *a7)
{
  _WORD *v7; // rdi
  unsigned int v10; // esi
  signed int v11; // r14d
  __int64 v12; // rbp
  __int16 v13; // ax
  __int64 v14; // r13
  wchar_t *StringFromArrayInPool; // rbx
  int v16; // r10d
  unsigned __int16 v17; // r11
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // ebp
  DWORD v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // r8d
  __int64 v27; // rax
  __int64 v28; // rdx
  _WORD *v29; // rcx
  __int64 result; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  _WORD *i; // r8
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rax
  ULONG *v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rdx
  unsigned int v54; // edx
  int v55; // r8d
  _WORD *v56; // rdx
  unsigned __int16 *v57; // r8
  bool v58; // zf
  __int64 v59; // rcx
  int v60; // ecx
  __int64 j; // r9
  __int64 v62; // r8
  _WORD *PtrCalDataByEra; // rax
  __int16 v64; // cx
  _WORD *v65; // rax
  int v66; // ecx
  __int64 EraNameCountedString; // rax
  int v68; // r8d
  ULONG Base; // [rsp+20h] [rbp-118h]
  int v70; // [rsp+24h] [rbp-114h] BYREF
  int v71; // [rsp+28h] [rbp-110h]
  PULONG Value; // [rsp+30h] [rbp-108h]
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-100h] BYREF
  wchar_t v74[80]; // [rsp+50h] [rbp-E8h] BYREF

  v7 = a5;
  v71 = a4 & 0x20000000;
  v10 = a2;
  Value = a7;
  DestinationString = 0LL;
  if ( (a4 & 0x20000000) != 0 )
  {
    if ( a5 )
      goto LABEL_28;
    v11 = a6;
    if ( a6 || !a7 )
      goto LABEL_28;
  }
  else
  {
    if ( a7 )
      goto LABEL_28;
    v11 = a6;
    if ( a6 < 0 || !a5 && a6 )
      goto LABEL_28;
  }
  v12 = a4 & 0xFFFFFFF;
  if ( (_DWORD)v12 != 48 )
  {
    if ( (HANDLE)a1 != GetCurrentNlsCache((__int64)a7, a2)[2]
      || !v10
      || (v70 = 0, !(unsigned int)GetLocaleInfoHelper(a1, 536875017LL, &v70, 2LL))
      || v70 != v10 )
    {
      v31 = *(_QWORD *)(a1 + 48);
      v32 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 124LL);
      for ( i = (_WORD *)(v31 + 2 + 2 * v32);
            (unsigned __int64)i <= v31 + 2 * (v32 + (unsigned __int64)*(unsigned __int16 *)(v31 + 2 * v32));
            ++i )
      {
        if ( v10 == (unsigned __int16)*i )
        {
          LOWORD(v10) = *i;
          goto LABEL_57;
        }
      }
      goto LABEL_28;
    }
LABEL_57:
    if ( !(_WORD)v10 )
      goto LABEL_28;
    v10 = (unsigned __int16)v10;
  }
  if ( !v10 || v10 > (unsigned __int16)word_1803AFC6E || v10 > 0x18 || !qword_1803AFC98 )
    goto LABEL_28;
  v13 = v10;
  if ( a1 )
  {
    if ( v10 == 6 )
    {
      v13 = *(_WORD *)(a1 + 82);
    }
    else if ( v10 == 22 )
    {
      v13 = *(_WORD *)(a1 + 84);
    }
  }
  v14 = qword_1803AFC98 + (unsigned __int16)word_1803AFC72 * (unsigned __int16)(v13 - 1);
  if ( !v14 )
    goto LABEL_28;
  StringFromArrayInPool = 0LL;
  if ( (_DWORD)v12 == 1 )
  {
    v16 = 10;
    v21 = 2;
    Base = 10;
    v17 = v10;
    goto LABEL_36;
  }
  v16 = 0;
  v17 = 0;
  Base = 0;
  v18 = a4 & 0x10000000;
  v70 = 0;
  switch ( (_DWORD)v12 )
  {
    case 5:
      v23 = *(unsigned int *)(v14 + 4);
      StringFromArrayInPool = (wchar_t *)qword_1803AFC90;
      if ( (_DWORD)v23 )
        StringFromArrayInPool = (wchar_t *)(qword_1803AFC90 + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * v23 + 2));
      if ( !*StringFromArrayInPool )
      {
        v24 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 92LL);
LABEL_33:
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
        if ( (_DWORD)v24 )
          StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[v24 + 1];
      }
      goto LABEL_35;
    case 0x21:
LABEL_65:
      v34 = *(unsigned int *)(v14 + 32);
      if ( !(_DWORD)v34
        || (StringFromArrayInPool = (wchar_t *)(qword_1803AFC90
                                              + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * (v34 + 2 * v12) - 82)),
            !*StringFromArrayInPool) )
      {
        v35 = *(_QWORD *)(a1 + 40);
        v36 = *(unsigned int *)(v35 + 204);
        if ( (_DWORD)v36 && (_DWORD)v18 )
        {
          StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 48)
                                            + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 48) + 2 * (v36 + 2 * v12) - 82));
        }
        else
        {
          v37 = *(unsigned int *)(v35 + 196);
          StringFromArrayInPool = *(wchar_t **)(a1 + 48);
          if ( (_DWORD)v37 )
            StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * v12 - 41 + v37];
        }
      }
      goto LABEL_35;
    case 0x2E:
LABEL_70:
      v38 = *(unsigned int *)(v14 + 36);
      if ( (_DWORD)v38 )
      {
        StringFromArrayInPool = (wchar_t *)(qword_1803AFC90
                                          + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * (v38 + 2 * v12) - 134));
        if ( *StringFromArrayInPool )
          goto LABEL_35;
      }
      v39 = *(_QWORD *)(a1 + 40);
      v40 = *(unsigned int *)(v39 + 208);
      if ( (_DWORD)v40 && (_DWORD)v18 )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
      }
      else
      {
        v40 = *(unsigned int *)(v39 + 200);
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
        if ( !(_DWORD)v40 )
        {
LABEL_35:
          v21 = 1;
          goto LABEL_36;
        }
      }
      StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * v12 - 67 + v40];
      goto LABEL_35;
  }
  switch ( (int)v12 )
  {
    case 2:
      v56 = *(_WORD **)(a1 + 48);
      v57 = &v56[*(unsigned int *)(*(_QWORD *)(a1 + 40) + 212LL)];
      if ( *v57 < v10
        || (StringFromArrayInPool = &v56[*(unsigned int *)&v57[2 * v10 - 1]], !*StringFromArrayInPool)
        || *StringFromArrayInPool == 0xFEFF )
      {
        if ( *v56 )
          StringFromArrayInPool = *(wchar_t **)(a1 + 48);
        else
          StringFromArrayInPool = (wchar_t *)(qword_1803AFC90 + 2LL * *(unsigned int *)(v14 + 40));
      }
      v21 = 1;
      break;
    case 3:
      v62 = *(unsigned int *)(v14 + 20);
      v70 = 0;
      v16 = 10;
      Base = 10;
      v21 = 2;
      if ( !(_DWORD)v62 && v10 != 3 )
        break;
      PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(v10, qword_1803AFC90, v62, 0LL);
      if ( !*PtrCalDataByEra )
        goto LABEL_97;
      v64 = PtrCalDataByEra[5];
      v16 = 10;
      v17 = -v64;
      if ( v64 >= 0 )
        v17 = v64 + 1;
      break;
    case 4:
    case 57:
      v45 = *(unsigned int *)(v14 + 20);
      v70 = 0;
      if ( (_DWORD)v45 || v10 == 3 )
      {
        v65 = (_WORD *)GetPtrCalDataByEra(v10, qword_1803AFC90, v45, 0LL);
        if ( *v65 )
        {
          v66 = (unsigned __int16)v65[1];
          v70 = (unsigned __int16)v66;
          if ( (_WORD)v66 )
          {
            EraNameCountedString = GetEraNameCountedString(v10, v14, v66, v12);
            v17 = v70;
            StringFromArrayInPool = (wchar_t *)EraNameCountedString;
            v16 = 0;
            v21 = 1;
            break;
          }
        }
      }
      if ( v10 != 1 )
      {
        StringFromArrayInPool = (wchar_t *)qword_1803AFC90;
        v46 = 48LL;
        if ( (_DWORD)v12 != 57 )
          v46 = 16LL;
        v47 = *(unsigned int *)(v46 + v14);
        if ( (_DWORD)v47 )
          StringFromArrayInPool = (wchar_t *)(qword_1803AFC90 + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * v47 + 2));
        v21 = 1;
        goto LABEL_97;
      }
      v17 = v70;
      v58 = (_DWORD)v12 == 57;
      v16 = 0;
      v59 = 268LL;
      v21 = 1;
      if ( !v58 )
        v59 = 264LL;
      StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 48) + 2LL * *(unsigned int *)(v59 + *(_QWORD *)(a1 + 40)));
      break;
    case 6:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1803AFC90, *(_DWORD *)(v14 + 12), 0);
      if ( *StringFromArrayInPool != (_WORD)v55 )
        goto LABEL_24;
      v54 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 96LL);
      goto LABEL_118;
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
      v19 = *(unsigned int *)(v14 + 24);
      if ( !(_DWORD)v19
        || (StringFromArrayInPool = (wchar_t *)(qword_1803AFC90
                                              + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * (v19 + 2 * v12) - 22)),
            !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
        v20 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 188LL);
        if ( (_DWORD)v20 )
          StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * v12 - 11 + v20];
      }
      goto LABEL_24;
    case 13:
      v50 = *(unsigned int *)(v14 + 24);
      if ( (_DWORD)v50 )
      {
        StringFromArrayInPool = (wchar_t *)(qword_1803AFC90 + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * v50 + 2));
        if ( *StringFromArrayInPool )
          goto LABEL_35;
      }
      v24 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 188LL);
      goto LABEL_33;
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
      v41 = *(unsigned int *)(v14 + 28);
      if ( !(_DWORD)v41
        || (StringFromArrayInPool = (wchar_t *)(qword_1803AFC90
                                              + 2LL
                                              * *(unsigned int *)(qword_1803AFC90
                                                                + 2 * (v41 + 2LL * (unsigned __int16)(v12 - 13))
                                                                + 2)),
            !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
        v42 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 192LL);
        if ( (_DWORD)v42 )
          StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * v12 - 25 + v42];
      }
      goto LABEL_35;
    case 20:
      v49 = *(unsigned int *)(v14 + 28);
      if ( (_DWORD)v49 )
      {
        StringFromArrayInPool = (wchar_t *)(qword_1803AFC90 + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * v49 + 2));
        if ( *StringFromArrayInPool )
          goto LABEL_35;
      }
      v24 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 192LL);
      goto LABEL_33;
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
      goto LABEL_65;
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
      goto LABEL_70;
    case 47:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1803AFC90, *(_DWORD *)(v14 + 8), 0);
      if ( *StringFromArrayInPool == (_WORD)v68 )
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 48),
                                             *(_DWORD *)(*(_QWORD *)(a1 + 40) + 100LL),
                                             v68);
      goto LABEL_24;
    case 48:
      Base = 10;
      v21 = 0;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           v10,
                           v74,
                           v18,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
        || a4 >= 0
        && (unsigned int)GetTwoDigitYearInfo(v10, v74, v48, L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        StringFromArrayInPool = v74;
LABEL_97:
        v17 = v70;
        v16 = Base;
      }
      else
      {
        v17 = *(_WORD *)(v14 + 2);
        v21 = 2;
        v16 = 10;
      }
      break;
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
      v43 = *(unsigned int *)(v14 + 52);
      if ( !(_DWORD)v43
        || (StringFromArrayInPool = (wchar_t *)(qword_1803AFC90
                                              + 2LL
                                              * *(unsigned int *)(qword_1803AFC90
                                                                + 2 * (v43 + 2LL * ((unsigned __int16)(v12 - 48) % 7u))
                                                                + 2)),
            !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
        v44 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 284LL);
        if ( (_DWORD)v44 )
          StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * (((int)v12 - 48) % 7u) + 1 + v44];
      }
      goto LABEL_35;
    case 56:
      v52 = *(unsigned int *)(v14 + 44);
      StringFromArrayInPool = (wchar_t *)qword_1803AFC90;
      if ( (_DWORD)v52 )
        StringFromArrayInPool = (wchar_t *)(qword_1803AFC90 + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * v52 + 2));
      if ( *StringFromArrayInPool )
        goto LABEL_24;
      v53 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(a1 + 72) < 6u )
      {
        v21 = 1;
        StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 48) + 2LL * *(unsigned int *)(v53 + 260));
      }
      else
      {
        v54 = *(_DWORD *)(v53 + 320);
        v55 = 0;
LABEL_118:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(*(_QWORD *)(a1 + 48), v54, v55);
LABEL_24:
        v21 = 1;
      }
      break;
    case 58:
      v21 = 1;
      if ( dword_1803AFC74 < 4
        || (StringFromArrayInPool = (wchar_t *)(qword_1803AFC90 + 2LL * *(unsigned int *)(v14 + 56)),
            !*StringFromArrayInPool) )
      {
        if ( *(_DWORD *)(a1 + 72) >= 4u )
        {
          StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 48)
                                            + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 40) + 304LL));
        }
        else
        {
          v21 = 0;
          StringFromArrayInPool = L"dddd, MMMM dd";
        }
      }
      break;
    case 61:
      if ( v10 != 3 )
        goto LABEL_28;
      InitJapaneseEraStruct();
      v17 = v70;
      StringFromArrayInPool = a1_0;
      v21 = 0;
      v16 = 0;
      if ( !gPreferNumericInitialJapaneseEra )
        StringFromArrayInPool = (wchar_t *)"CQt^";
      break;
    default:
      goto LABEL_76;
  }
LABEL_36:
  if ( v71 )
  {
    if ( !v16 )
    {
LABEL_76:
      v22 = 1004;
      goto LABEL_77;
    }
    v51 = Value;
    if ( Value )
    {
      if ( v21 == 2 )
      {
        *Value = v17;
      }
      else
      {
        if ( v21 == 1 )
          ++StringFromArrayInPool;
        RtlInitUnicodeString(&DestinationString, StringFromArrayInPool);
        if ( RtlUnicodeStringToInteger(&DestinationString, Base, v51) )
          goto LABEL_76;
      }
      return 2LL;
    }
LABEL_28:
    v22 = 87;
LABEL_77:
    SetLastError_0(v22);
    return 0LL;
  }
  if ( v21 == 2 )
  {
    v60 = v17;
    v26 = 2;
    if ( v17 >= 0xAu )
    {
      do
      {
        ++v26;
        v60 /= 10;
      }
      while ( v60 >= 10 );
    }
    if ( v11 )
    {
      if ( v11 < (int)v26 )
        goto LABEL_169;
      a5[v26 - 1] = 0;
      if ( v26 == 2 )
      {
        result = 2LL;
        *a5 = v17 + 48;
        return result;
      }
      for ( j = v26 - 2; (int)j >= 0; v17 /= 0xAu )
      {
        a5[j] = v17 % 0xAu + 48;
        j = (unsigned int)(j - 1);
      }
    }
    return v26;
  }
  if ( v21 )
    v25 = *StringFromArrayInPool++;
  else
    v25 = NlsStrLenW(StringFromArrayInPool);
  v26 = v25 + 1;
  if ( !v11 )
    return v26;
  if ( v11 < (int)v26 )
  {
LABEL_169:
    SetLastError_0(0x7Au);
    return 0LL;
  }
  if ( (unsigned int)v11 > 0x7FFFFFFF || v26 > 0x7FFFFFFE )
  {
    *a5 = 0;
    return 0LL;
  }
  v27 = (int)v26;
  v28 = v11;
  do
  {
    if ( !v27 )
      break;
    if ( !*StringFromArrayInPool )
      break;
    *v7++ = *StringFromArrayInPool++;
    --v27;
    --v28;
  }
  while ( v28 );
  v29 = v7 - 1;
  if ( v28 )
    v29 = v7;
  result = 0LL;
  *v29 = 0;
  if ( v28 )
    return v26;
  return result;
}
