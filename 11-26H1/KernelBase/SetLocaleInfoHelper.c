/*
 * XREFs of SetLocaleInfoHelper @ 0x18008EE7C
 * Callers:
 *     NlsSetSingleOverride @ 0x18008E828 (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x18008EB70 (SetLocaleInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetUserOverrideString @ 0x18003BD80 (GetUserOverrideString.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     IsValidCalendarType @ 0x180084ED4 (IsValidCalendarType.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x18008F344 (SetUserInfo.c)
 *     GetCalendarNameForId @ 0x18008FB58 (GetCalendarNameForId.c)
 *     SetUserOverrideSparse @ 0x18008FBE0 (SetUserOverrideSparse.c)
 *     NlsConvertStringToIntegerW @ 0x1800B72D0 (NlsConvertStringToIntegerW.c)
 *     IsValidSeparatorString @ 0x1800C5438 (IsValidSeparatorString.c)
 *     DeleteCurrentUserRegValue @ 0x180126B78 (DeleteCurrentUserRegValue.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     GetCurrencyPrototype @ 0x18013CDE8 (GetCurrencyPrototype.c)
 *     ReplaceSeparators @ 0x18013D038 (ReplaceSeparators.c)
 *     SetUserInfoWord @ 0x18013D52C (SetUserInfoWord.c)
 *     IsValidGroupingString @ 0x1801410CC (IsValidGroupingString.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SetLocaleInfoHelper(unsigned int *a1, unsigned int a2, wchar_t *a3)
{
  int v6; // eax
  _WORD *v7; // r8
  int v8; // r13d
  int v9; // r14d
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  DWORD v15; // ecx
  const wchar_t *v17; // rcx
  wchar_t *v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // edi
  unsigned int v21; // edi
  _WORD *CalendarNameForId; // rax
  int v23; // eax
  const wchar_t *v24; // rcx
  int v25; // ebx
  __int64 v26; // r8
  wchar_t *v27; // rdx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  LCID *v32; // rax
  __int64 CurrencyPrototype; // rax
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // r8
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  unsigned int v41; // ebx
  int v42; // edi
  unsigned int v43; // eax
  int v44; // ebx
  unsigned int v45; // eax
  int v46; // eax
  int v47; // eax
  unsigned int v48; // ebx
  unsigned int v49; // ebx
  unsigned int v50; // ebx
  unsigned int v51; // ebx
  LCID v52; // ebx
  _WORD *v53; // rax
  int v54; // eax
  int v55; // r14d
  unsigned int LocaleInfoHelper; // eax
  int v57; // esi
  unsigned int v58; // eax
  int v59; // edi
  unsigned int v60; // eax
  int v61; // ebx
  unsigned int v62; // eax
  LCID v63[4]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v64; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v65[511]; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v66; // [rsp+440h] [rbp+340h] BYREF
  _BYTE v67[1022]; // [rsp+442h] [rbp+342h] BYREF

  v63[0] = 0;
  v6 = NlsStrLenW(a3);
  v64 = 0;
  v8 = v6;
  v9 = v6 + 1;
  if ( a2 > 0x79 )
  {
    if ( a2 > 0x100D )
    {
      if ( a2 == 4112 )
      {
        if ( v6 == 1 && (unsigned __int16)(*v7 - 48) <= 4u )
        {
          v17 = L"iNegNumber";
          goto LABEL_19;
        }
        goto LABEL_14;
      }
      if ( a2 == 4116 )
      {
        if ( v6 == 1 && (unsigned __int16)(*v7 - 48) <= 2u )
        {
          v17 = L"NumShape";
          goto LABEL_19;
        }
        goto LABEL_14;
      }
      if ( a2 != 67112969 )
      {
        if ( a2 == 1073741827 )
        {
          if ( v9 <= 4 )
          {
            v17 = L"sLanguage";
            goto LABEL_19;
          }
          goto LABEL_14;
        }
        if ( a2 == 1073741829 )
        {
          if ( v9 <= 4 )
          {
            v17 = L"iCountry";
            goto LABEL_19;
          }
          goto LABEL_14;
        }
        goto LABEL_39;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 0x100Du:
          if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, v63) && v63[0] <= 2 )
          {
            v17 = L"iFirstWeekOfYear";
            goto LABEL_19;
          }
          goto LABEL_14;
        case 0x1003u:
          if ( (unsigned int)(v6 - 1) > 0x4E )
            goto LABEL_14;
          v55 = SetUserInfo(L"sTimeFormat", a3, (unsigned int)v9);
          LocaleInfoHelper = GetLocaleInfoHelper(a1, 35LL, &v64, 512);
          if ( !LocaleInfoHelper )
            goto LABEL_14;
          v57 = SetUserInfo(L"iTime", &v64, LocaleInfoHelper);
          v58 = GetLocaleInfoHelper(a1, 37LL, &v64, 512);
          if ( !v58 )
            goto LABEL_14;
          v59 = SetUserInfo(L"iTLZero", &v64, v58);
          v60 = GetLocaleInfoHelper(a1, 4101LL, &v64, 512);
          if ( !v60 )
            goto LABEL_14;
          v61 = SetUserInfo(L"iTimePrefix", &v64, v60);
          v62 = GetLocaleInfoHelper(a1, 30LL, &v64, 512);
          if ( !v62 )
            goto LABEL_14;
          v27 = &v64;
          v24 = L"sTime";
          v25 = v55 & v57 & v59 & v61;
          v26 = v62;
          return v25 & (unsigned int)SetUserInfo(v24, v27, v26);
        case 0x1006u:
          if ( v9 <= 80 && wcspbrk(a3, L"My") )
          {
            v17 = L"sYearMonth";
            goto LABEL_19;
          }
          goto LABEL_14;
      }
      if ( a2 != 4105 )
      {
        if ( a2 == 4106 )
        {
          if ( v9 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, v63) && v63[0] - 1 <= 0x75 )
          {
            v17 = L"iPaperSize";
            goto LABEL_19;
          }
          goto LABEL_14;
        }
        if ( a2 == 4108 )
        {
          if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, v63) && v63[0] <= 6 )
          {
            v65[0] = 0;
            v64 = LOWORD(v63[0]) + 48;
            v18 = &v64;
            v19 = 2LL;
            v17 = L"iFirstDayOfWeek";
            return (unsigned int)SetUserInfo(v17, v18, v19);
          }
          goto LABEL_14;
        }
        goto LABEL_39;
      }
    }
    v21 = _wtoi(a3);
    if ( a2 == 4105 )
    {
      v63[0] = 1024;
      v32 = NlsValidateLocale(v63, 0LL);
      if ( !(unsigned __int16)IsValidCalendarType(v32, v21) )
        goto LABEL_14;
    }
    v63[0] = 0;
    GetLocaleInfoHelper(a1, 536875017LL, (wchar_t *)v63, 2);
    CalendarNameForId = (_WORD *)GetCalendarNameForId(v21);
    if ( v8 || a2 == 4105 )
    {
      if ( CalendarNameForId )
      {
        NlsStrLenW(CalendarNameForId);
      }
      else if ( a2 != 4105 )
      {
        goto LABEL_14;
      }
    }
    else
    {
      v9 = 0;
    }
    v23 = SetUserOverrideSparse(0LL);
    v24 = L"iCalendarType";
LABEL_32:
    v25 = v23;
    v26 = (unsigned int)v9;
    v27 = a3;
    return v25 & (unsigned int)SetUserInfo(v24, v27, v26);
  }
  if ( a2 == 121 )
  {
    if ( (unsigned int)(v6 - 1) <= 0x4E )
    {
      v17 = L"sShortTime";
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  if ( a2 > 0x18 )
  {
    if ( a2 <= 0x20 )
    {
      if ( a2 == 32 )
      {
        if ( v9 <= 80 && wcspbrk(a3, L"dMy") )
        {
          v17 = L"sLongDate";
          goto LABEL_19;
        }
        goto LABEL_14;
      }
      v37 = a2 - 25;
      if ( !v37 )
      {
        if ( v9 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, v63) && v63[0] <= 9 )
        {
          v17 = L"iCurrDigits";
          goto LABEL_19;
        }
        goto LABEL_14;
      }
      v38 = v37 - 2;
      if ( !v38 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, v63) && v63[0] <= 3 )
        {
          v17 = L"iCurrency";
          goto LABEL_19;
        }
        goto LABEL_14;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, v63) && v63[0] <= 0xF )
        {
          v17 = L"iNegCurr";
          goto LABEL_19;
        }
        goto LABEL_14;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        memset_0(&v66, 0, 0x400uLL);
        if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 1LL) )
        {
          if ( GetUserOverrideString((__int64)a1, 0LL, 702LL, &v66, 0x200uLL, 1)
            && ReplaceSeparators(v67, &v64, a3, 1LL) )
          {
            v47 = NlsStrLenW(&v64);
            v18 = &v64;
            v17 = L"sShortDate";
            v19 = (unsigned int)(v47 + 1);
            return (unsigned int)SetUserInfo(v17, v18, v19);
          }
          return 0LL;
        }
        goto LABEL_14;
      }
      v41 = v40 - 1;
      if ( v41 )
      {
        if ( v41 != 1 )
          goto LABEL_39;
        if ( (unsigned int)(v6 - 1) > 0x4E )
          goto LABEL_14;
        if ( !wcspbrk(a3, L"dMy") )
          goto LABEL_14;
        v42 = SetUserInfo(L"sShortDate", a3, (unsigned int)v9);
        v43 = GetLocaleInfoHelper(a1, 33LL, &v64, 512);
        if ( !v43 )
          goto LABEL_14;
        v44 = SetUserInfo(L"iDate", &v64, v43);
        v45 = GetLocaleInfoHelper(a1, 29LL, &v64, 512);
        if ( !v45 )
          goto LABEL_14;
        v25 = v42 & v44;
        v27 = &v64;
        v26 = v45;
        v24 = L"sDate";
        return v25 & (unsigned int)SetUserInfo(v24, v27, v26);
      }
      if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 1LL) )
      {
        if ( !GetUserOverrideString((__int64)a1, 0LL, 314LL, &v66, 0x200uLL, 1)
          || !ReplaceSeparators(v67, &v64, a3, 0LL) )
        {
          return 0LL;
        }
        v46 = NlsStrLenW(&v64);
        v23 = SetUserInfo(L"sTimeFormat", &v64, (unsigned int)(v46 + 1));
        v24 = L"sTime";
        goto LABEL_32;
      }
LABEL_14:
      v15 = 87;
LABEL_15:
      SetLastError_0(v15);
      return 0LL;
    }
    v48 = a2 - 35;
    if ( !v48 )
    {
      if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10LL, 0xFFFFFFFFLL, v63) )
        goto LABEL_14;
      v52 = v63[0];
      if ( v63[0] > 1 )
        goto LABEL_14;
      if ( !GetUserOverrideString((__int64)a1, 0LL, 314LL, &v64, 0x200uLL, 1) )
        return 0LL;
      v53 = v65;
      if ( v52 )
      {
        if ( v65[0] )
        {
          do
          {
            if ( *v53 == 104 )
              *v53 = 72;
            ++v53;
          }
          while ( *v53 );
        }
      }
      else if ( v65[0] )
      {
        do
        {
          if ( *v53 == 72 )
            *v53 = 104;
          ++v53;
        }
        while ( *v53 );
      }
      v54 = NlsStrLenW(v65);
      v23 = SetUserInfo(L"sTimeFormat", v65, (unsigned int)(v54 + 1));
      v24 = L"iTime";
      goto LABEL_32;
    }
    v49 = v48 - 5;
    if ( !v49 )
    {
      if ( v9 <= 15 )
      {
        v17 = L"s1159";
        goto LABEL_19;
      }
      goto LABEL_14;
    }
    v50 = v49 - 1;
    if ( !v50 )
    {
      if ( v9 <= 15 )
      {
        v17 = L"s2359";
        goto LABEL_19;
      }
      goto LABEL_14;
    }
    v51 = v50 - 39;
    if ( !v51 )
    {
      if ( (unsigned int)IsValidSeparatorString(a3, 5LL, 0LL) )
      {
        v17 = L"sPositiveSign";
        goto LABEL_19;
      }
      goto LABEL_14;
    }
    if ( v51 == 1 )
    {
      if ( (unsigned int)IsValidSeparatorString(a3, 5LL, 0LL) )
      {
        v17 = L"sNegativeSign";
        goto LABEL_19;
      }
      goto LABEL_14;
    }
LABEL_39:
    v15 = 1004;
    goto LABEL_15;
  }
  if ( a2 == 24 )
  {
    if ( (unsigned int)IsValidGroupingString(a3) )
    {
      v17 = L"sMonGrouping";
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  if ( a2 > 0x12 )
  {
    v28 = a2 - 19;
    if ( !v28 )
    {
      if ( v6 == 10 )
      {
        v17 = L"sNativeDigits";
        goto LABEL_19;
      }
      goto LABEL_14;
    }
    v29 = v28 - 1;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( !v31 )
        {
          if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 0LL) )
          {
            v17 = L"sMonDecimalSep";
            goto LABEL_19;
          }
          goto LABEL_14;
        }
        if ( v31 == 1 )
        {
          if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 0LL) )
          {
            v17 = L"sMonThousandSep";
            goto LABEL_19;
          }
          goto LABEL_14;
        }
        goto LABEL_39;
      }
      if ( v6 && v6 != 3 )
        goto LABEL_14;
      v20 = SetUserOverrideSparse(0LL);
      DeleteCurrentUserRegValue(L"sCurrency");
      DeleteCurrentUserRegValue(L"iCurrDigits");
      DeleteCurrentUserRegValue(L"iCurrency");
      DeleteCurrentUserRegValue(L"iNegCurr");
      if ( (v8 != 0 ? v9 : 0) != 4 )
        return v20;
      CurrencyPrototype = GetCurrencyPrototype(a3);
      v34 = CurrencyPrototype;
      if ( CurrencyPrototype )
      {
        v35 = *(_QWORD *)(CurrencyPrototype + 56);
        if ( v35 )
        {
          SetUserInfo(
            L"sCurrency",
            *(_QWORD *)(v34 + 64) + 2LL * *(unsigned int *)(v35 + 56) + 2,
            *(unsigned __int16 *)(*(_QWORD *)(v34 + 64) + 2LL * *(unsigned int *)(v35 + 56)));
          SetUserInfoWord(L"iCurrDigits", *(unsigned __int16 *)(*(_QWORD *)(v34 + 56) + 16LL));
          SetUserInfoWord(L"iCurrency", *(unsigned __int16 *)(*(_QWORD *)(v34 + 56) + 18LL));
          SetUserInfoWord(L"iNegCurr", *(unsigned __int16 *)(*(_QWORD *)(v34 + 56) + 20LL));
          return v20;
        }
      }
      v36 = 4LL;
    }
    else
    {
      if ( !(unsigned int)IsValidSeparatorString(a3, 13LL, 0LL)
        || !(unsigned int)GetLocaleInfoHelper(a1, 2147483668LL, &v64, 512) )
      {
        goto LABEL_14;
      }
      v20 = 1;
      v36 = (unsigned int)v9;
    }
    SetUserInfo(L"sCurrency", a3, v36);
    return v20;
  }
  if ( a2 == 18 )
  {
    if ( v6 == 1 && (unsigned __int16)(*v7 - 48) <= 1u )
    {
      v17 = L"iLZero";
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  v10 = a2 - 12;
  if ( !v10 )
  {
    if ( v9 <= 4 )
    {
      v17 = L"sList";
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v6 == 1 && (unsigned __int16)(*v7 - 48) <= 1u )
    {
      v17 = L"iMeasure";
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 0LL) )
    {
      v17 = L"sDecimal";
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (unsigned int)IsValidSeparatorString(a3, 4LL, 0LL) )
    {
      v17 = L"sThousand";
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( (unsigned int)IsValidGroupingString(a3) )
    {
      v17 = L"sGrouping";
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  if ( v14 != 1 )
    goto LABEL_39;
  if ( v6 != 1 || (unsigned __int16)(*v7 - 48) > 9u )
    goto LABEL_14;
  v17 = L"iDigits";
LABEL_19:
  v18 = a3;
  v19 = (unsigned int)v9;
  return (unsigned int)SetUserInfo(v17, v18, v19);
}
