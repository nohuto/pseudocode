/*
 * XREFs of GetLocaleInfoHelper @ 0x180085400
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     Internal_EnumCalendarInfo @ 0x180081E80 (Internal_EnumCalendarInfo.c)
 *     GetCalendarInfoWorker @ 0x180084160 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoA @ 0x180084C60 (GetLocaleInfoA.c)
 *     IsValidCalendarType @ 0x180084ED4 (IsValidCalendarType.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x180085280 (GetLocaleInfoW.c)
 *     GetLocaleInfoEx @ 0x180085390 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     NlsSetSingleOverride @ 0x18008E828 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     GetUserOverrideWord @ 0x18003B0B0 (GetUserOverrideWord.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     GetGeoInfoFromRegionName @ 0x18003BCB0 (GetGeoInfoFromRegionName.c)
 *     GetUserOverrideString @ 0x18003BD80 (GetUserOverrideString.c)
 *     IsValidCodePage @ 0x18007F6D0 (IsValidCodePage.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x18007FAC8 (UnicodeOnlyLocalesAreUTF8.c)
 *     GetSystemDefaultUILanguage @ 0x180080B90 (GetSystemDefaultUILanguage.c)
 *     GetCalendar @ 0x180081100 (GetCalendar.c)
 *     NlsIsUserDefaultLocale @ 0x180082DD0 (NlsIsUserDefaultLocale.c)
 *     GetStringFromArrayInPool @ 0x180083040 (GetStringFromArrayInPool.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     StringCchCopyNW @ 0x180087420 (StringCchCopyNW.c)
 *     GetConstructedLocaleName @ 0x180087588 (GetConstructedLocaleName.c)
 *     GetStringTableEntry @ 0x1800879D0 (GetStringTableEntry.c)
 *     GetConstructedLanguageName @ 0x18008973C (GetConstructedLanguageName.c)
 *     NlsConvertStringToIntegerW @ 0x1800B72D0 (NlsConvertStringToIntegerW.c)
 *     GetFallbackDisplayName @ 0x1800BC840 (GetFallbackDisplayName.c)
 *     GetUserDefaultUILanguage @ 0x1800BCE00 (GetUserDefaultUILanguage.c)
 *     GetIDATE @ 0x1800CE390 (GetIDATE.c)
 *     GetUserDefaultCalendarId @ 0x1800E804C (GetUserDefaultCalendarId.c)
 *     DeriveReadingLayout @ 0x1800EA6B4 (DeriveReadingLayout.c)
 *     GetScriptName @ 0x1800EA7B4 (GetScriptName.c)
 *     GetLanguageName @ 0x1800EA888 (GetLanguageName.c)
 *     GetRegionName @ 0x1800EAB90 (GetRegionName.c)
 *     GetLocaleInfoNativeDigits @ 0x180103250 (GetLocaleInfoNativeDigits.c)
 *     GetConstructedRegionName @ 0x180117100 (GetConstructedRegionName.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetLocaleInfoHelper(unsigned int *a1, __int64 a2, wchar_t *a3, int a4)
{
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rsi
  wchar_t *FallbackDisplayName; // rbx
  int v10; // r14d
  BOOL IsUserDefaultLocale; // eax
  unsigned int v12; // r10d
  __int64 v13; // rdx
  char *v14; // r12
  __int64 v15; // r9
  __int64 v16; // r13
  unsigned int v17; // edi
  unsigned __int16 v18; // di
  unsigned int v19; // r12d
  __int64 v20; // r15
  int v21; // r10d
  int v22; // r10d
  HRESULT v23; // eax
  unsigned int v24; // r10d
  unsigned int v25; // ecx
  __int64 result; // rax
  DWORD v27; // ecx
  unsigned int v28; // edi
  unsigned int v29; // edi
  __int64 v30; // rax
  unsigned int v31; // eax
  bool v32; // cf
  __int64 v33; // rax
  unsigned int v34; // edi
  unsigned int v35; // edi
  unsigned int v36; // edi
  unsigned int v37; // edi
  unsigned int v38; // edi
  unsigned int v39; // edi
  unsigned int v40; // edi
  __int64 v41; // rax
  unsigned int v42; // edi
  unsigned int v43; // edi
  unsigned int v44; // edi
  int UserDefaultCalendarId; // eax
  unsigned int v46; // edi
  unsigned int v47; // edi
  unsigned int v48; // edi
  unsigned int v49; // edi
  __int64 v50; // rax
  unsigned int v51; // edi
  unsigned int v52; // edi
  unsigned int v53; // edi
  unsigned int v54; // edi
  HANDLE *CurrentNlsCache; // r12
  unsigned __int16 v56; // ax
  unsigned int v57; // edi
  unsigned int v58; // edi
  unsigned int v59; // edi
  unsigned int v60; // edi
  unsigned int v61; // edi
  HANDLE *v62; // rbx
  wchar_t *v63; // rcx
  wchar_t *v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rdi
  wchar_t *v67; // rcx
  unsigned int v68; // edi
  unsigned int v69; // edi
  unsigned int v70; // edi
  unsigned int v71; // edi
  unsigned int v72; // edi
  unsigned int v73; // edi
  int v74; // edx
  int v75; // r8d
  STRSAFE_LPWSTR v76; // r11
  __int64 v77; // r9
  __int16 v78; // r8
  unsigned int v79; // edi
  UINT v80; // ecx
  BOOL v81; // eax
  unsigned int v82; // edi
  HANDLE *v83; // rbx
  wchar_t *v84; // rcx
  __int64 v85; // rdi
  __int64 v86; // rdx
  wchar_t *v87; // rax
  wchar_t *v88; // rcx
  HANDLE *v89; // rbx
  wchar_t *v90; // rcx
  wchar_t *v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rdi
  wchar_t *v94; // rcx
  __int64 v95; // rax
  HANDLE *v96; // r12
  unsigned __int16 v97; // ax
  unsigned int v98; // eax
  unsigned int v99; // edx
  STRSAFE_LPWSTR v100; // r11
  __int16 v101; // dx
  __int16 v102; // cx
  wchar_t v103; // dx
  __int64 v104; // rcx
  unsigned int v105; // edi
  HANDLE *v106; // rbx
  wchar_t *v107; // rcx
  wchar_t *v108; // rax
  __int64 v109; // rdx
  __int64 v110; // rdi
  wchar_t *v111; // rcx
  HANDLE *v112; // r12
  unsigned __int16 v113; // ax
  unsigned int v114; // edi
  int v115; // eax
  const wchar_t *v116; // rcx
  unsigned __int16 IDATE; // ax
  int v118; // r10d
  unsigned int v119; // edx
  unsigned int v120; // r8d
  unsigned int v121; // edi
  unsigned int v122; // edi
  HANDLE *v123; // rdi
  unsigned __int16 v124; // ax
  unsigned int v125; // edi
  unsigned int v126; // edi
  unsigned int v127; // edi
  HANDLE v128; // rdx
  HANDLE v129; // rdx
  HANDLE v130; // rdx
  HANDLE v131; // rdx
  HANDLE v132; // rdx
  HANDLE v133; // rdx
  HANDLE v134; // rdx
  HANDLE v135; // rdx
  unsigned __int16 v136; // ax
  unsigned __int16 v137; // ax
  unsigned __int16 v138; // ax
  unsigned __int16 v139; // ax
  unsigned __int16 v140; // ax
  __int64 v141; // rax
  __int64 v142; // rax
  char *v143; // r10
  int v144; // r9d
  __int16 v145; // r11
  BOOL v146; // eax
  __int64 v147; // rax
  __int64 v148; // rax
  __int64 v149; // rcx
  __int64 LocaleInfoNativeDigits; // rax
  unsigned int v151; // eax
  unsigned int v152; // eax
  int *v153; // rax
  __int64 GeoInfoFromRegionName; // rax
  unsigned int v155; // edi
  unsigned int v156; // edi
  unsigned int v157; // edi
  UINT v158; // ecx
  BOOL valid; // eax
  __int16 v160; // cx
  BOOL UserOverrideWord; // eax
  UINT v162; // r15d
  __int64 v163; // rcx
  bool v164; // zf
  __int16 v165; // r8
  __int64 v166; // rcx
  int v167; // eax
  unsigned int v168; // edi
  char *v169; // r10
  int v170; // r9d
  __int16 v171; // r8
  __int64 v172; // rcx
  unsigned __int16 *v173; // rcx
  unsigned __int16 *v174; // rcx
  __int64 v175; // r8
  unsigned __int64 v176; // rax
  unsigned __int16 *v177; // r8
  unsigned __int64 v178; // rax
  __int64 v179; // r9
  wchar_t *v180; // rsi
  int v181; // eax
  int LocaleInfoHelper; // eax
  wchar_t *v183; // rcx
  unsigned __int64 v184; // rax
  __int64 v185; // r8
  wchar_t *v186; // r8
  wchar_t *v187; // rsi
  int v188; // eax
  wchar_t v189; // ax
  unsigned int v190; // edi
  unsigned int v191; // edi
  unsigned int v192; // edi
  unsigned int v193; // edi
  unsigned int v194; // edi
  BOOL v195; // eax
  int v196; // r10d
  int v197; // eax
  int v198; // r8d
  BOOL v199; // eax
  unsigned __int16 *v200; // rbx
  int v201; // eax
  BOOL v202; // eax
  __int16 v203; // r10
  wchar_t v204; // cx
  wchar_t *v205; // rax
  BOOL v206; // eax
  unsigned __int16 *v207; // rbx
  int v208; // eax
  BOOL v209; // eax
  unsigned __int16 v210; // r10
  unsigned int v211; // edi
  unsigned int v212; // edi
  unsigned int v213; // edi
  unsigned int v214; // edi
  __int64 v215; // rax
  __int64 v216; // rdx
  bool v217; // zf
  unsigned __int16 v218; // ax
  unsigned __int16 *v219; // rax
  unsigned int v220; // edi
  unsigned int v221; // edi
  unsigned int v222; // edi
  unsigned int v223; // edi
  unsigned int v224; // edi
  unsigned int v225; // edi
  unsigned int v226; // eax
  unsigned int v227; // edi
  unsigned int v228; // edi
  unsigned int v229; // edi
  unsigned int v230; // edi
  unsigned int v231; // edi
  unsigned int v232; // edi
  unsigned int v233; // eax
  BOOL UserOverrideString; // eax
  __int16 v235; // r10
  __int64 v236; // r8
  unsigned __int64 v237; // rax
  wchar_t *StringFromArrayInPool; // rax
  unsigned int v239; // eax
  unsigned int v240; // edi
  unsigned int v241; // edi
  unsigned int v242; // edi
  unsigned int v243; // edi
  int v244; // [rsp+34h] [rbp-CCh]
  int v245; // [rsp+38h] [rbp-C8h]
  __int16 v246; // [rsp+3Ch] [rbp-C4h]
  __int16 v247; // [rsp+3Ch] [rbp-C4h]
  unsigned __int16 v248; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v251; // [rsp+60h] [rbp-A0h] BYREF
  int v252; // [rsp+64h] [rbp-9Ch]
  unsigned int v253; // [rsp+68h] [rbp-98h]
  __int64 v254; // [rsp+70h] [rbp-90h]
  int v255; // [rsp+78h] [rbp-88h]
  int v256; // [rsp+7Ch] [rbp-84h]
  int v257; // [rsp+80h] [rbp-80h]
  STRSAFE_LPWSTR pszDest; // [rsp+88h] [rbp-78h]
  __int64 v259; // [rsp+90h] [rbp-70h]
  wchar_t v260; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v261[3]; // [rsp+A2h] [rbp-5Eh]
  int v262; // [rsp+A8h] [rbp-58h]

  pszDest = a3;
  v5 = 0LL;
  v255 = a4;
  v245 = 0;
  v6 = a2 & 0xFF00FFFF;
  v246 = 0;
  v7 = *a1;
  LODWORD(v8) = 0;
  v248 = 0;
  if ( (a2 & 0xFF0000) == 0 )
    v6 = a2;
  v244 = 0;
  v253 = v7;
  FallbackDisplayName = 0LL;
  v10 = 0;
  if ( v6 < 0 )
  {
    v13 = 0LL;
    v251 = -2147483616;
    v12 = -2147483617;
  }
  else
  {
    v256 = 1;
    IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2);
    v5 = 1LL;
    v12 = 31;
    v7 = v253;
    v13 = IsUserDefaultLocale;
    v251 = 32;
  }
  v14 = (char *)*((_QWORD *)a1 + 6);
  v15 = *((_QWORD *)a1 + 7);
  v16 = *((_QWORD *)a1 + 5);
  KeyHandle = (HANDLE)*((_QWORD *)a1 + 8);
  Handle = v14;
  v256 = v6 & 0x20000000;
  v254 = v15;
  v257 = v6 & 0x10000000;
  v17 = v6 & 0xFFFFFFF;
  v253 = 48;
  v260 = 0;
  v259 = 3LL;
  v252 = 15;
  if ( v17 > 0x666 )
  {
    if ( v17 > 0x100A )
    {
      if ( v17 <= 0x1010 )
      {
        if ( v17 == 4112 )
        {
          v19 = 10;
          v10 = 2;
          if ( (_DWORD)v5
            && (_DWORD)v13
            && GetUserOverrideWord((__int64)a1, 0LL, 1198LL, (__int16 *)&v248)
            && (v18 = v248, v248 <= 4u) )
          {
            v19 = 10;
          }
          else
          {
            v18 = *(_WORD *)(v16 + 14);
          }
          goto LABEL_110;
        }
        v240 = v17 - 4107;
        if ( !v240 )
        {
          v141 = *(unsigned int *)(v16 + 124);
          v20 = 1LL;
          v10 = 2;
          if ( *(_WORD *)&v14[2 * v141] > 1u )
            v18 = *(_WORD *)&v14[2 * (unsigned int)(v141 + 2)];
          else
            v18 = 0;
          v19 = 10;
          goto LABEL_18;
        }
        v241 = v240 - 1;
        if ( !v241 )
        {
          v10 = 2;
          if ( !(_DWORD)v5
            || !(_DWORD)v13
            || !GetUserOverrideWord((__int64)a1, 0LL, 1208LL, (__int16 *)&v248)
            || (v18 = v248, v248 > 6u) )
          {
            v20 = 1LL;
            v21 = 0;
            v18 = *(_WORD *)(v16 + 26) - 1;
            if ( !*(_WORD *)(v16 + 26) )
              v18 = 6;
            v19 = 10;
            goto LABEL_19;
          }
          goto LABEL_943;
        }
        v242 = v241 - 1;
        if ( v242 )
        {
          v243 = v242 - 1;
          if ( v243 )
          {
            if ( v243 != 1 )
              goto LABEL_29;
            v119 = *(_DWORD *)(v16 + 208);
            if ( !v119 || !v257 )
              v119 = *(_DWORD *)(v16 + 200);
          }
          else
          {
            v119 = *(_DWORD *)(v16 + 204);
            if ( !v119 || !v257 )
              v119 = *(_DWORD *)(v16 + 196);
          }
          v120 = 12;
          goto LABEL_289;
        }
        v19 = 10;
        v10 = 2;
        if ( (_DWORD)v5
          && (_DWORD)v13
          && GetUserOverrideWord((__int64)a1, 0LL, 1210LL, (__int16 *)&v248)
          && (v18 = v248, v248 <= 2u) )
        {
          v19 = 10;
        }
        else
        {
          v18 = *(_WORD *)(v16 + 28);
        }
        goto LABEL_110;
      }
      v52 = v17 - 4113;
      if ( v52 )
      {
        v53 = v52 - 1;
        if ( !v53 )
        {
          v162 = *(unsigned __int16 *)(v16 + 116);
          v19 = 10;
          v10 = 2;
          v18 = *(_WORD *)(v16 + 116);
          if ( IsValidCodePage(v162) )
          {
            if ( v162 == 37 )
            {
              if ( !v256 )
              {
                FallbackDisplayName = L"037";
LABEL_83:
                LODWORD(v8) = NlsStrLenW(FallbackDisplayName);
                goto LABEL_23;
              }
              goto LABEL_42;
            }
          }
          else
          {
            v18 = -535;
          }
          goto LABEL_17;
        }
        v54 = v53 - 1;
        if ( !v54 )
        {
          if ( *((_WORD *)a1 + 40) == 4096
            || (LODWORD(v8) = GetStringTableEntry(*((unsigned __int16 *)a1 + 40), &v260, 86LL, (v252 & WORD1(v7)) + 7),
                !(_DWORD)v8) )
          {
            LODWORD(v8) = GetStringTableEntry(0LL, &v260, 86LL, 7LL);
            if ( !(_DWORD)v8 )
            {
              v27 = 87;
              goto LABEL_30;
            }
          }
          v18 = 0;
          FallbackDisplayName = &v260;
          v19 = 0;
          goto LABEL_17;
        }
        if ( v54 != 1 )
          goto LABEL_29;
        v10 = 2;
        v19 = 10;
        if ( !(_DWORD)v5 || !(_DWORD)v13 )
          goto LABEL_109;
        CurrentNlsCache = GetCurrentNlsCache(v5, v13);
        if ( *((_DWORD *)CurrentNlsCache + 400) != 1 )
        {
          Handle = 0LL;
          if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
          {
            v128 = Handle;
          }
          else
          {
            v128 = 0LL;
            Handle = 0LL;
          }
          NlsUpdateCacheInfo((_DWORD *)CurrentNlsCache + 6, v128, 1);
          if ( Handle )
            NtClose(Handle);
        }
        v56 = *((_WORD *)CurrentNlsCache + 612);
        v217 = CurrentNlsCache[2] == a1;
        v18 = v56;
        v19 = 10;
        if ( !v217 || v56 >= 3u )
LABEL_109:
          v18 = *(_WORD *)(v16 + 34);
        goto LABEL_110;
      }
      v18 = *(_WORD *)(v16 + 114);
      v19 = 10;
      v10 = 2;
      if ( v18 != 0xFDE9 )
      {
        if ( !IsValidCodePage(v18) )
          v18 = -535;
        goto LABEL_17;
      }
      v160 = UnicodeOnlyLocalesAreUTF8() ? -535 : 2;
      goto LABEL_1034;
    }
    if ( v17 == 4106 )
    {
      v19 = 10;
      v10 = 2;
      if ( (_DWORD)v5 && (_DWORD)v13 )
      {
        UserOverrideWord = GetUserOverrideWord((__int64)a1, 0LL, 1192LL, (__int16 *)&v248);
        v20 = 1LL;
        if ( UserOverrideWord )
        {
          v18 = v248;
          if ( (unsigned __int16)(v248 - 1) <= 0x75u )
          {
            v19 = 10;
            if ( v248 != 0xFFFF )
              goto LABEL_18;
          }
        }
        v15 = v254;
      }
      else
      {
        v20 = 1LL;
      }
      v18 = *(_WORD *)(v15 + 120);
LABEL_18:
      v21 = 0;
      goto LABEL_19;
    }
    if ( v17 > 0x1005 )
    {
      v42 = v17 - 4102;
      if ( v42 )
      {
        v43 = v42 - 1;
        if ( v43 )
        {
          v44 = v43 - 1;
          if ( v44 )
          {
            if ( v44 != 1 )
              goto LABEL_29;
            v21 = 0;
            if ( (_DWORD)v5 && (_DWORD)v13 )
            {
              v10 = 4;
              UserDefaultCalendarId = GetUserDefaultCalendarId(a1);
              v18 = 0;
              v20 = 1LL;
              v19 = 10;
              v21 = UserDefaultCalendarId;
              v244 = UserDefaultCalendarId;
            }
            else
            {
              v20 = 1LL;
              v244 = 0;
              v10 = 2;
              v18 = *(_WORD *)&v14[2 * (*(_DWORD *)(v16 + 124) + 1)];
              v19 = 10;
            }
            goto LABEL_19;
          }
          v41 = *(unsigned int *)(v15 + 168);
        }
        else
        {
          v41 = *(unsigned int *)(v15 + 164);
        }
        goto LABEL_71;
      }
      v10 = 1;
      if ( !(_DWORD)v5 || !(_DWORD)v13 )
        goto LABEL_1060;
      if ( GetUserOverrideString((__int64)a1, 0LL, 864LL, &v260, 0x56uLL, 1) )
        goto LABEL_150;
      v239 = GetUserDefaultCalendarId(a1);
      if ( v239 == 1 )
      {
LABEL_1060:
        v99 = *(_DWORD *)(v16 + 100);
        goto LABEL_472;
      }
      v99 = *(_DWORD *)(GetCalendar((__int64)a1, v239) + 8);
      goto LABEL_657;
    }
    if ( v17 != 4101 )
    {
      v28 = v17 - 2457;
      if ( !v28 )
      {
        v158 = *(unsigned __int16 *)(v16 + 112);
LABEL_571:
        v18 = v158;
        v19 = 10;
        v10 = 2;
        valid = IsValidCodePage(v158);
        v21 = 0;
        v20 = 1LL;
        if ( !valid )
          v18 = -535;
        goto LABEL_19;
      }
      v29 = v28 - 1640;
      if ( !v29 )
      {
        if ( (a1[19] & 0x10000) != 0 )
        {
          GetConstructedLanguageName(&v260);
          goto LABEL_318;
        }
        v30 = *(unsigned int *)(v16 + 136);
LABEL_39:
        FallbackDisplayName = (wchar_t *)&v14[2 * v30];
LABEL_40:
        v20 = 1LL;
        v10 = 1;
LABEL_41:
        v18 = 0;
        v19 = 0;
        goto LABEL_18;
      }
      v51 = v29 - 1;
      if ( !v51 )
      {
        if ( (a1[19] & 0x10000) != 0 )
        {
          GetConstructedRegionName(&v260);
          goto LABEL_318;
        }
        v41 = *(unsigned int *)(v15 + 144);
        goto LABEL_71;
      }
      v79 = v51 - 1;
      if ( !v79 )
      {
        v10 = 1;
        if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 0LL, 314LL, &v260, 0x56uLL, 1) )
          goto LABEL_150;
        v99 = *(_DWORD *)(v16 + 88);
        goto LABEL_472;
      }
      if ( v79 != 1 )
        goto LABEL_29;
      v18 = *(_WORD *)(v16 + 110);
      v19 = 10;
      v10 = 2;
      if ( v18 != 0xFDE9 )
      {
        v80 = v18;
        goto LABEL_169;
      }
      v160 = UnicodeOnlyLocalesAreUTF8() ? 0xFDE9 : 0;
LABEL_1034:
      v18 = v160;
      goto LABEL_17;
    }
    if ( (_DWORD)v5
      && (_DWORD)v13
      && (UserOverrideString = GetUserOverrideString((__int64)a1, 0LL, 314LL, &v260, 0x56uLL, 1),
          v235 = 0,
          UserOverrideString) )
    {
      FallbackDisplayName = &v260;
      v10 = 2;
      v19 = 10;
    }
    else
    {
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool((__int64)v14, *(_DWORD *)(v16 + 88), 0);
      FallbackDisplayName = StringFromArrayInPool;
      v19 = 10;
      v10 = 2;
      if ( StringFromArrayInPool != &v260 )
      {
        LODWORD(v8) = *StringFromArrayInPool;
        FallbackDisplayName = StringFromArrayInPool + 1;
LABEL_1040:
        v236 = 0x82100000001LL;
        v20 = 1LL;
        while ( (int)v8 > 0 && *FallbackDisplayName != v235 )
        {
          if ( *FallbackDisplayName == 116 )
            goto LABEL_928;
          v237 = *FallbackDisplayName;
          LOWORD(v237) = v237 - 72;
          if ( (unsigned __int16)v237 <= 0x2Bu )
          {
            if ( _bittest64(&v236, v237) )
              break;
          }
          if ( *FallbackDisplayName == 39 )
          {
            while ( 1 )
            {
              ++FallbackDisplayName;
              LODWORD(v8) = v8 - 1;
              if ( (int)v8 <= 0 )
                break;
              if ( *FallbackDisplayName == v235 )
                goto LABEL_861;
              if ( *FallbackDisplayName == 39 )
                goto LABEL_1054;
            }
            if ( !(_DWORD)v8 )
              goto LABEL_861;
LABEL_1054:
            if ( *FallbackDisplayName == v235 )
              break;
          }
          ++FallbackDisplayName;
          LODWORD(v8) = v8 - 1;
        }
        goto LABEL_861;
      }
    }
    LODWORD(v8) = 86;
    goto LABEL_1040;
  }
  if ( v17 == 1638 )
  {
    v158 = *(unsigned __int16 *)(v16 + 110);
    goto LABEL_571;
  }
  if ( v17 <= 0x41 )
  {
    if ( v17 == 65 )
      goto LABEL_521;
    if ( v17 <= 0x21 )
    {
      if ( v17 != 33 )
      {
        if ( v17 <= 0x11 )
        {
          if ( v17 == 17 )
          {
            v19 = 10;
            v10 = 2;
            if ( !(_DWORD)v5 || !(_DWORD)v13 )
              goto LABEL_271;
            v112 = GetCurrentNlsCache(v5, v13);
            if ( *((_DWORD *)v112 + 400) != 1 )
            {
              Handle = 0LL;
              if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
              {
                v129 = Handle;
              }
              else
              {
                v129 = 0LL;
                Handle = 0LL;
              }
              NlsUpdateCacheInfo((_DWORD *)v112 + 6, v129, 1);
              if ( Handle )
                NtClose(Handle);
            }
            v113 = *((_WORD *)v112 + 609);
            v217 = v112[2] == a1;
            v18 = v113;
            v19 = 10;
            if ( !v217 || v113 >= 0xAu )
LABEL_271:
              v18 = *(_WORD *)(v16 + 12);
            goto LABEL_17;
          }
          if ( v17 <= 9 )
          {
            if ( v17 != 9 )
            {
              v34 = v17 - 1;
              if ( v34 )
              {
                v35 = v34 - 1;
                if ( !v35 )
                {
                  v10 = 0;
                  if ( !word_1803AFC28 )
                    word_1803AFC28 = GetSystemDefaultUILanguage();
                  if ( (a1[19] & 0x10000) != 0 )
                  {
                    GetConstructedLocaleName(&v260);
LABEL_618:
                    FallbackDisplayName = &v260;
                    goto LABEL_94;
                  }
                  if ( *((_WORD *)a1 + 40) == 4096
                    || (LODWORD(v8) = GetStringTableEntry(*((unsigned __int16 *)a1 + 40), &v260, 86LL, 0LL), !(_DWORD)v8) )
                  {
                    FallbackDisplayName = (wchar_t *)GetFallbackDisplayName(a1);
                    goto LABEL_610;
                  }
                  goto LABEL_621;
                }
                v36 = v35 - 1;
                if ( !v36 )
                {
                  v18 = 0;
                  v217 = (a1[19] & 0x20000) == 0;
                  v21 = 0;
                  v20 = 1LL;
                  if ( v217 )
                  {
                    v33 = *(unsigned int *)(v16 + 128);
                    goto LABEL_53;
                  }
                  FallbackDisplayName = L"ZZZ";
                  v10 = 0;
                  goto LABEL_326;
                }
                v37 = v36 - 1;
                if ( !v37 )
                {
                  if ( (a1[19] & 0x10000) == 0 )
                  {
                    v30 = *(unsigned int *)(v16 + 140);
                    goto LABEL_39;
                  }
                  GetConstructedLanguageName(&v260);
                  goto LABEL_601;
                }
                v38 = v37 - 1;
                if ( v38 )
                {
                  v39 = v38 - 1;
                  if ( v39 )
                  {
                    v40 = v39 - 1;
                    if ( !v40 )
                    {
LABEL_69:
                      if ( (a1[19] & 0x40000) != 0 )
                      {
                        GeoInfoFromRegionName = GetGeoInfoFromRegionName(&v260);
                        FallbackDisplayName = (wchar_t *)(GeoInfoFromRegionName + 68);
                        if ( !GeoInfoFromRegionName )
                          FallbackDisplayName = L"ZZZ";
                        v10 = 0;
                        goto LABEL_94;
                      }
                      v41 = *(unsigned int *)(v15 + 180);
LABEL_71:
                      FallbackDisplayName = (wchar_t *)((char *)KeyHandle + 2 * v41);
                      goto LABEL_40;
                    }
                    if ( v40 != 1 )
                      goto LABEL_29;
                    if ( (a1[19] & 0x10000) == 0 )
                    {
                      v41 = *(unsigned int *)(v15 + 148);
                      goto LABEL_71;
                    }
                  }
                  else if ( (a1[19] & 0x10000) == 0 )
                  {
                    if ( *((_WORD *)a1 + 40) != 4096 )
                    {
                      LODWORD(v8) = GetStringTableEntry(
                                      *(unsigned __int16 *)(*((_QWORD *)a1 + 13) + 80LL),
                                      &v260,
                                      86LL,
                                      2LL);
                      if ( (_DWORD)v8 )
                      {
                        v18 = 0;
                        FallbackDisplayName = &v260;
                        v10 = 0;
                        v19 = 0;
                        goto LABEL_17;
                      }
                    }
                    v163 = *(unsigned int *)(*((_QWORD *)a1 + 7)
                                           + 4LL * ((GetUserDefaultUILanguage() & 0x3FF) != 9)
                                           + 144);
                    goto LABEL_608;
                  }
                  GetConstructedRegionName(&v260);
LABEL_601:
                  FallbackDisplayName = &v260;
                  v10 = 0;
                  goto LABEL_16;
                }
                v10 = 2;
                if ( !(_DWORD)v5
                  || !(_DWORD)v13
                  || !GetUserOverrideWord((__int64)a1, 0LL, 1188LL, (__int16 *)&v248)
                  || (v18 = v248, v248 >= 0x3E8u) )
                {
                  if ( (a1[19] & 0x40000) != 0 && (unsigned int)GetRegionName(*((_QWORD *)a1 + 2), &v260) )
                  {
                    v142 = GetGeoInfoFromRegionName(&v260);
                    if ( !v142 || (v18 = *(_WORD *)(v142 + 78)) == 0 )
                    {
                      v20 = 1LL;
                      v18 = 1;
                      goto LABEL_614;
                    }
LABEL_611:
                    v20 = 1LL;
LABEL_614:
                    v19 = 10;
                    goto LABEL_18;
                  }
                  v18 = *(_WORD *)(v254 + 30);
                }
                v19 = 10;
              }
              else
              {
                v19 = 16;
                v18 = **((_WORD **)a1 + 13);
                if ( ((v18 - 3072) & 0xFBFF) == 0 )
                {
                  if ( (_DWORD)v13 )
                    v18 = 3072;
                  else
                    v18 = 4096;
                }
                v10 = 2;
              }
              goto LABEL_200;
            }
            v18 = *(_WORD *)(v16 + 108);
            v19 = 16;
LABEL_439:
            v10 = 2;
            goto LABEL_200;
          }
          v57 = v17 - 10;
          if ( !v57 )
          {
            v18 = *(_WORD *)(v15 + 30);
            v19 = 10;
            goto LABEL_439;
          }
          v58 = v57 - 1;
          if ( v58 )
          {
            v59 = v58 - 1;
            if ( !v59 )
            {
              v10 = 1;
              if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 0LL, 172LL, &v260, 0x56uLL, 0) )
                goto LABEL_150;
              v95 = *(unsigned int *)(v16 + 44);
              goto LABEL_632;
            }
            v60 = v59 - 1;
            if ( !v60 )
            {
              v19 = 10;
              v10 = 2;
              if ( (_DWORD)v5 && (_DWORD)v13 )
              {
                v146 = GetUserOverrideWord((__int64)a1, 0LL, 1190LL, (__int16 *)&v248);
                v20 = 1LL;
                if ( v146 )
                {
                  v18 = v248;
                  if ( v248 <= 1u )
                  {
                    v19 = 10;
                    goto LABEL_18;
                  }
                }
                v15 = v254;
              }
              else
              {
                v20 = 1LL;
              }
              v18 = *(_WORD *)(v15 + 32);
              goto LABEL_18;
            }
            v61 = v60 - 1;
            if ( !v61 )
            {
              v10 = 1;
              if ( (_DWORD)v5 && (_DWORD)v13 )
              {
                v62 = GetCurrentNlsCache(v5, v13);
                if ( *((_WORD *)v62 + 842) != 3 )
                  RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
                if ( *((_DWORD *)v62 + 400) != 1 )
                {
                  KeyHandle = 0LL;
                  if ( (unsigned int)OpenRegistryInternationalKey(&KeyHandle, 0x20019u) )
                  {
                    v133 = KeyHandle;
                  }
                  else
                  {
                    v133 = 0LL;
                    KeyHandle = 0LL;
                  }
                  NlsUpdateCacheInfo((_DWORD *)v62 + 6, v133, 1);
                  if ( KeyHandle )
                    NtClose(KeyHandle);
                }
                v63 = 0LL;
                if ( v62[2] == a1 )
                  v63 = (wchar_t *)v62 + 103;
                v20 = 1LL;
                if ( !v63 || *v63 == 0xFFFF )
                  goto LABEL_136;
                v64 = &v260;
                v65 = *v63 + 1LL;
                v66 = 86LL;
                do
                {
                  if ( !v65 )
                    break;
                  if ( !*v63 )
                    break;
                  *v64 = *v63;
                  --v65;
                  ++v64;
                  ++v63;
                  --v66;
                }
                while ( v66 );
                v67 = v64 - 1;
                if ( v66 )
                  v67 = v64;
                *v67 = 0;
                if ( !v66 )
LABEL_136:
                  v260 = -1;
                if ( *((_WORD *)v62 + 842) != 3 )
                  RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
                if ( v260 != 0xFFFF )
                {
LABEL_140:
                  FallbackDisplayName = &v260;
                  goto LABEL_41;
                }
                v14 = (char *)Handle;
              }
              v95 = *(unsigned int *)(v16 + 48);
              goto LABEL_632;
            }
            v82 = v61 - 1;
            if ( !v82 )
            {
              v10 = 1;
              if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 0LL, 192LL, &v260, 0x56uLL, 0) )
                goto LABEL_150;
              v95 = *(unsigned int *)(v16 + 52);
              goto LABEL_632;
            }
            if ( v82 != 1 )
              goto LABEL_29;
            if ( (_DWORD)v5 && (_DWORD)v13 )
            {
              v83 = GetCurrentNlsCache(v5, v13);
              if ( *((_WORD *)v83 + 842) != 3 )
                RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
              if ( *((_DWORD *)v83 + 400) != 1 )
              {
                KeyHandle = 0LL;
                if ( (unsigned int)OpenRegistryInternationalKey(&KeyHandle, 0x20019u) )
                {
                  v132 = KeyHandle;
                }
                else
                {
                  v132 = 0LL;
                  KeyHandle = 0LL;
                }
                NlsUpdateCacheInfo((_DWORD *)v83 + 6, v132, 1);
                if ( KeyHandle )
                  NtClose(KeyHandle);
              }
              v84 = 0LL;
              if ( v83[2] == a1 )
                v84 = (wchar_t *)v83 + 113;
              v20 = 1LL;
              if ( !v84 || *v84 == 0xFFFF )
                goto LABEL_190;
              v85 = 86LL;
              v86 = *v84 + 1LL;
              v87 = &v260;
              do
              {
                if ( !v86 )
                  break;
                if ( !*v84 )
                  break;
                *v87 = *v84;
                --v86;
                ++v87;
                ++v84;
                --v85;
              }
              while ( v85 );
              v88 = v87 - 1;
              if ( v85 )
                v88 = v87;
              *v88 = 0;
              if ( !v85 )
LABEL_190:
                v260 = -1;
              if ( *((_WORD *)v83 + 842) != 3 )
                RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
              if ( v261[0] && v260 != 0xFFFF )
                goto LABEL_195;
              v14 = (char *)Handle;
            }
            v143 = &v14[2 * *(unsigned int *)(v16 + 36)];
            if ( *(_WORD *)v143 >= 0x27u )
              goto LABEL_80;
            v144 = *(unsigned __int16 *)v143;
            v145 = v253;
            LODWORD(v8) = 0;
            v20 = 1LL;
            while ( 1 )
            {
              v164 = (_DWORD)v8 == v144;
              if ( (int)v8 >= v144 )
                goto LABEL_627;
              v165 = *(_WORD *)&v143[2 * (int)v8 + 2];
              if ( !v165 )
                goto LABEL_626;
              v166 = 2 * (int)v8;
              LODWORD(v8) = v8 + 1;
              v261[v166] = v145 + v165;
              v261[v166 - 1] = 59;
            }
          }
          v18 = *(_WORD *)(v16 + 112);
          v10 = 2;
          v19 = 10;
          if ( v18 == 0xFDE9 )
          {
            v20 = 1LL;
            v18 = UnicodeOnlyLocalesAreUTF8() ? -535 : 1;
            goto LABEL_18;
          }
          v80 = *(unsigned __int16 *)(v16 + 112);
LABEL_169:
          v81 = IsValidCodePage(v80);
          v21 = 0;
          if ( !v81 )
            v18 = -535;
          v20 = 1LL;
          goto LABEL_19;
        }
        if ( v17 <= 0x19 )
        {
          if ( v17 != 25 )
          {
            v46 = v17 - 18;
            if ( !v46 )
            {
              v19 = 10;
              v10 = 2;
              if ( !(_DWORD)v5 || !(_DWORD)v13 )
                goto LABEL_232;
              v96 = GetCurrentNlsCache(v5, v13);
              if ( *((_DWORD *)v96 + 400) != 1 )
              {
                Handle = 0LL;
                if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
                {
                  v131 = Handle;
                }
                else
                {
                  v131 = 0LL;
                  Handle = 0LL;
                }
                NlsUpdateCacheInfo((_DWORD *)v96 + 6, v131, 1);
                if ( Handle )
                  NtClose(Handle);
              }
              v97 = *((_WORD *)v96 + 610);
              v217 = v96[2] == a1;
              v18 = v97;
              v19 = 10;
              if ( !v217 || v97 >= 2u )
LABEL_232:
                v18 = *(_WORD *)(v16 + 22);
              goto LABEL_17;
            }
            v47 = v46 - 1;
            if ( !v47 )
            {
              v10 = 1;
              if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 0LL, 224LL, &v260, 0x56uLL, 0) )
                goto LABEL_150;
              LocaleInfoNativeDigits = GetLocaleInfoNativeDigits(v16, v14, &v260);
LABEL_474:
              FallbackDisplayName = (wchar_t *)LocaleInfoNativeDigits;
              goto LABEL_151;
            }
            v48 = v47 - 1;
            if ( v48 )
            {
              v49 = v48 - 1;
              if ( v49 )
              {
                v105 = v49 - 1;
                if ( !v105 )
                {
                  v10 = 1;
                  if ( (_DWORD)v5 && (_DWORD)v13 )
                  {
                    v106 = GetCurrentNlsCache(v5, v13);
                    if ( *((_WORD *)v106 + 842) != 3 )
                      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
                    if ( *((_DWORD *)v106 + 400) != 1 )
                    {
                      KeyHandle = 0LL;
                      if ( (unsigned int)OpenRegistryInternationalKey(&KeyHandle, 0x20019u) )
                      {
                        v134 = KeyHandle;
                      }
                      else
                      {
                        v134 = 0LL;
                        KeyHandle = 0LL;
                      }
                      NlsUpdateCacheInfo((_DWORD *)v106 + 6, v134, 1);
                      if ( KeyHandle )
                        NtClose(KeyHandle);
                    }
                    v107 = 0LL;
                    if ( v106[2] == a1 )
                      v107 = (wchar_t *)(v106 + 34);
                    v20 = 1LL;
                    if ( !v107 || *v107 == 0xFFFF )
                      goto LABEL_260;
                    v108 = &v260;
                    v109 = *v107 + 1LL;
                    v110 = 86LL;
                    do
                    {
                      if ( !v109 )
                        break;
                      if ( !*v107 )
                        break;
                      *v108 = *v107;
                      --v109;
                      ++v108;
                      ++v107;
                      --v110;
                    }
                    while ( v110 );
                    v111 = v108 - 1;
                    if ( v110 )
                      v111 = v108;
                    *v111 = 0;
                    if ( !v110 )
LABEL_260:
                      v260 = -1;
                    if ( *((_WORD *)v106 + 842) != 3 )
                      RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
                    if ( v260 != 0xFFFF )
                      goto LABEL_140;
                    v14 = (char *)Handle;
                  }
                  v95 = *(unsigned int *)(v16 + 60);
                  goto LABEL_632;
                }
                v168 = v105 - 1;
                if ( !v168 )
                {
                  v10 = 1;
                  if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 0LL, 258LL, &v260, 0x56uLL, 0) )
                    goto LABEL_150;
                  v95 = *(unsigned int *)(v16 + 64);
                  goto LABEL_632;
                }
                if ( v168 != 1 )
                  goto LABEL_29;
                if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 0LL, 268LL, &v260, 0x56uLL, 1) )
                {
                  v20 = 1LL;
LABEL_195:
                  FallbackDisplayName = &v260;
LABEL_196:
                  v18 = 0;
                  v10 = 1;
LABEL_197:
                  v19 = v245;
                  goto LABEL_18;
                }
                v169 = &v14[2 * *(unsigned int *)(v16 + 40)];
                if ( *(_WORD *)v169 >= 0x27u )
                  goto LABEL_80;
                v170 = *(unsigned __int16 *)v169;
                v145 = v253;
                v20 = 1LL;
                while ( 1 )
                {
                  v164 = (_DWORD)v8 == v170;
                  if ( (int)v8 >= v170 )
                    break;
                  v171 = *(_WORD *)&v169[2 * (int)v8 + 2];
                  if ( !v171 )
                  {
LABEL_626:
                    v164 = (_DWORD)v8 == -1;
                    break;
                  }
                  v172 = 2 * (int)v8;
                  LODWORD(v8) = v8 + 1;
                  v261[v172] = v145 + v171;
                  v261[v172 - 1] = 59;
                }
LABEL_627:
                if ( v164 )
                {
                  v167 = 2 * v8;
                  LODWORD(v8) = v8 + 1;
                  v261[v167] = v145;
                  v261[v167 - 1] = 59;
                }
                v260 = 2 * v8 - 1;
                goto LABEL_195;
              }
              v10 = 1;
              if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 1242LL, 0LL, &v260, 0x56uLL, 1) )
                goto LABEL_150;
              if ( (a1[19] & 0x40000) != 0 )
              {
                if ( (unsigned int)GetRegionName(*((_QWORD *)a1 + 2), &v260) )
                {
                  v147 = GetGeoInfoFromRegionName(&v260);
                  if ( v147 )
                  {
                    FallbackDisplayName = (wchar_t *)(v147 + 80);
                    v10 = 0;
                    if ( v147 != -80 )
                      goto LABEL_94;
                  }
                }
              }
              v50 = *(unsigned int *)(v254 + 160);
            }
            else
            {
              v10 = 1;
              if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 0LL, 1212LL, &v260, 0x56uLL, 0) )
                goto LABEL_150;
              if ( (a1[19] & 0x40000) != 0 )
              {
                if ( (unsigned int)GetRegionName(*((_QWORD *)a1 + 2), &v260) )
                {
                  v148 = GetGeoInfoFromRegionName(&v260);
                  if ( v148 )
                  {
                    FallbackDisplayName = (wchar_t *)(v148 + 88);
                    v10 = 0;
                    if ( v148 != -88 )
                      goto LABEL_94;
                  }
                }
              }
              v50 = *(unsigned int *)(v254 + 56);
            }
            FallbackDisplayName = (wchar_t *)((char *)KeyHandle + 2 * v50);
            goto LABEL_94;
          }
LABEL_489:
          v19 = 10;
          v10 = 2;
          if ( (_DWORD)v5 && (_DWORD)v13 )
          {
            if ( GetUserOverrideWord((__int64)a1, 0LL, 1202LL, (__int16 *)&v248) )
            {
              v18 = v248;
              if ( v248 <= 9u )
              {
                v19 = 10;
                goto LABEL_200;
              }
            }
            v15 = v254;
          }
          v18 = *(_WORD *)(v15 + 16);
LABEL_200:
          v20 = 1LL;
          goto LABEL_18;
        }
        v68 = v17 - 26;
        if ( !v68 )
          goto LABEL_489;
        v69 = v68 - 1;
        if ( !v69 )
        {
          v19 = 10;
          v10 = 2;
          if ( (_DWORD)v5
            && (_DWORD)v13
            && GetUserOverrideWord((__int64)a1, 0LL, 1204LL, (__int16 *)&v248)
            && (v18 = v248, v248 <= 3u) )
          {
            v19 = 10;
          }
          else
          {
            v18 = *(_WORD *)(v16 + 18);
          }
          goto LABEL_17;
        }
        v70 = v69 - 1;
        if ( !v70 )
        {
          v19 = 10;
          v10 = 2;
          if ( !(_DWORD)v5
            || !(_DWORD)v13
            || !GetUserOverrideWord((__int64)a1, 0LL, 1206LL, (__int16 *)&v248)
            || (v18 = v248, v248 > (unsigned __int16)v252)
            || (v19 = 10, v248 == 0xFFFF) )
          {
            v18 = *(_WORD *)(v16 + 20);
          }
          goto LABEL_17;
        }
        v71 = v70 - 1;
        if ( !v71 )
        {
          LocaleInfoHelper = GetLocaleInfoHelper(a1, v12, &v260, 86LL);
          v183 = &v260;
          v19 = 0;
          FallbackDisplayName = (wchar_t *)&word_1802A5FA4;
          LODWORD(v8) = LocaleInfoHelper;
          if ( !LocaleInfoHelper )
          {
            LODWORD(v8) = 6;
            v183 = L"M/d/y";
          }
          v20 = 1LL;
          while ( 1 )
          {
            if ( (int)v8 <= 0 )
            {
LABEL_741:
              v18 = 0;
              goto LABEL_742;
            }
            v184 = *v183;
            LOWORD(v184) = v184 - 77;
            if ( (unsigned __int16)v184 <= 0x2Cu )
            {
              v185 = 0x100000800001LL;
              if ( _bittest64(&v185, v184) )
                break;
            }
            if ( *v183 == 39 )
            {
              while ( 1 )
              {
                ++v183;
                LODWORD(v8) = v8 - 1;
                if ( (int)v8 <= 0 )
                  break;
                if ( *v183 == 39 )
                  goto LABEL_722;
              }
              if ( !(_DWORD)v8 )
                goto LABEL_741;
            }
LABEL_722:
            ++v183;
            LODWORD(v8) = v8 - 1;
          }
          v18 = *v183;
          while ( 1 )
          {
            ++v183;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 <= 0 )
              break;
            if ( *v183 != v18 )
            {
              v186 = v183;
              while ( *v186 != 121 )
              {
                if ( *v186 != 77 && *v186 != 100 )
                {
                  if ( *v186 == 39 )
                  {
                    while ( 1 )
                    {
                      ++v186;
                      LODWORD(v8) = v8 - 1;
                      if ( (int)v8 <= 0 )
                        break;
                      if ( *v186 == 39 )
                        goto LABEL_726;
                    }
                    if ( !(_DWORD)v8 )
                      goto LABEL_742;
                  }
LABEL_726:
                  ++v186;
                  LODWORD(v8) = v8 - 1;
                  if ( (int)v8 > 0 )
                    continue;
                }
                if ( (int)v8 <= 0 )
                  goto LABEL_742;
                break;
              }
              if ( v186 - v183 <= 12 )
              {
                v187 = &v260;
                if ( v183 < v186 )
                {
                  v188 = 0;
                  do
                  {
                    if ( *v183 == 39 )
                    {
                      if ( v188 )
                      {
                        if ( v183 < v186 - 1 && v183[1] == 39 )
                        {
                          *v187++ = 39;
                          ++v183;
                        }
                        else
                        {
                          v188 = 0;
                        }
                      }
                      else
                      {
                        v188 = 1;
                      }
                    }
                    else
                    {
                      *v187++ = *v183;
                    }
                    ++v183;
                  }
                  while ( v183 < v186 );
                }
                *v187 = 0;
                FallbackDisplayName = &v260;
                v8 = v187 - &v260;
              }
              break;
            }
          }
LABEL_742:
          v189 = *FallbackDisplayName;
          if ( *FallbackDisplayName == 24180 || v189 == 0xB144 )
          {
            v189 = asc_1802DE890[0];
            FallbackDisplayName = L"/";
          }
          v21 = 0;
          if ( !v189 )
            LODWORD(v8) = 0;
          goto LABEL_19;
        }
        v72 = v71 - 1;
        if ( !v72 )
        {
          if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 0LL, 314LL, &v260, 0x56uLL, 1) )
            v173 = &v260;
          else
            v173 = (unsigned __int16 *)GetStringFromArrayInPool((__int64)v14, *(_DWORD *)(v16 + 88), 0);
          FallbackDisplayName = (wchar_t *)&word_1802A5FA4;
          LODWORD(v8) = *v173;
          v174 = v173 + 1;
          v175 = 0x82100000001LL;
          v20 = 1LL;
          while ( 1 )
          {
            if ( (int)v8 <= 0 )
            {
LABEL_699:
              v18 = 0;
              goto LABEL_700;
            }
            v176 = *v174;
            LOWORD(v176) = v176 - 72;
            if ( (unsigned __int16)v176 <= 0x2Bu )
            {
              if ( _bittest64(&v175, v176) )
                break;
            }
            if ( *v174 == 39 )
            {
              while ( 1 )
              {
                ++v174;
                LODWORD(v8) = v8 - 1;
                if ( (int)v8 <= 0 )
                  break;
                if ( *v174 == 39 )
                  goto LABEL_681;
              }
              if ( !(_DWORD)v8 )
                goto LABEL_699;
            }
LABEL_681:
            ++v174;
            LODWORD(v8) = v8 - 1;
          }
          v18 = *v174;
          while ( 1 )
          {
            ++v174;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 <= 0 )
              break;
            if ( *v174 != v18 )
            {
              v177 = v174;
              while ( *v177 != 104 )
              {
                v178 = *v177;
                LOWORD(v178) = v178 - 72;
                if ( (unsigned __int16)v178 > 0x2Bu || (v179 = 0x82000000001LL, !_bittest64(&v179, v178)) )
                {
                  if ( *v177 == 39 )
                  {
                    while ( 1 )
                    {
                      ++v177;
                      LODWORD(v8) = v8 - 1;
                      if ( (int)v8 <= 0 )
                        break;
                      if ( *v177 == 39 )
                        goto LABEL_685;
                    }
                    if ( !(_DWORD)v8 )
                      goto LABEL_700;
                  }
LABEL_685:
                  ++v177;
                  LODWORD(v8) = v8 - 1;
                  if ( (int)v8 > 0 )
                    continue;
                }
                if ( (int)v8 <= 0 )
                  goto LABEL_700;
                break;
              }
              v180 = &v260;
              if ( v174 < v177 )
              {
                v181 = 0;
                do
                {
                  if ( *v174 == 39 )
                  {
                    if ( v181 )
                    {
                      if ( v174 < v177 - 1 && v174[1] == 39 )
                      {
                        *v180++ = 39;
                        ++v174;
                      }
                      else
                      {
                        v181 = 0;
                      }
                    }
                    else
                    {
                      v181 = 1;
                    }
                  }
                  else
                  {
                    *v180++ = *v174;
                  }
                  ++v174;
                }
                while ( v174 < v177 );
              }
              *v180 = 0;
              FallbackDisplayName = &v260;
              v8 = v180 - &v260;
              break;
            }
          }
LABEL_700:
          v19 = 0;
          if ( !*FallbackDisplayName )
            LODWORD(v8) = 0;
          goto LABEL_18;
        }
        v73 = v72 - 1;
        if ( !v73 )
        {
          v10 = 1;
          if ( (_DWORD)v5 && (_DWORD)v13 )
          {
            if ( GetUserOverrideString((__int64)a1, 702LL, 0LL, &v260, 0x56uLL, 1) )
              goto LABEL_150;
            v151 = GetUserDefaultCalendarId(a1);
            if ( v151 != 1 )
            {
              v99 = *(_DWORD *)(GetCalendar((__int64)a1, v151) + 4);
              goto LABEL_657;
            }
          }
          v99 = *(_DWORD *)(v16 + 92);
LABEL_472:
          v149 = (__int64)v14;
LABEL_473:
          LocaleInfoNativeDigits = GetStringFromArrayInPool(v149, v99, 0);
          goto LABEL_474;
        }
        if ( v73 != 1 )
          goto LABEL_29;
        v10 = 1;
        if ( !(_DWORD)v5 || !(_DWORD)v13 )
          goto LABEL_471;
        if ( GetUserOverrideString((__int64)a1, 1026LL, 0LL, &v260, 0x56uLL, 1) )
          goto LABEL_150;
        v98 = GetUserDefaultCalendarId(a1);
        if ( v98 == 1 )
        {
LABEL_471:
          v99 = *(_DWORD *)(v16 + 96);
          goto LABEL_472;
        }
        v99 = *(_DWORD *)(GetCalendar((__int64)a1, v98) + 12);
LABEL_657:
        v149 = qword_1803AFC90;
        goto LABEL_473;
      }
      v10 = 2;
      v115 = GetLocaleInfoHelper(a1, v12, &v260, 86LL);
      v116 = L"y/M/d";
LABEL_274:
      FallbackDisplayName = &v260;
      if ( !v115 )
        FallbackDisplayName = (wchar_t *)v116;
      IDATE = GetIDATE(FallbackDisplayName);
      v20 = (unsigned int)(v118 + 1);
      v18 = IDATE;
      v19 = 10;
      if ( IDATE == 0xFFFF )
        v18 = v118;
      goto LABEL_18;
    }
    if ( v17 <= 0x31 )
    {
      if ( v17 != 49 )
      {
        if ( v17 > 0x29 )
        {
          if ( v17 == 42 || v17 == 43 || v17 == 44 || v17 == 45 || v17 == 46 || v17 == 47 )
            v120 = v17 - 41;
          else
            v120 = 0;
          v119 = *(_DWORD *)(v16 + 188);
          goto LABEL_289;
        }
        if ( v17 == 41 )
        {
          v10 = 1;
          if ( (_DWORD)v5 && (_DWORD)v13 )
          {
            v89 = GetCurrentNlsCache(v5, v13);
            if ( *((_WORD *)v89 + 842) != 3 )
              RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
            if ( *((_DWORD *)v89 + 400) != 1 )
            {
              KeyHandle = 0LL;
              if ( (unsigned int)OpenRegistryInternationalKey(&KeyHandle, 0x20019u) )
              {
                v135 = KeyHandle;
              }
              else
              {
                v135 = 0LL;
                KeyHandle = 0LL;
              }
              NlsUpdateCacheInfo((_DWORD *)v89 + 6, v135, 1);
              if ( KeyHandle )
                NtClose(KeyHandle);
            }
            v90 = 0LL;
            if ( v89[2] == a1 )
              v90 = (wchar_t *)v89 + 347;
            v20 = 1LL;
            if ( !v90 || *v90 == 0xFFFF )
              goto LABEL_221;
            v91 = &v260;
            v92 = *v90 + 1LL;
            v93 = 86LL;
            do
            {
              if ( !v92 )
                break;
              if ( !*v90 )
                break;
              *v91 = *v90;
              --v92;
              ++v91;
              ++v90;
              --v93;
            }
            while ( v93 );
            v94 = v91 - 1;
            if ( v93 )
              v94 = v91;
            *v94 = 0;
            if ( !v93 )
LABEL_221:
              v260 = -1;
            if ( *((_WORD *)v89 + 842) != 3 )
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
            if ( v260 != 0xFFFF )
              goto LABEL_140;
            v14 = (char *)Handle;
          }
          v95 = *(unsigned int *)(v16 + 80);
          goto LABEL_632;
        }
        v114 = v17 - 34;
        if ( !v114 )
        {
          v10 = 2;
          v115 = GetLocaleInfoHelper(a1, v251, &v260, 86LL);
          v116 = L"d/M/y";
          goto LABEL_274;
        }
        v190 = v114 - 1;
        if ( v190 )
        {
          v191 = v190 - 1;
          if ( !v191 )
          {
            if ( (_DWORD)v5
              && (_DWORD)v13
              && (v206 = GetUserOverrideString((__int64)a1, 702LL, 0LL, &v260, 0x56uLL, 1), v196 = 0, v206) )
            {
              v207 = &v260;
            }
            else
            {
              v207 = (unsigned __int16 *)GetStringFromArrayInPool((__int64)v14, *(_DWORD *)(v16 + 92), 0);
            }
            v20 = 1LL;
            LODWORD(v8) = *v207;
            v18 = 1;
            v10 = 2;
            FallbackDisplayName = v207 + 1;
            while ( (int)v8 > 0 )
            {
              if ( *FallbackDisplayName == 121 )
              {
                ++FallbackDisplayName;
                LODWORD(v8) = v8 - 1;
                v208 = v196;
                if ( (int)v8 <= 0 )
                  goto LABEL_839;
                do
                {
                  if ( *FallbackDisplayName != 121 )
                    break;
                  ++v208;
                  ++FallbackDisplayName;
                  LODWORD(v8) = v8 - 1;
                }
                while ( (int)v8 > 0 );
                if ( v208 <= 1 )
LABEL_839:
                  v18 = v196;
                goto LABEL_614;
              }
              if ( *FallbackDisplayName == 39 )
              {
                while ( 1 )
                {
                  ++FallbackDisplayName;
                  LODWORD(v8) = v8 - 1;
                  if ( (int)v8 <= 0 )
                    break;
                  if ( *FallbackDisplayName == 39 )
                    goto LABEL_834;
                }
                if ( !(_DWORD)v8 )
                  goto LABEL_614;
              }
LABEL_834:
              ++FallbackDisplayName;
              LODWORD(v8) = v8 - 1;
            }
            goto LABEL_614;
          }
          v192 = v191 - 1;
          if ( v192 )
          {
            v193 = v192 - 1;
            if ( !v193 )
            {
              if ( (_DWORD)v5
                && (_DWORD)v13
                && (v199 = GetUserOverrideString((__int64)a1, 702LL, 0LL, &v260, 0x56uLL, 1), v196 = 0, v199) )
              {
                v200 = &v260;
              }
              else
              {
                v200 = (unsigned __int16 *)GetStringFromArrayInPool((__int64)v14, *(_DWORD *)(v16 + 92), 0);
              }
              v20 = 1LL;
              LODWORD(v8) = *v200;
              v18 = 1;
              v10 = 2;
              FallbackDisplayName = v200 + 1;
              while ( (int)v8 > 0 )
              {
                if ( *FallbackDisplayName == 100 )
                {
                  ++FallbackDisplayName;
                  LODWORD(v8) = v8 - 1;
                  v201 = v196;
                  if ( (int)v8 <= 0 )
                    goto LABEL_839;
                  do
                  {
                    if ( *FallbackDisplayName != 100 )
                      break;
                    ++v201;
                    ++FallbackDisplayName;
                    LODWORD(v8) = v8 - 1;
                  }
                  while ( (int)v8 > 0 );
                  if ( !v201 )
                    goto LABEL_839;
                  if ( v201 == 1 )
                    goto LABEL_614;
                }
                else
                {
                  if ( *FallbackDisplayName == 39 )
                  {
                    while ( 1 )
                    {
                      ++FallbackDisplayName;
                      LODWORD(v8) = v8 - 1;
                      if ( (int)v8 <= 0 )
                        break;
                      if ( *FallbackDisplayName == 39 )
                        goto LABEL_800;
                    }
                    if ( !(_DWORD)v8 )
                      goto LABEL_614;
                  }
LABEL_800:
                  ++FallbackDisplayName;
                  LODWORD(v8) = v8 - 1;
                }
              }
              goto LABEL_614;
            }
            v194 = v193 - 1;
            if ( !v194 )
            {
              if ( (_DWORD)v5
                && (_DWORD)v13
                && (v195 = GetUserOverrideString((__int64)a1, 702LL, 0LL, &v260, 0x56uLL, 1), v196 = 0, v195) )
              {
                v20 = 1LL;
                FallbackDisplayName = &v260;
                v247 = 1;
              }
              else
              {
                FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool((__int64)v14, *(_DWORD *)(v16 + 92), 0);
                v20 = (unsigned int)(v198 + 1);
                v247 = v198 + 1;
                if ( FallbackDisplayName != &v260 )
                {
                  LODWORD(v8) = *FallbackDisplayName++;
                  goto LABEL_762;
                }
              }
              LODWORD(v8) = 86;
LABEL_762:
              while ( 1 )
              {
                v10 = 2;
                if ( (int)v8 <= 0 || *FallbackDisplayName == (_WORD)v196 )
                  break;
                if ( *FallbackDisplayName == 77 )
                {
                  ++FallbackDisplayName;
                  LODWORD(v8) = v8 - v20;
                  v197 = v196;
                  if ( (int)v8 <= 0 )
                    goto LABEL_839;
                  do
                  {
                    if ( *FallbackDisplayName != 77 )
                      break;
                    v197 += v20;
                    ++FallbackDisplayName;
                    LODWORD(v8) = v8 - v20;
                  }
                  while ( (int)v8 > 0 );
                  if ( !v197 )
                    goto LABEL_839;
                  if ( v197 == (_DWORD)v20 )
                    break;
                }
                else
                {
                  if ( *FallbackDisplayName == 39 )
                  {
                    while ( 1 )
                    {
                      ++FallbackDisplayName;
                      LODWORD(v8) = v8 - v20;
                      if ( (int)v8 <= 0 )
                        break;
                      if ( *FallbackDisplayName == (_WORD)v196 || *FallbackDisplayName == 39 )
                        goto LABEL_779;
                    }
                    if ( !(_DWORD)v8 )
                      break;
LABEL_779:
                    v10 = 2;
                    if ( *FallbackDisplayName == (_WORD)v196 )
                      break;
                  }
                  ++FallbackDisplayName;
                  LODWORD(v8) = v8 - v20;
                }
              }
              v18 = v247;
              goto LABEL_614;
            }
            if ( v194 != 1 )
              goto LABEL_29;
            v10 = 1;
            if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 0LL, 638LL, &v260, 0x56uLL, 0) )
              goto LABEL_150;
            v95 = *(unsigned int *)(v16 + 76);
            goto LABEL_632;
          }
          if ( (_DWORD)v5
            && (_DWORD)v13
            && (v202 = GetUserOverrideString((__int64)a1, 0LL, 314LL, &v260, 0x56uLL, 1), v203 = 0, v202) )
          {
            FallbackDisplayName = &v260;
            v19 = 10;
            v10 = 2;
          }
          else
          {
            v205 = (wchar_t *)GetStringFromArrayInPool((__int64)v14, *(_DWORD *)(v16 + 88), 0);
            FallbackDisplayName = v205;
            v19 = 10;
            v10 = 2;
            if ( v205 != &v260 )
            {
              LODWORD(v8) = *v205;
              FallbackDisplayName = v205 + 1;
LABEL_806:
              v20 = 1LL;
              while ( (int)v8 > 0 )
              {
                v204 = *FallbackDisplayName;
                if ( !*FallbackDisplayName )
                  break;
                if ( ((v204 - 72) & 0xFFDF) == 0 )
                {
                  v21 = 0;
                  v18 = FallbackDisplayName[1] == v204;
                  goto LABEL_19;
                }
                if ( v204 == 39 )
                {
                  while ( 1 )
                  {
                    ++FallbackDisplayName;
                    LODWORD(v8) = v8 - 1;
                    if ( (int)v8 <= 0 )
                      break;
                    if ( *FallbackDisplayName == v203 )
                      goto LABEL_1095;
                    if ( *FallbackDisplayName == 39 )
                      goto LABEL_818;
                  }
                  if ( !(_DWORD)v8 )
                    break;
LABEL_818:
                  if ( *FallbackDisplayName == v203 )
                    break;
                }
                ++FallbackDisplayName;
                LODWORD(v8) = v8 - 1;
              }
LABEL_1095:
              v18 = 0;
              goto LABEL_18;
            }
          }
          LODWORD(v8) = 86;
          goto LABEL_806;
        }
        if ( (_DWORD)v5
          && (_DWORD)v13
          && (v209 = GetUserOverrideString((__int64)a1, 0LL, 314LL, &v260, 0x56uLL, 1), v210 = 0, v209) )
        {
          FallbackDisplayName = &v260;
        }
        else
        {
          FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool((__int64)v14, *(_DWORD *)(v16 + 88), 0);
        }
        v20 = 1LL;
        v246 = 1;
        v19 = 10;
        v10 = 2;
        if ( FallbackDisplayName == &v260 )
          LODWORD(v8) = 86;
        else
          LODWORD(v8) = *FallbackDisplayName++;
        while ( (int)v8 > 0 && *FallbackDisplayName != v210 )
        {
          switch ( *FallbackDisplayName )
          {
            case 'h':
              v18 = v210;
              goto LABEL_18;
            case 'H':
              goto LABEL_861;
            case '\'':
              while ( 1 )
              {
                ++FallbackDisplayName;
                LODWORD(v8) = v8 - 1;
                if ( (int)v8 <= 0 )
                  break;
                if ( *FallbackDisplayName == v210 )
                  goto LABEL_861;
                if ( *FallbackDisplayName == 39 )
                  goto LABEL_858;
              }
              if ( !(_DWORD)v8 )
                goto LABEL_861;
LABEL_858:
              if ( *FallbackDisplayName == v210 )
                goto LABEL_861;
              break;
          }
          ++FallbackDisplayName;
          LODWORD(v8) = v8 - 1;
        }
LABEL_861:
        v18 = v246;
        goto LABEL_18;
      }
      goto LABEL_511;
    }
    if ( v17 > 0x39 )
    {
      switch ( v17 )
      {
        case ':':
          goto LABEL_521;
        case ';':
          goto LABEL_521;
        case '<':
          goto LABEL_521;
        case '=':
          goto LABEL_521;
        case '>':
          goto LABEL_521;
      }
      v152 = v17 - 63;
      if ( v17 == 63 )
        goto LABEL_521;
    }
    else
    {
      if ( v17 == 57 )
        goto LABEL_521;
      if ( v17 == 50 || v17 == 51 || v17 == 52 || v17 == 53 || v17 == 54 )
      {
LABEL_511:
        v120 = v17 - 48;
        goto LABEL_512;
      }
      v152 = v17 - 55;
      if ( v17 == 55 )
      {
        v120 = 0;
LABEL_512:
        v119 = *(_DWORD *)(v16 + 192);
LABEL_289:
        FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool((__int64)v14, v119, v120);
        goto LABEL_40;
      }
    }
    if ( v152 != 1 )
      goto LABEL_29;
    goto LABEL_521;
  }
  if ( v17 > 0x62 )
  {
    if ( v17 > 0x72 )
    {
      if ( v17 <= 0x7A )
      {
        if ( v17 == 122 )
        {
          v18 = 0;
          v32 = a1[18] < 3;
          v21 = 0;
          v20 = 1LL;
          if ( !v32 )
          {
            v33 = *(unsigned int *)(v16 + 4);
            goto LABEL_53;
          }
          FallbackDisplayName = L"dflt";
LABEL_326:
          v19 = 0;
          goto LABEL_19;
        }
        v220 = v17 - 115;
        if ( v220 )
        {
          v221 = v220 - 1;
          if ( !v221 )
          {
            v19 = 10;
            v10 = 2;
            v18 = *(_WORD *)(v16 + 220);
            goto LABEL_110;
          }
          v222 = v221 - 1;
          if ( !v222 )
          {
            v19 = 10;
            v10 = 2;
            v18 = *(_WORD *)(v16 + 222);
            goto LABEL_110;
          }
          v223 = v222 - 1;
          if ( !v223 )
          {
            v30 = *(unsigned int *)(v16 + 244);
            goto LABEL_39;
          }
          v224 = v223 - 1;
          if ( !v224 )
          {
            FallbackDisplayName = (wchar_t *)"0 ";
            goto LABEL_16;
          }
          v225 = v224 - 1;
          if ( v225 )
          {
            if ( v225 != 1 )
              goto LABEL_29;
            v10 = 1;
            if ( (_DWORD)v5 && (_DWORD)v13 && GetUserOverrideString((__int64)a1, 0LL, 476LL, &v260, 0x56uLL, 1) )
              goto LABEL_150;
            v99 = *(_DWORD *)(v16 + 280);
            goto LABEL_472;
          }
          v10 = 1;
          if ( (_DWORD)v5 )
          {
            if ( (_DWORD)v13 )
            {
              v226 = GetUserDefaultCalendarId(a1);
              if ( v226 != 1 )
              {
                v99 = *(_DWORD *)(GetCalendar((__int64)a1, v226) + 44);
                goto LABEL_657;
              }
            }
          }
          if ( a1[18] >= 6 )
          {
            v99 = *(_DWORD *)(v16 + 320);
            goto LABEL_472;
          }
          v95 = *(unsigned int *)(v16 + 260);
LABEL_632:
          FallbackDisplayName = (wchar_t *)&v14[2 * v95];
          goto LABEL_151;
        }
        if ( (a1[19] & 0x10000) == 0 )
        {
          v41 = *(unsigned int *)(v15 + 240);
          goto LABEL_71;
        }
LABEL_982:
        GetConstructedLocaleName(&v260);
        goto LABEL_318;
      }
      v227 = v17 - 123;
      if ( !v227 )
      {
        FallbackDisplayName = *(wchar_t **)(*((_QWORD *)a1 + 13) + 32LL);
        goto LABEL_16;
      }
      v228 = v227 - 1;
      if ( v228 )
      {
        v229 = v228 - 1;
        if ( v229 )
        {
          v230 = v229 - 1;
          if ( v230 )
          {
            v231 = v230 - 1;
            if ( v231 )
            {
              v232 = v231 - 1;
              if ( !v232 )
              {
                v19 = 10;
                v10 = 2;
                v18 = *(_WORD *)((-(__int64)(a1[18] < 7) & 0xFFFFFFFFFFFFFF34uLL) + v16 + 224);
                goto LABEL_110;
              }
              if ( v232 != 1 )
                goto LABEL_29;
              v18 = 0;
              v32 = a1[18] < 7;
              v21 = 0;
              v20 = 1LL;
              if ( !v32 )
              {
                v33 = *(unsigned int *)(v16 + 324);
                goto LABEL_53;
              }
              FallbackDisplayName = L"k0-Windows-US";
            }
            else
            {
              v18 = 0;
              v21 = 0;
              v32 = a1[18] < 6;
              v20 = 1LL;
              if ( !v32 )
              {
                v33 = *(unsigned int *)(v16 + 316);
                goto LABEL_53;
              }
              FallbackDisplayName = L"p";
            }
          }
          else
          {
            v18 = 0;
            v21 = 0;
            v32 = a1[18] < 6;
            v20 = 1LL;
            if ( !v32 )
            {
              v33 = *(unsigned int *)(v16 + 312);
              goto LABEL_53;
            }
            FallbackDisplayName = L"a";
          }
          goto LABEL_326;
        }
        v217 = (a1[19] & 0x10000) == 0;
LABEL_931:
        HIBYTE(v218) = 0;
        LOBYTE(v218) = !v217;
        v18 = v218;
        v10 = 2;
        v19 = 10;
        goto LABEL_932;
      }
      if ( !(_DWORD)v5 || !(_DWORD)v13 || (v233 = GetUserDefaultCalendarId(a1), v233 == 1) )
      {
        v18 = 0;
        v21 = 0;
        v32 = a1[18] < 4;
        v20 = 1LL;
        if ( v32 )
        {
          FallbackDisplayName = L"dddd, MMMM dd";
          goto LABEL_54;
        }
        v33 = *(unsigned int *)(v16 + 304);
LABEL_53:
        FallbackDisplayName = (wchar_t *)&v14[2 * v33];
        v10 = 1;
LABEL_54:
        v19 = 0;
        goto LABEL_19;
      }
      FallbackDisplayName = (wchar_t *)(qword_1803AFC90 + 2LL * *(unsigned int *)(GetCalendar((__int64)a1, v233) + 56));
LABEL_94:
      v18 = 0;
      v19 = 0;
      goto LABEL_17;
    }
    if ( v17 == 114 )
    {
      if ( (a1[19] & 0x10000) == 0 )
      {
        v30 = *(unsigned int *)(v16 + 236);
        goto LABEL_39;
      }
      goto LABEL_982;
    }
    if ( v17 > 0x6A )
    {
      v125 = v17 - 107;
      if ( !v125 )
      {
        v30 = *(unsigned int *)(v16 + 256);
        goto LABEL_39;
      }
      v126 = v125 - 1;
      if ( !v126 )
      {
        if ( (a1[19] & 0x10000) == 0 || !(unsigned int)GetScriptName(*((_QWORD *)a1 + 2), &v260, v7) )
        {
          v30 = *(unsigned int *)(v16 + 300);
          goto LABEL_39;
        }
        v262 = 59;
        goto LABEL_618;
      }
      v127 = v126 - 1;
      if ( !v127 )
      {
        FallbackDisplayName = (wchar_t *)*((_QWORD *)a1 + 3);
        goto LABEL_94;
      }
      v155 = v127 - 1;
      if ( !v155 )
      {
        v30 = *(unsigned int *)(v16 + 276);
        goto LABEL_39;
      }
      v156 = v155 - 1;
      if ( v156 )
      {
        v157 = v156 - 1;
        if ( v157 )
        {
          if ( v157 != 1 )
            goto LABEL_29;
          v217 = (a1[19] & 0x10) == 0;
          goto LABEL_931;
        }
        v19 = 10;
        v10 = 2;
        if ( (a1[19] & 0x10000) != 0 )
        {
          v18 = DeriveReadingLayout(*((_QWORD *)a1 + 2), v13, v7);
          goto LABEL_17;
        }
        v219 = (unsigned __int16 *)(v16 + 226);
        if ( a1[18] < 3 || (v18 = *v219, *v219 > 3u) )
          v18 = *v219 >> 15;
LABEL_110:
        v20 = 1LL;
        goto LABEL_18;
      }
      if ( !word_1803AFC28 )
        word_1803AFC28 = GetSystemDefaultUILanguage();
      if ( (a1[19] & 0x10000) != 0 )
      {
        GetConstructedLanguageName(&v260);
        goto LABEL_618;
      }
      if ( *((_WORD *)a1 + 40) == 4096
        || (LODWORD(v8) = GetStringTableEntry(*((unsigned __int16 *)a1 + 40), &v260, 86LL, 1LL), !(_DWORD)v8) )
      {
        v163 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 4LL * ((GetUserDefaultUILanguage() & 0x3FF) != 9) + 136);
LABEL_608:
        FallbackDisplayName = (wchar_t *)(*((_QWORD *)a1 + 6) + 2 * v163);
LABEL_610:
        v20 = 1LL;
        goto LABEL_196;
      }
LABEL_621:
      v18 = 0;
      FallbackDisplayName = &v260;
      v19 = 0;
      goto LABEL_17;
    }
    switch ( v17 )
    {
      case 'j':
        v30 = *(unsigned int *)(v16 + 252);
        goto LABEL_39;
      case 'c':
      case 'd':
      case 'e':
      case 'f':
LABEL_551:
        v119 = *(_DWORD *)(v16 + 284);
        v120 = (v17 - 95) % 7;
        goto LABEL_289;
      case 'g':
        if ( (a1[19] & 0x20000) == 0 )
        {
          v30 = *(unsigned int *)(v16 + 176);
          goto LABEL_39;
        }
        goto LABEL_547;
    }
    if ( v17 != 104 )
    {
      v30 = *(unsigned int *)(v16 + 248);
      goto LABEL_39;
    }
    goto LABEL_69;
  }
  if ( v17 == 98 )
    goto LABEL_551;
  if ( v17 <= 0x51 )
  {
    if ( v17 != 81 )
    {
      if ( v17 > 0x49 )
      {
        if ( v17 == 74 || v17 == 75 || v17 == 76 || v17 == 77 || v17 == 78 || v17 == 79 )
          goto LABEL_286;
        v10 = 1;
        if ( !(_DWORD)v5 || !(_DWORD)v13 || !GetUserOverrideString((__int64)a1, 0LL, 290LL, &v260, 0x56uLL, 0) )
        {
          v95 = *(unsigned int *)(v16 + 68);
          goto LABEL_632;
        }
        goto LABEL_150;
      }
      if ( v17 == 73 )
      {
LABEL_286:
        v119 = *(_DWORD *)(v16 + 208);
        if ( !v119 || !v257 )
          v119 = *(_DWORD *)(v16 + 200);
        v120 = v17 - 68;
        goto LABEL_289;
      }
      if ( v17 != 66 && v17 != 67 )
      {
        if ( v17 != 68 && v17 != 69 && v17 != 70 && v17 - 71 >= 2 )
          goto LABEL_29;
        goto LABEL_286;
      }
LABEL_521:
      v119 = *(_DWORD *)(v16 + 204);
      if ( !v119 || !v257 )
        v119 = *(_DWORD *)(v16 + 196);
      v120 = v17 - 56;
      goto LABEL_289;
    }
    v10 = 1;
    if ( !(_DWORD)v5 || !(_DWORD)v13 || !GetUserOverrideString((__int64)a1, 0LL, 302LL, &v260, 0x56uLL, 0) )
    {
      v95 = *(unsigned int *)(v16 + 72);
      goto LABEL_632;
    }
LABEL_150:
    FallbackDisplayName = &v260;
LABEL_151:
    v18 = 0;
    v19 = 0;
    v20 = 1LL;
    goto LABEL_18;
  }
  if ( v17 <= 0x59 )
  {
    if ( v17 != 89 )
    {
      v121 = v17 - 82;
      if ( v121 )
      {
        v122 = v121 - 1;
        if ( !v122 )
        {
          v19 = 10;
          v10 = 2;
          if ( !(_DWORD)v5 || !(_DWORD)v13 )
            goto LABEL_298;
          v123 = GetCurrentNlsCache(v5, v13);
          if ( *((_DWORD *)v123 + 400) != 1 )
          {
            Handle = 0LL;
            if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
            {
              v130 = Handle;
            }
            else
            {
              v130 = 0LL;
              Handle = 0LL;
            }
            NlsUpdateCacheInfo((_DWORD *)v123 + 6, v130, 1);
            if ( Handle )
              NtClose(Handle);
          }
          if ( v123[2] != a1 || (v124 = *((_WORD *)v123 + 615), v124 > (unsigned __int16)v252) )
LABEL_298:
            v124 = *(_WORD *)(v16 + 20);
          if ( v124 > 9u )
          {
            if ( v124 == 10 )
              goto LABEL_933;
            if ( v124 != 11 )
            {
              if ( v124 != 12 )
              {
                if ( v124 != 13 )
                {
                  if ( (unsigned int)v124 - 14 <= 1 )
                  {
LABEL_305:
                    v18 = 0;
                    goto LABEL_110;
                  }
LABEL_927:
                  v20 = 1LL;
LABEL_928:
                  v18 = 1;
                  goto LABEL_18;
                }
                goto LABEL_930;
              }
LABEL_933:
              v18 = 4;
              goto LABEL_932;
            }
LABEL_539:
            v18 = 2;
LABEL_932:
            v20 = 1LL;
            goto LABEL_18;
          }
          if ( v124 != 9 )
          {
            if ( !v124 )
              goto LABEL_305;
            if ( v124 != 1 )
            {
              switch ( v124 )
              {
                case 2u:
                  goto LABEL_933;
                case 3u:
                  goto LABEL_539;
                case 4u:
                  goto LABEL_305;
              }
              if ( v124 != 6 )
              {
                if ( v124 != 7 )
                  goto LABEL_927;
                goto LABEL_933;
              }
            }
          }
LABEL_930:
          v18 = 3;
          goto LABEL_932;
        }
        v211 = v122 - 1;
        if ( !v211 )
        {
          v18 = 0;
          v10 = 2;
          v245 = 10;
          if ( !(_DWORD)v5
            || !(_DWORD)v13
            || !GetUserOverrideWord((__int64)a1, 0LL, 1204LL, (__int16 *)&v248)
            || (v139 = v248, v248 >= 4u) )
          {
            v139 = *(_WORD *)(v16 + 18);
          }
          v20 = 1LL;
          if ( ((v139 - 1) & 0xFFFD) == 0 )
            goto LABEL_197;
          goto LABEL_896;
        }
        v212 = v211 - 1;
        if ( !v212 )
        {
          v18 = 0;
          v10 = 2;
          if ( !(_DWORD)v5
            || !(_DWORD)v13
            || !GetUserOverrideWord((__int64)a1, 0LL, 1204LL, (__int16 *)&v248)
            || (v138 = v248, v248 >= 4u) )
          {
            v138 = *(_WORD *)(v16 + 18);
          }
          v20 = 1LL;
          if ( v138 < 2u )
            goto LABEL_614;
          goto LABEL_910;
        }
        v213 = v212 - 1;
        if ( v213 )
        {
          v214 = v213 - 1;
          if ( v214 )
          {
            if ( v214 == 1 && !v256 )
            {
              if ( v255 )
              {
                if ( v255 < 16 )
                  goto LABEL_80;
                v215 = *(unsigned int *)(v16 + 172);
                if ( (_DWORD)v215 )
                  v216 = (__int64)&v14[2 * v215];
                else
                  v216 = *(_QWORD *)(*((_QWORD *)a1 + 13) + 48LL)
                       + 2LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL) + 172LL);
                memmove_0(pszDest, (const void *)(v216 + 2), 0x20uLL);
              }
              return 16LL;
            }
LABEL_29:
            v27 = 1004;
LABEL_30:
            SetLastError_0(v27);
            return 0LL;
          }
          v18 = 0;
          v10 = 2;
          v245 = 10;
          if ( !(_DWORD)v5
            || !(_DWORD)v13
            || !GetUserOverrideWord((__int64)a1, 0LL, 1206LL, (__int16 *)&v248)
            || (v136 = v248, v248 > (unsigned __int16)v252)
            || v248 == 0xFFFF )
          {
            v136 = *(_WORD *)(v16 + 20);
          }
          v20 = 1LL;
          if ( v136 < 8u )
            goto LABEL_197;
LABEL_896:
          v18 = 1;
          goto LABEL_197;
        }
        v18 = 0;
        v10 = 2;
        if ( !(_DWORD)v5
          || !(_DWORD)v13
          || !GetUserOverrideWord((__int64)a1, 0LL, 1206LL, (__int16 *)&v248)
          || (v137 = v248, v248 > (unsigned __int16)v252)
          || v248 == 0xFFFF )
        {
          v137 = *(_WORD *)(v16 + 20);
        }
        if ( v137 != 4 && v137 != 5 && v137 != 6 && v137 != 7 && v137 != 8 && v137 != 10 && v137 != 13 && v137 != 15 )
        {
          v20 = 1LL;
LABEL_910:
          v18 = 1;
          goto LABEL_614;
        }
        goto LABEL_611;
      }
      v10 = 2;
      if ( !(_DWORD)v5
        || !(_DWORD)v13
        || !GetUserOverrideWord((__int64)a1, 0LL, 1206LL, (__int16 *)&v248)
        || (v140 = v248, v248 > (unsigned __int16)v252)
        || v248 == 0xFFFF )
      {
        v140 = *(_WORD *)(v16 + 20);
      }
      if ( v140 > 9u )
      {
        if ( v140 == 10 )
          goto LABEL_942;
        if ( v140 != 11 )
        {
          if ( v140 == 12 )
            goto LABEL_942;
          if ( (unsigned int)v140 - 13 >= 2 )
            goto LABEL_948;
          goto LABEL_949;
        }
      }
      else
      {
        if ( v140 == 9 || !v140 || v140 == 1 )
          goto LABEL_949;
        if ( v140 == 2 )
        {
LABEL_942:
          v18 = 4;
LABEL_943:
          v19 = 10;
          goto LABEL_110;
        }
        if ( v140 != 3 )
        {
          if ( v140 != 6 )
          {
            if ( v140 == 7 )
              goto LABEL_942;
LABEL_948:
            v19 = 10;
            v20 = 1LL;
            v18 = 1;
            goto LABEL_18;
          }
LABEL_949:
          v18 = 3;
          goto LABEL_943;
        }
      }
      v19 = 10;
      v18 = 2;
      goto LABEL_932;
    }
    if ( (a1[19] & 0x20000) == 0 )
    {
      v30 = *(unsigned int *)(v16 + 132);
      goto LABEL_39;
    }
LABEL_547:
    GetLanguageName(*((_QWORD *)a1 + 2), &v260, v7);
    goto LABEL_318;
  }
  if ( v17 == 90 )
  {
    if ( (a1[19] & 0x40000) == 0 )
    {
      v41 = *(unsigned int *)(v15 + 156);
      goto LABEL_71;
    }
    GetRegionName(*((_QWORD *)a1 + 2), &v260);
LABEL_318:
    FallbackDisplayName = &v260;
    goto LABEL_16;
  }
  if ( v17 != 91 )
  {
    if ( v17 == 92 )
    {
      FallbackDisplayName = (wchar_t *)*((_QWORD *)a1 + 4);
LABEL_16:
      v18 = 0;
      v19 = 0;
LABEL_17:
      v20 = 1LL;
      goto LABEL_18;
    }
    if ( v17 == 93 )
    {
      v20 = 1LL;
      v10 = 1;
      FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool((__int64)v14, *(_DWORD *)(v16 + 104), 0);
      goto LABEL_41;
    }
    if ( v17 != 94 )
    {
      if ( v17 - 96 > 1 )
        goto LABEL_29;
      goto LABEL_551;
    }
    v30 = *(unsigned int *)(v16 + 296);
    goto LABEL_39;
  }
  v10 = 4;
  v19 = 10;
  if ( (a1[19] & 0x40000) == 0 )
    goto LABEL_400;
  if ( !(unsigned int)GetRegionName(*((_QWORD *)a1 + 2), &v260) )
  {
    v15 = v254;
LABEL_400:
    v18 = 0;
    v32 = a1[18] < 5;
    v20 = 1LL;
    if ( v32 )
      v21 = *(unsigned __int16 *)(v15 + 118);
    else
      v21 = *(_DWORD *)(v15 + 308);
    v244 = v21;
    goto LABEL_19;
  }
  v153 = (int *)GetGeoInfoFromRegionName(&v260);
  v18 = 0;
  v20 = 1LL;
  if ( v153 )
    v21 = *v153;
  else
    v21 = 39070;
  v244 = v21;
LABEL_19:
  if ( v256 )
  {
    if ( !v19 )
      goto LABEL_29;
LABEL_42:
    if ( v255 < 2 )
    {
      if ( v255 )
        goto LABEL_80;
    }
    else
    {
      if ( v10 == 1 )
      {
        v251 = 0;
        if ( !(unsigned int)NlsConvertStringToIntegerW(FallbackDisplayName + 1, v19, 0xFFFFFFFFLL, &v251) )
          goto LABEL_29;
        v31 = v251;
      }
      else
      {
        v31 = v18;
        if ( v10 != 2 )
          v31 = v244;
      }
      *(_DWORD *)pszDest = v31;
    }
    return 2LL;
  }
  if ( ((v10 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( v19 != 16 )
    {
      if ( v10 == 2 )
        v21 = v18;
      v251 = 2;
      v74 = v21;
      v75 = 2;
      if ( v21 >= 10 )
      {
        do
        {
          v75 += v20;
          v74 /= 0xAu;
        }
        while ( v74 >= 10 );
        v251 = v75;
      }
      if ( v255 )
      {
        if ( v255 < v75 )
          goto LABEL_80;
        v76 = pszDest;
        pszDest[v75 - 1] = 0;
        if ( v75 == 2 )
        {
          result = 2LL;
          *v76 = v253 + v21;
          return result;
        }
        v77 = (unsigned int)(v75 - 2);
        if ( (int)v77 >= 0 )
        {
          v78 = v253;
          do
          {
            v76[v77] = v78 + v21 % 0xAu;
            v77 = (unsigned int)(v77 - v20);
            v21 /= 0xAu;
          }
          while ( (int)v77 >= 0 );
          return v251;
        }
      }
      return (unsigned int)v75;
    }
    if ( !v255 )
      return 5LL;
    if ( v255 >= 5 )
    {
      v100 = pszDest;
      pszDest[4] = 0;
      do
      {
        v101 = v252 & v18;
        v102 = -((unsigned __int16)(v252 & v18) < 0xAu);
        v18 >>= 4;
        v103 = (v102 & 0xFFD9) + 87 + v101;
        v104 = v259;
        v100[v259] = v103;
        v259 = v104 - v20;
      }
      while ( v104 - v20 != -1 );
      return 5LL;
    }
LABEL_80:
    v27 = 122;
    goto LABEL_30;
  }
  if ( v10 )
  {
    LODWORD(v8) = *FallbackDisplayName++;
    goto LABEL_23;
  }
  if ( !(_DWORD)v8 )
    goto LABEL_83;
LABEL_23:
  v22 = v8 + 1;
  if ( !v255 )
    return (unsigned int)v22;
  if ( v255 < v22 )
    goto LABEL_80;
  v23 = StringCchCopyNW(pszDest, v255, FallbackDisplayName, (int)v8);
  v25 = 0;
  if ( v23 >= 0 )
    return v24;
  return v25;
}
