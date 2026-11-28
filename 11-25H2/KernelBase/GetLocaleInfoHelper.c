/*
 * XREFs of GetLocaleInfoHelper @ 0x18005F270
 * Callers:
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     IsValidCalendarType @ 0x18003CBF8 (IsValidCalendarType.c)
 *     Internal_EnumCalendarInfo @ 0x180053F00 (Internal_EnumCalendarInfo.c)
 *     NlsSetSingleOverride @ 0x180056948 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 *     GetCalendarInfoWorker @ 0x18005E040 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoA @ 0x18005EB50 (GetLocaleInfoA.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDC0 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x18005F0D0 (GetLocaleInfoW.c)
 *     GetLocaleInfoEx @ 0x18005F200 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     NlsUpdateCacheInfo @ 0x180014330 (NlsUpdateCacheInfo.c)
 *     GetGlobalizationUserModelType @ 0x18001489C (GetGlobalizationUserModelType.c)
 *     GetUserDefaultCalendarId @ 0x18003CC88 (GetUserDefaultCalendarId.c)
 *     GetUserOverrideString @ 0x18003CD20 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D540 (GetUserOverrideWord.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18003D630 (NlsInitIsInteractiveUserProcess.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     UpdateNlsInfoCache @ 0x1800400E0 (UpdateNlsInfoCache.c)
 *     GetNlsTebCache @ 0x180041290 (GetNlsTebCache.c)
 *     GetCalendar @ 0x180055AF0 (GetCalendar.c)
 *     GetGeoInfoFromRegionName @ 0x180057B00 (GetGeoInfoFromRegionName.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C408 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenRegistryInternationalKey @ 0x18005C70C (OpenRegistryInternationalKey.c)
 *     IsValidCodePage @ 0x18005CF30 (IsValidCodePage.c)
 *     NlsStrLenW @ 0x18005DEE0 (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 *     StringCchCatExW @ 0x180091108 (StringCchCatExW.c)
 *     GetConstructedLanguageName @ 0x180091204 (GetConstructedLanguageName.c)
 *     StringCchCopyNW @ 0x180091390 (StringCchCopyNW.c)
 *     StringCchCatW @ 0x180091510 (StringCchCatW.c)
 *     GetConstructedLocaleName @ 0x1800915C8 (GetConstructedLocaleName.c)
 *     GetStringTableEntry @ 0x180091970 (GetStringTableEntry.c)
 *     GetFallbackDisplayName @ 0x1800BAA60 (GetFallbackDisplayName.c)
 *     GetFallbackRegionDisplayName @ 0x1800BABE4 (GetFallbackRegionDisplayName.c)
 *     GetFallbackLanguageName @ 0x1800BAC2C (GetFallbackLanguageName.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x1800C6108 (UnicodeOnlyLocalesAreUTF8.c)
 *     GetIDATE @ 0x1800CB450 (GetIDATE.c)
 *     GetStringFromArrayInPool @ 0x1800CCD20 (GetStringFromArrayInPool.c)
 *     DeriveReadingLayout @ 0x1800E7C80 (DeriveReadingLayout.c)
 *     GetScriptName @ 0x1800E7D74 (GetScriptName.c)
 *     GetLanguageName @ 0x1800E7E48 (GetLanguageName.c)
 *     GetRegionName @ 0x1800E8158 (GetRegionName.c)
 *     ValidateNumericalRange @ 0x1800EA3A0 (ValidateNumericalRange.c)
 *     GetLocaleInfoNativeDigits @ 0x1800FF140 (GetLocaleInfoNativeDigits.c)
 *     GetSystemDefaultUILanguage @ 0x1801010E0 (GetSystemDefaultUILanguage.c)
 *     GetConstructedRegionName @ 0x1801134F0 (GetConstructedRegionName.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C28 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetLocaleInfoHelper(int *a1, signed int a2, wchar_t *a3, int a4)
{
  unsigned int v4; // esi
  unsigned int v5; // r9d
  signed int v6; // edi
  __int16 v7; // r10
  int v9; // r11d
  _BOOL8 v10; // r8
  HANDLE *NlsTebCache; // rbx
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  __int16 v14; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v16; // rbx
  NTSTATUS v17; // r14d
  HANDLE v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 i; // rdx
  char *v22; // rdx
  wchar_t *v23; // r15
  __int64 v24; // r14
  int v25; // ebx
  __int64 v26; // r13
  __int64 v27; // rcx
  __int64 v28; // rdi
  HANDLE *v29; // r13
  char *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdi
  signed __int64 v34; // rdx
  wchar_t *v35; // rcx
  wchar_t v36; // ax
  wchar_t *v37; // rax
  STRSAFE_LPWSTR v38; // rdi
  unsigned int v39; // eax
  __int64 v40; // rax
  wchar_t *StringFromArrayInPool; // r11
  int v42; // r12d
  unsigned __int16 IDATE; // r15
  int v44; // r9d
  __int64 v45; // rcx
  unsigned int v46; // edi
  int StringTableEntry; // edx
  __int64 result; // rax
  ULONG v49; // ecx
  int v50; // r15d
  int GlobalizationUserModelType; // ecx
  int v52; // eax
  __int64 v53; // rcx
  WCHAR *v54; // rax
  __int64 v55; // r8
  WCHAR *v56; // rax
  __int64 v57; // rdx
  char *v58; // r9
  WCHAR v59; // cx
  WCHAR *v60; // rcx
  unsigned int v61; // ecx
  int v62; // eax
  int v63; // r8d
  wchar_t *v64; // rcx
  wchar_t v65; // ax
  __int16 v66; // ax
  unsigned __int16 v67; // r12
  int v68; // edx
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  NTSTATUS v72; // ebx
  HANDLE v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rax
  int v76; // ecx
  HANDLE *v77; // rdi
  __int64 v78; // rax
  HANDLE *v79; // r13
  char *v80; // rdx
  __int64 v81; // rax
  __int64 v82; // r8
  __int64 v83; // rdi
  signed __int64 v84; // rdx
  wchar_t *v85; // rcx
  wchar_t v86; // ax
  wchar_t *v87; // rax
  STRSAFE_LPWSTR v88; // rdi
  unsigned int v89; // eax
  __int64 v90; // rax
  unsigned __int16 v91; // ax
  __int64 v92; // rax
  __int64 v93; // rax
  unsigned __int16 v94; // dx
  HANDLE *v95; // rdi
  HANDLE v96; // rdx
  int v97; // r15d
  __int64 v98; // rax
  __int64 v99; // rax
  unsigned int v100; // ecx
  signed int v101; // r9d
  int v102; // r10d
  bool v103; // zf
  wchar_t v104; // r9
  int v105; // eax
  HANDLE *v106; // rdi
  __int64 v107; // rax
  unsigned int v108; // ecx
  wchar_t *v109; // r9
  signed int v110; // r11d
  int v111; // r10d
  wchar_t v112; // dx
  __int64 v113; // rax
  __int16 v114; // r9
  STRSAFE_LPWSTR v115; // rdi
  __int64 v116; // rax
  __int64 v117; // rdx
  HANDLE *v118; // rdi
  STRSAFE_LPWSTR v119; // rcx
  int v120; // r12d
  __int64 v121; // rcx
  _WORD *v122; // r15
  __int64 v123; // r8
  int v124; // edx
  wchar_t *v125; // r15
  HANDLE *Heap; // rax
  HANDLE *v127; // rdi
  HANDLE *v128; // rdi
  __int64 NamedLocaleHashNode; // r14
  __int64 v130; // rcx
  wchar_t *v131; // rax
  int v132; // eax
  __int64 v133; // r8
  wchar_t *v134; // rcx
  __int64 v135; // rdx
  __int64 v136; // r9
  char *v137; // r8
  wchar_t v138; // ax
  wchar_t *v139; // rax
  const wchar_t *v140; // r8
  HANDLE *v141; // rdi
  __int64 v142; // rax
  int v143; // r9d
  wchar_t v144; // cx
  int v145; // r14d
  int LocaleInfoHelper; // eax
  int v147; // r9d
  wchar_t *v148; // rcx
  __int64 v149; // r8
  int v150; // edx
  int v151; // r9d
  char *v152; // rcx
  wchar_t *v153; // rdx
  __int64 v154; // r9
  int v155; // r8d
  int v156; // edx
  __int64 v157; // rcx
  __int64 FallbackLanguageName; // rax
  __int64 v159; // rax
  HANDLE *v160; // rdi
  unsigned int UserDefaultCalendarId; // eax
  HANDLE *v162; // rdi
  __int64 v163; // rax
  HANDLE *CurrentNlsCache; // rdi
  unsigned __int16 v165; // cx
  bool v166; // zf
  wchar_t *j; // rcx
  __int16 *v168; // rdx
  int n; // r8d
  __int16 v170; // cx
  unsigned __int16 v171; // ax
  int v172; // ecx
  unsigned int v173; // r9d
  __int64 v174; // rax
  STRSAFE_LPWSTR v175; // r14
  STRSAFE_LPWSTR v176; // rdi
  unsigned int *v177; // rax
  unsigned __int16 v178; // ax
  HANDLE *v179; // rdi
  UINT v180; // edi
  __int64 GeoInfoFromRegionName; // rax
  __int16 v182; // ax
  __int64 v183; // rcx
  unsigned __int16 v184; // ax
  __int64 v185; // rax
  __int64 v186; // rax
  __int64 v187; // rcx
  unsigned __int16 v188; // ax
  __int64 v189; // rax
  bool v190; // zf
  __int64 Calendar; // rax
  __int64 v192; // rcx
  wchar_t v193; // ax
  __int64 v194; // rax
  __int64 v195; // rax
  UINT v196; // ecx
  BOOL v197; // eax
  __int64 v198; // rax
  __int64 v199; // rcx
  wchar_t *v200; // rax
  __int64 v201; // r8
  __int64 v202; // r9
  char *v203; // r8
  wchar_t v204; // ax
  int v205; // r10d
  __int64 v206; // rcx
  wchar_t *v207; // rax
  int v208; // eax
  __int64 v209; // r8
  wchar_t *v210; // rcx
  __int64 v211; // rdx
  __int64 v212; // r9
  char *v213; // r8
  wchar_t v214; // ax
  wchar_t *v215; // rax
  bool v216; // zf
  bool v217; // zf
  STRSAFE_LPWSTR v218; // r11
  STRSAFE_LPWSTR v219; // rdx
  unsigned __int16 v220; // cx
  __int16 v221; // ax
  char *v222; // rdx
  __int16 v223; // ax
  bool v224; // zf
  wchar_t *v225; // r9
  HANDLE v226; // rdx
  HANDLE v227; // rdx
  HANDLE v228; // rdx
  HANDLE v229; // rdx
  HANDLE v230; // rdx
  HANDLE v231; // rdx
  HANDLE v232; // rdx
  HANDLE v233; // rdx
  HANDLE v234; // rdx
  HANDLE v235; // rdx
  HANDLE v236; // rdx
  HANDLE v237; // rdx
  __int16 v238; // r10
  wchar_t *v239; // r11
  int v240; // r9d
  __int16 v241; // r10
  wchar_t *v242; // r11
  int v243; // r9d
  int v244; // eax
  int v245; // edx
  int k; // r9d
  int v247; // r9d
  int v248; // eax
  int v249; // r8d
  unsigned __int16 v250; // r10
  int v251; // r9d
  wchar_t v252; // ax
  bool v253; // zf
  int v254; // eax
  int v255; // r8d
  unsigned __int16 v256; // r10
  int v257; // r9d
  wchar_t v258; // ax
  bool v259; // zf
  bool v260; // zf
  bool v261; // zf
  __int16 v262; // r10
  int v263; // r8d
  int v264; // r9d
  __int64 v265; // r8
  int v266; // ecx
  bool v267; // zf
  UINT v268; // eax
  __int16 v269; // di
  __int64 v270; // rax
  __int64 v271; // rax
  int v272; // eax
  int v273; // eax
  __int16 v274; // di
  STRSAFE_LPWSTR v275; // r11
  BOOL valid; // eax
  __int64 v277; // rax
  __int64 v278; // rax
  __int16 v279; // ax
  __int16 v280; // cx
  __int16 v281; // r8
  __int16 v282; // ax
  __int16 v283; // cx
  __int16 v284; // r8
  int UserOverrideWord; // eax
  __int16 v286; // cx
  int v287; // eax
  unsigned __int16 v288; // cx
  __int16 v289; // ax
  __int16 v290; // cx
  __int16 v291; // ax
  unsigned __int16 v292; // cx
  int v293; // eax
  wchar_t *v294; // r11
  int UserOverrideString; // eax
  int v296; // r10d
  unsigned int v297; // r10d
  __int64 m; // r10
  size_t *Class; // [rsp+20h] [rbp-E0h]
  ULONG CreateOptions; // [rsp+28h] [rbp-D8h]
  __int64 v301; // [rsp+48h] [rbp-B8h]
  int v302; // [rsp+50h] [rbp-B0h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+58h] [rbp-A8h] BYREF
  int v304; // [rsp+60h] [rbp-A0h]
  HANDLE v305; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v306; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  int v308; // [rsp+80h] [rbp-80h]
  ULONG Disposition; // [rsp+88h] [rbp-78h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp-70h] BYREF
  STRSAFE_LPWSTR v311; // [rsp+98h] [rbp-68h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE ApiMessage[64]; // [rsp+E0h] [rbp-20h] BYREF
  PVOID CapturedData; // [rsp+120h] [rbp+20h] BYREF
  int v316; // [rsp+128h] [rbp+28h]
  wchar_t pszDest[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  int v318; // [rsp+4A8h] [rbp+3A8h]
  WCHAR SourceString[512]; // [rsp+550h] [rbp+450h] BYREF

  v4 = 0;
  v308 = a4;
  v311 = a3;
  v302 = 0;
  v5 = *a1;
  v6 = a2 & 0xFF00FFFF;
  ppszDestEnd = (STRSAFE_LPWSTR)a1;
  v7 = 1;
  LODWORD(v301) = 0;
  if ( (a2 & 0xFF0000) == 0 )
    v6 = a2;
  v306 = 0;
  LODWORD(v305) = v5;
  v9 = 1;
  v10 = 0LL;
  if ( v6 < 0 )
  {
    v9 = 0;
    goto LABEL_46;
  }
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating )
  {
    v49 = IsImpersonating - 1;
    if ( !v49 )
    {
      NlsTebCache = GetNlsTebCache(1);
      NtCurrentTeb()->IsImpersonating = 2;
      goto LABEL_44;
    }
    if ( v49 != 1 )
      goto LABEL_45;
    v50 = 0;
    if ( !BasepIsSecureProcess )
    {
      NlsTebCache = (HANDLE *)NtCurrentTeb()->NlsCache;
      if ( !NlsTebCache )
      {
        Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
        NlsTebCache = Heap;
        if ( Heap )
        {
          *Heap = 0LL;
          v50 = 1;
          Heap[1] = 0LL;
          Heap[2] = 0LL;
          *((_WORD *)Heap + 842) = 3;
          *((_WORD *)Heap + 843) = 1;
        }
        else
        {
          NlsTebCache = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = NlsTebCache;
      }
      if ( NlsTebCache != &gNlsProcessLocalCache && (v50 || *((_WORD *)NlsTebCache + 843) == 1) )
      {
        *((_WORD *)NlsTebCache + 843) = 1;
        UpdateNlsInfoCache((__int64)NlsTebCache, 0);
      }
      goto LABEL_44;
    }
    goto LABEL_43;
  }
  IsInteractiveUserProcess = gInteractiveLogonUserProcess;
  if ( gInteractiveLogonUserProcess == -1 )
    IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
  if ( !IsInteractiveUserProcess )
  {
    NlsCheckStaleCache();
    goto LABEL_43;
  }
  if ( dword_1803B44B0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
    word_1803B44B6 = 1;
  if ( !word_1803B44B6 )
    goto LABEL_43;
  v14 = word_1803B44B4;
  if ( word_1803B44B4 != 3 )
  {
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    v14 = word_1803B44B4;
    if ( word_1803B44B4 != 3 )
    {
      if ( !word_1803B44B6 )
        goto LABEL_42;
      v14 = word_1803B44B4;
    }
  }
  word_1803B44B6 = 2;
  if ( v14 != 1 )
    goto LABEL_17;
  memset_0(ApiMessage, 0, 0x3B8uLL);
  CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
  v16 = CaptureBuffer;
  if ( CaptureBuffer )
  {
    CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
    v316 = 1660;
    v17 = CsrClientCallServer(ApiMessage, v16, (CSR_API_NUMBER)0x1001B, 0x10u);
    if ( v17 >= 0 )
      memcpy_0(&word_1803B3E38, CapturedData, 0x67CuLL);
    CsrFreeCaptureBuffer(v16);
  }
  else
  {
    v17 = -1073741801;
  }
  if ( word_1803B44B4 != 1 || v17 < 0 )
  {
LABEL_17:
    Handle = 0LL;
    if ( gNlsProcessLocalCache )
    {
      v18 = gNlsProcessLocalCache;
LABEL_19:
      Handle = v18;
LABEL_20:
      NlsUpdateCacheInfo(&word_1803B3E38, v18, 1);
      if ( word_1803B44B4 == 3 && v18 )
        NtClose(v18);
      goto LABEL_23;
    }
    KeyHandle = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v52 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v76 = GlobalizationUserModelType - 2;
      if ( v76 )
      {
        if ( v76 != 1 )
          goto LABEL_174;
        v302 = 0;
        v52 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle, &v302);
      }
      else
      {
        v52 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v52 >= 0 )
    {
      SourceString[0] = 0;
      v53 = 512LL;
      v54 = SourceString;
      do
      {
        if ( !*v54 )
          break;
        ++v54;
        --v53;
      }
      while ( v53 );
      if ( !v53 )
        goto LABEL_117;
      v55 = v53;
      v56 = &SourceString[512 - v53];
      v57 = 2147483646LL;
      v58 = (char *)((char *)L"Control Panel\\International" - (char *)v56);
      do
      {
        if ( !v57 )
          break;
        v59 = *(WCHAR *)((char *)v56 + (_QWORD)v58);
        if ( !v59 )
          break;
        *v56 = v59;
        --v57;
        ++v56;
        --v55;
      }
      while ( v55 );
      v60 = v56 - 1;
      if ( v55 )
        v60 = v56;
      *v60 = 0;
      if ( v55 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v72 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v72 < 0 )
          v72 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v72 >= 0 )
        {
          v73 = Handle;
        }
        else
        {
          v73 = 0LL;
          Handle = 0LL;
        }
        if ( v72 >= 0 )
        {
          v18 = (HANDLE)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v73,
                          0LL);
          if ( v18 )
          {
            if ( Handle )
              NtClose(Handle);
            goto LABEL_19;
          }
LABEL_175:
          v18 = Handle;
          goto LABEL_20;
        }
      }
      else
      {
LABEL_117:
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
LABEL_174:
    SetLastError_0(0x3F1u);
    goto LABEL_175;
  }
LABEL_23:
  if ( word_1803B3E38 == -1 )
  {
    qword_1803B3E30 = 0LL;
LABEL_30:
    v20 = gpSysLocHashN;
    if ( !gpSysLocHashN && !BasepIsSecureProcess )
    {
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !gpSysLocHashN )
      {
        for ( i = *((_QWORD *)P
                  + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
              i;
              i = *(_QWORD *)(i + 88) )
        {
          if ( *(_DWORD *)i == gSystemLocale )
            break;
        }
        gpSysLocHashN = i;
        if ( !i )
        {
          gpSysLocHashN = MakeLocHashNode(gSystemLocale);
          if ( !gpSysLocHashN )
          {
            gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
            if ( !gpSysLocHashN )
              gpSysLocHashN = gpInvLocHashN;
          }
        }
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v20 = gpSysLocHashN;
    }
    qword_1803B3E30 = v20;
    goto LABEL_41;
  }
  v19 = gpOneCustomHashNode;
  _InterlockedExchange64(&qword_1803B3E30, GetNamedLocaleHashNode(word_1803B3E3A, 0));
  if ( !v19 && gpOneCustomHashNode )
    gpOneCustomHashNode = 0LL;
  if ( !qword_1803B3E30 )
    goto LABEL_30;
LABEL_41:
  _InterlockedCompareExchange16(&word_1803B44B6, 0, 2);
  if ( word_1803B44B4 != 3 )
LABEL_42:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
LABEL_43:
  NlsTebCache = &gNlsProcessLocalCache;
LABEL_44:
  v5 = (unsigned int)v305;
  v7 = 1;
  v9 = 1;
LABEL_45:
  v103 = a1 == NlsTebCache[2];
  v302 = v306;
  v10 = v103;
LABEL_46:
  v22 = (char *)*((_QWORD *)a1 + 8);
  v23 = (wchar_t *)*((_QWORD *)a1 + 6);
  v24 = *((_QWORD *)a1 + 5);
  v25 = v6 & 0x20000000;
  v26 = *((_QWORD *)a1 + 7);
  v27 = v6 & 0x10000000;
  v28 = v6 & 0xFFFFFFF;
  Handle = v22;
  pszDest[0] = 0;
  if ( (_DWORD)v28 == 92 )
  {
    StringFromArrayInPool = (wchar_t *)*((_QWORD *)a1 + 4);
    goto LABEL_72;
  }
  if ( (unsigned int)v28 > 0x666 )
  {
    if ( (unsigned int)v28 > 0x1001 )
    {
      switch ( (int)v28 )
      {
        case 4098:
          if ( (*((_DWORD *)ppszDestEnd + 19) & 0x10000) == 0 )
          {
            v93 = *(unsigned int *)(v26 + 144);
            LODWORD(v26) = 1;
            StringFromArrayInPool = (wchar_t *)&v22[2 * v93];
            goto LABEL_73;
          }
LABEL_699:
          GetConstructedRegionName(pszDest);
          StringFromArrayInPool = pszDest;
          goto LABEL_72;
        case 4099:
          LODWORD(v26) = 1;
          if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x13A, pszDest, 0x56uLL, 1) )
          {
            StringFromArrayInPool = pszDest;
            goto LABEL_73;
          }
          v90 = *(unsigned int *)(v24 + 88);
LABEL_217:
          v46 = 0;
          v42 = 0;
          StringTableEntry = 0;
          v44 = 3;
          if ( (_DWORD)v90 )
          {
            StringFromArrayInPool = &v23[*(unsigned int *)&v23[v90 + 1]];
            IDATE = v302;
          }
          else
          {
            StringFromArrayInPool = v23;
LABEL_599:
            IDATE = v302;
          }
          goto LABEL_77;
        case 4100:
          v268 = *(unsigned __int16 *)(v24 + 110);
          v42 = 10;
          IDATE = v268;
          LODWORD(v26) = 2;
          if ( (_WORD)v268 != 0xFDE9 )
            goto LABEL_987;
          IDATE = (unsigned int)UnicodeOnlyLocalesAreUTF8(v27, v22, v10) != 0 ? 0xFDE9 : 0;
          goto LABEL_193;
        case 4101:
          if ( v9
            && v10
            && (UserOverrideString = GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x13A, pszDest, 0x56uLL, 1),
                v262 = 1,
                UserOverrideString) )
          {
            StringFromArrayInPool = pszDest;
            IDATE = 0;
            v42 = 10;
            LODWORD(v26) = 2;
          }
          else
          {
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v23, *(unsigned int *)(v24 + 88), 0LL);
            v42 = v263 + 10;
            IDATE = 0;
            v26 = (unsigned int)(v263 + 2);
            if ( StringFromArrayInPool != pszDest )
            {
              v264 = *StringFromArrayInPool;
              StringFromArrayInPool = (wchar_t *)((char *)StringFromArrayInPool + v26);
LABEL_895:
              v265 = 0x82100000001LL;
              while ( 1 )
              {
                LODWORD(v301) = v264;
                if ( v264 <= 0 )
                  goto LABEL_74;
                v266 = *StringFromArrayInPool;
                if ( !(_WORD)v266 )
                  goto LABEL_74;
                if ( (_WORD)v266 == 116 )
                {
                  IDATE = v262;
                  goto LABEL_74;
                }
                if ( (unsigned __int16)(v266 - 72) <= 0x2Bu && _bittest64(&v265, (unsigned int)(v266 - 72)) )
                  goto LABEL_74;
                if ( (_WORD)v266 == 39 )
                {
                  --v264;
                  ++StringFromArrayInPool;
                  LODWORD(v301) = v264;
                  v267 = v264 == 0;
                  if ( v264 > 0 )
                  {
                    do
                    {
                      if ( !*StringFromArrayInPool )
                        break;
                      if ( *StringFromArrayInPool == 39 )
                        break;
                      ++StringFromArrayInPool;
                      --v264;
                    }
                    while ( v264 > 0 );
                    LODWORD(v301) = v264;
                    v267 = v264 == 0;
                  }
                  if ( v267 || !*StringFromArrayInPool )
                    goto LABEL_74;
                }
                ++StringFromArrayInPool;
                --v264;
              }
            }
          }
          v264 = 86;
          goto LABEL_895;
        case 4102:
          LODWORD(v26) = 1;
          if ( !v9 || !v10 )
            goto LABEL_493;
          v115 = ppszDestEnd;
          if ( (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x360, pszDest, 0x56uLL, 1) )
          {
            StringFromArrayInPool = pszDest;
          }
          else
          {
            UserDefaultCalendarId = GetUserDefaultCalendarId((__int64)v115);
            if ( UserDefaultCalendarId == 1 )
            {
LABEL_493:
              StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v23, *(unsigned int *)(v24 + 100), 0LL);
            }
            else
            {
              Calendar = GetCalendar((__int64)v115, UserDefaultCalendarId);
              StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                                   qword_1803AECF0,
                                                   *(unsigned int *)(Calendar + 8),
                                                   0LL);
            }
          }
          goto LABEL_73;
        case 4103:
          v194 = *(unsigned int *)(v26 + 164);
          LODWORD(v26) = 1;
          StringFromArrayInPool = (wchar_t *)&v22[2 * v194];
          goto LABEL_73;
        case 4104:
          v195 = *(unsigned int *)(v26 + 168);
          LODWORD(v26) = 1;
          StringFromArrayInPool = (wchar_t *)&v22[2 * v195];
          goto LABEL_73;
        case 4105:
          v42 = 10;
          if ( !v9 || !v10 )
          {
            LODWORD(v26) = 2;
            StringFromArrayInPool = 0LL;
            IDATE = v23[*(_DWORD *)(v24 + 124) + 1];
            goto LABEL_74;
          }
          LODWORD(v26) = 4;
          v61 = *((unsigned __int16 *)GetCurrentNlsCache() + 632);
          if ( (unsigned __int16)(v61 - 1) <= 0xBu || (unsigned __int16)(v61 - 22) <= 1u )
          {
            IDATE = v302;
            v46 = v61;
            StringTableEntry = 0;
            StringFromArrayInPool = 0LL;
            v44 = 3;
          }
          else
          {
            v44 = 3;
            IDATE = v302;
            StringFromArrayInPool = 0LL;
            StringTableEntry = 0;
            if ( *(_WORD *)(*((_QWORD *)ppszDestEnd + 6)
                          + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)ppszDestEnd + 5) + 124LL) + 1)) )
              v46 = *(unsigned __int16 *)(*((_QWORD *)ppszDestEnd + 6)
                                        + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)ppszDestEnd + 5) + 124LL) + 1));
            else
              v46 = 1;
          }
          goto LABEL_77;
        case 4106:
          v304 = 2;
          v42 = 10;
          if ( !v9 || !v10 || !(unsigned int)GetUserOverrideWord((__int64)ppszDestEnd, 0LL, 1192LL, (__int16 *)&v306) )
            goto LABEL_596;
          IDATE = v306;
          v184 = v306;
          if ( (unsigned __int16)(v306 - 1) > 0x75u )
            v184 = -1;
          if ( v184 != 0xFFFF )
          {
LABEL_430:
            LODWORD(v26) = v304;
            StringFromArrayInPool = 0LL;
          }
          else
          {
LABEL_596:
            IDATE = *(_WORD *)(v26 + 120);
            StringFromArrayInPool = 0LL;
            LODWORD(v26) = v304;
          }
          goto LABEL_74;
        case 4107:
          v187 = *(unsigned int *)(v24 + 124);
          v42 = 10;
          LODWORD(v26) = 2;
          if ( v23[v187] > 1u )
            v188 = v23[(unsigned int)(v187 + 2)];
          else
            v188 = 0;
          IDATE = v188;
          StringFromArrayInPool = 0LL;
          goto LABEL_74;
        case 4108:
          v42 = 10;
          LODWORD(v26) = 2;
          if ( v9 && v10 )
          {
            CurrentNlsCache = GetCurrentNlsCache();
            if ( *((_DWORD *)CurrentNlsCache + 400) != 1 )
            {
              v305 = 0LL;
              if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
              {
                v234 = v305;
              }
              else
              {
                v234 = 0LL;
                v305 = 0LL;
              }
              NlsUpdateCacheInfo((_DWORD *)CurrentNlsCache + 6, v234, 1);
              if ( v305 )
                NtClose(v305);
            }
            v165 = *((_WORD *)CurrentNlsCache + 616);
            IDATE = v165;
            if ( v165 != 0xFFFF && CurrentNlsCache[2] == ppszDestEnd && v165 <= 6u )
              goto LABEL_193;
          }
          StringFromArrayInPool = 0LL;
          v46 = 0;
          IDATE = *(_WORD *)(v24 + 26) - 1;
          StringTableEntry = 0;
          v44 = 3;
          if ( !*(_WORD *)(v24 + 26) )
            IDATE = 6;
          goto LABEL_77;
        case 4109:
          v42 = 10;
          LODWORD(v26) = 2;
          if ( v9 && v10 )
          {
            v179 = GetCurrentNlsCache();
            if ( *((_DWORD *)v179 + 400) != 1 )
            {
              v305 = 0LL;
              if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
              {
                v236 = v305;
              }
              else
              {
                v236 = 0LL;
                v305 = 0LL;
              }
              NlsUpdateCacheInfo((_DWORD *)v179 + 6, v236, 1);
              if ( v305 )
                NtClose(v305);
            }
            IDATE = *((_WORD *)v179 + 617);
            if ( v179[2] == ppszDestEnd && *((_WORD *)v179 + 617) <= 2u )
              goto LABEL_193;
          }
          IDATE = *(_WORD *)(v24 + 28);
          StringFromArrayInPool = 0LL;
          goto LABEL_74;
        case 4110:
          v98 = *(unsigned int *)(v24 + 204);
          if ( (_DWORD)v98 && (_DWORD)v27 )
            goto LABEL_318;
          v98 = *(unsigned int *)(v24 + 196);
          if ( (_DWORD)v98 )
            goto LABEL_318;
          StringFromArrayInPool = v23;
          LODWORD(v26) = 1;
          goto LABEL_73;
        case 4111:
          v98 = *(unsigned int *)(v24 + 208);
          if ( (_DWORD)v98 && (_DWORD)v27 || (v98 = *(unsigned int *)(v24 + 200), (_DWORD)v98) )
          {
LABEL_318:
            LODWORD(v26) = 1;
            StringFromArrayInPool = &v23[*(unsigned int *)&v23[v98 + 25]];
          }
          else
          {
            StringFromArrayInPool = v23;
            LODWORD(v26) = 1;
          }
          goto LABEL_73;
        case 4112:
          v42 = 10;
          LODWORD(v26) = 2;
          if ( v9 && v10 )
          {
            v127 = GetCurrentNlsCache();
            if ( *((_DWORD *)v127 + 400) != 1 )
            {
              v305 = 0LL;
              if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
              {
                v229 = v305;
              }
              else
              {
                v229 = 0LL;
                v305 = 0LL;
              }
              NlsUpdateCacheInfo((_DWORD *)v127 + 6, v229, 1);
              if ( v305 )
                NtClose(v305);
            }
            IDATE = *((_WORD *)v127 + 611);
            if ( v127[2] == ppszDestEnd && *((_WORD *)v127 + 611) <= 4u )
              goto LABEL_193;
          }
          IDATE = *(_WORD *)(v24 + 14);
          StringFromArrayInPool = 0LL;
          goto LABEL_74;
        case 4113:
          v268 = *(unsigned __int16 *)(v24 + 114);
          v42 = 10;
          v274 = -535;
          IDATE = v268;
          LODWORD(v26) = 2;
          if ( (_WORD)v268 != 0xFDE9 )
          {
LABEL_987:
            valid = IsValidCodePage(v268);
            StringTableEntry = 0;
            StringFromArrayInPool = 0LL;
            v44 = 3;
            if ( !valid )
              IDATE = -535;
            goto LABEL_76;
          }
          if ( !(unsigned int)UnicodeOnlyLocalesAreUTF8(v27, v22, v10) )
            v274 = 2;
          IDATE = v274;
          goto LABEL_193;
        case 4114:
          v180 = *(unsigned __int16 *)(v24 + 116);
          v42 = 10;
          IDATE = *(_WORD *)(v24 + 116);
          LODWORD(v26) = 2;
          if ( !IsValidCodePage(v180) )
          {
            IDATE = -535;
            StringFromArrayInPool = 0LL;
            goto LABEL_74;
          }
          if ( v180 != 37 )
            goto LABEL_193;
          v46 = 0;
          if ( !v25 )
          {
            StringTableEntry = 0;
            StringFromArrayInPool = L"037";
            LODWORD(v26) = 0;
            v44 = 3;
            goto LABEL_83;
          }
          StringFromArrayInPool = 0LL;
          goto LABEL_127;
        case 4115:
          v183 = ppszDestEnd[40];
          if ( (_WORD)v183 == 4096
            || (StringTableEntry = GetStringTableEntry(v183, pszDest, 86LL, (HIWORD(v5) & 0xF) + 7)) == 0 )
          {
            StringTableEntry = GetStringTableEntry(0LL, pszDest, 86LL, 7LL);
            if ( !StringTableEntry )
            {
              SetLastError_0(0x57u);
              return 0LL;
            }
          }
          IDATE = v302;
          StringFromArrayInPool = pszDest;
          LODWORD(v26) = 0;
          v42 = 0;
          v44 = 3;
          goto LABEL_76;
        case 4116:
          v42 = 10;
          LODWORD(v26) = 2;
          if ( !v9 || !v10 )
            goto LABEL_192;
          v77 = GetCurrentNlsCache();
          if ( *((_DWORD *)v77 + 400) != 1 )
          {
            v305 = 0LL;
            if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
            {
              v96 = v305;
            }
            else
            {
              v96 = 0LL;
              v305 = 0LL;
            }
            NlsUpdateCacheInfo((_DWORD *)v77 + 6, v96, 1);
            if ( v305 )
              NtClose(v305);
          }
          IDATE = *((_WORD *)v77 + 612);
          if ( v77[2] != ppszDestEnd || *((_WORD *)v77 + 612) > 2u )
LABEL_192:
            IDATE = *(_WORD *)(v24 + 34);
          goto LABEL_193;
        default:
          goto LABEL_79;
      }
    }
    if ( (_DWORD)v28 != 4097 )
    {
      if ( (_DWORD)v28 != 2457 )
        goto LABEL_79;
      v196 = *(unsigned __int16 *)(v24 + 112);
      goto LABEL_638;
    }
    if ( (a1[19] & 0x10000) == 0 )
    {
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 136)];
      goto LABEL_73;
    }
LABEL_573:
    GetConstructedLanguageName(pszDest);
    StringFromArrayInPool = pszDest;
LABEL_72:
    LODWORD(v26) = 0;
LABEL_73:
    IDATE = v302;
    v42 = 0;
    goto LABEL_74;
  }
  if ( (_DWORD)v28 == 1638 )
  {
    v196 = *(unsigned __int16 *)(v24 + 110);
LABEL_638:
    v42 = 10;
    IDATE = v196;
    LODWORD(v26) = 2;
    v197 = IsValidCodePage(v196);
    v46 = 0;
    StringFromArrayInPool = 0LL;
    StringTableEntry = 0;
    v44 = 3;
    if ( !v197 )
      IDATE = -535;
    goto LABEL_77;
  }
  switch ( (int)v28 )
  {
    case 1:
      v42 = 16;
      v94 = **((_WORD **)ppszDestEnd + 13);
      v302 = v94;
      if ( ((v94 - 3072) & 0xFBFF) != 0 )
        goto LABEL_272;
      if ( v10 )
      {
        v302 = 3072;
        LODWORD(v26) = 2;
        IDATE = 3072;
        StringFromArrayInPool = 0LL;
      }
      else
      {
        v302 = 4096;
LABEL_272:
        IDATE = v302;
        LODWORD(v26) = 2;
        StringFromArrayInPool = 0LL;
      }
      goto LABEL_74;
    case 2:
      if ( !word_1803AECA8 )
        word_1803AECA8 = GetSystemDefaultUILanguage();
      NamedLocaleHashNode = (__int64)ppszDestEnd;
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x10000) == 0 )
      {
        v192 = ppszDestEnd[40];
        if ( (_WORD)v192 == 4096 || (LODWORD(v301) = GetStringTableEntry(v192, pszDest, 86LL, 0LL), !(_DWORD)v301) )
        {
          StringFromArrayInPool = (wchar_t *)GetFallbackDisplayName(NamedLocaleHashNode, v22, v10);
          LODWORD(v26) = 1;
          goto LABEL_73;
        }
        goto LABEL_304;
      }
      ppszDestEnd = pszDest;
      GetStringTableEntry(4096LL, pszDest, 86LL, 0LL);
      v130 = 86LL;
      v131 = pszDest;
      do
      {
        if ( !*v131 )
          break;
        ++v131;
        --v130;
      }
      while ( v130 );
      v132 = -2147024809;
      v133 = 86 - v130;
      if ( !v130 )
        goto LABEL_419;
      v134 = &pszDest[v133];
      v135 = 86 - v133;
      if ( v133 != 86 )
      {
        v136 = 2147483646LL;
        v137 = (char *)((char *)L" (" - (char *)v134);
        do
        {
          if ( !v136 )
            break;
          v138 = *(wchar_t *)((char *)v134 + (_QWORD)v137);
          if ( !v138 )
            break;
          *v134 = v138;
          --v136;
          ++v134;
          --v135;
        }
        while ( v135 );
      }
      goto LABEL_415;
    case 3:
      v42 = 0;
      v46 = 0;
      v44 = 3;
      StringTableEntry = 0;
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x20000) != 0 )
      {
        IDATE = v302;
        StringFromArrayInPool = L"ZZZ";
        LODWORD(v26) = 0;
      }
      else
      {
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 128)];
        IDATE = v302;
      }
      goto LABEL_77;
    case 4:
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x10000) != 0 )
        goto LABEL_573;
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 140)];
      goto LABEL_73;
    case 5:
      v304 = 2;
      if ( v9 && v10 )
      {
        v118 = GetCurrentNlsCache();
        if ( *((_DWORD *)v118 + 400) != 1 )
        {
          v305 = 0LL;
          if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
          {
            v230 = v305;
          }
          else
          {
            v230 = 0LL;
            v305 = 0LL;
          }
          NlsUpdateCacheInfo((_DWORD *)v118 + 6, v230, 1);
          if ( v305 )
            NtClose(v305);
        }
        v119 = ppszDestEnd;
        IDATE = *((_WORD *)v118 + 606);
        if ( v118[2] == ppszDestEnd && *((_WORD *)v118 + 606) < 0x3E8u )
          goto LABEL_369;
      }
      else
      {
        v119 = ppszDestEnd;
      }
      if ( (*((_DWORD *)v119 + 19) & 0x40000) != 0 && (unsigned int)GetRegionName(*((_QWORD *)v119 + 2), pszDest, v10) )
      {
        GeoInfoFromRegionName = GetGeoInfoFromRegionName(pszDest);
        if ( !GeoInfoFromRegionName || (v182 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
          v182 = 1;
        LODWORD(v26) = v304;
        IDATE = v182;
        v42 = 10;
LABEL_193:
        StringFromArrayInPool = 0LL;
        goto LABEL_74;
      }
      IDATE = *(_WORD *)(v26 + 30);
LABEL_369:
      LODWORD(v26) = v304;
      goto LABEL_370;
    case 6:
      v175 = ppszDestEnd;
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x10000) != 0 )
      {
        GetConstructedRegionName(pszDest);
      }
      else if ( ppszDestEnd[40] == 4096
             || (LODWORD(v301) = GetStringTableEntry(
                                   *(unsigned __int16 *)(*((_QWORD *)ppszDestEnd + 13) + 80LL),
                                   pszDest,
                                   86LL,
                                   2LL),
                 !(_DWORD)v301) )
      {
        StringFromArrayInPool = (wchar_t *)GetFallbackRegionDisplayName(v175, v22, v10);
        LODWORD(v26) = 1;
        goto LABEL_73;
      }
      goto LABEL_304;
    case 7:
    case 104:
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x40000) == 0 )
      {
        v71 = *(unsigned int *)(v26 + 180);
        LODWORD(v26) = 1;
        StringFromArrayInPool = (wchar_t *)&v22[2 * v71];
        goto LABEL_73;
      }
      v78 = GetGeoInfoFromRegionName(pszDest);
      StringFromArrayInPool = (wchar_t *)(v78 + 68);
      if ( !v78 )
        StringFromArrayInPool = L"ZZZ";
      goto LABEL_72;
    case 8:
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x10000) != 0 )
        goto LABEL_699;
      v189 = *(unsigned int *)(v26 + 148);
      LODWORD(v26) = 1;
      StringFromArrayInPool = (wchar_t *)&v22[2 * v189];
      goto LABEL_73;
    case 9:
      IDATE = *(_WORD *)(v24 + 108);
      v42 = 16;
      StringFromArrayInPool = 0LL;
      LODWORD(v26) = 2;
      goto LABEL_74;
    case 10:
      IDATE = *(_WORD *)(v26 + 30);
      v42 = 10;
      StringFromArrayInPool = 0LL;
      LODWORD(v26) = 2;
      goto LABEL_74;
    case 11:
      v268 = *(unsigned __int16 *)(v24 + 112);
      v42 = 10;
      v269 = -535;
      IDATE = v268;
      LODWORD(v26) = 2;
      if ( (_WORD)v268 != 0xFDE9 )
        goto LABEL_987;
      if ( !(unsigned int)UnicodeOnlyLocalesAreUTF8(v27, v22, v10) )
        v269 = 1;
      IDATE = v269;
      goto LABEL_370;
    case 12:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0xAC, pszDest, 0x56uLL, 0) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 44)];
      goto LABEL_73;
    case 13:
      v304 = 2;
      v42 = 10;
      if ( !v9 || !v10 )
        goto LABEL_429;
      v141 = GetCurrentNlsCache();
      if ( *((_DWORD *)v141 + 400) != 1 )
      {
        v305 = 0LL;
        if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
        {
          v232 = v305;
        }
        else
        {
          v232 = 0LL;
          v305 = 0LL;
        }
        NlsUpdateCacheInfo((_DWORD *)v141 + 6, v232, 1);
        if ( v305 )
          NtClose(v305);
      }
      IDATE = *((_WORD *)v141 + 607);
      if ( v141[2] != ppszDestEnd || *((_WORD *)v141 + 607) >= 2u )
LABEL_429:
        IDATE = *(_WORD *)(v26 + 32);
      goto LABEL_430;
    case 14:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0xB6, pszDest, 0x56uLL, 0) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 48)];
      goto LABEL_73;
    case 15:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0xC0, pszDest, 0x56uLL, 0) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 52)];
      goto LABEL_73;
    case 16:
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0xCA, pszDest, 0x56uLL, 1) )
        goto LABEL_258;
      v99 = *(unsigned int *)(v24 + 36);
      v100 = v23[v99];
      if ( v100 >= 0x27 )
        goto LABEL_796;
      v101 = 0;
      v102 = 0;
      while ( 2 )
      {
        LODWORD(v301) = v101;
        v103 = v101 == v100;
        if ( v101 < (int)v100 )
        {
          v104 = v23[v99 + 1 + v101];
          if ( v104 )
          {
            pszDest[v102 + 1] = v104 + 48;
            v101 = v301 + 1;
            pszDest[v102] = 59;
            v102 += 2;
            continue;
          }
          v101 = v301;
          v103 = (_DWORD)v301 == -1;
        }
        break;
      }
      if ( v103 )
      {
        v105 = 2 * v101++;
        LODWORD(v301) = v101;
        *(_DWORD *)&pszDest[v105] = 3145787;
      }
      pszDest[0] = 2 * v101 - 1;
LABEL_258:
      StringFromArrayInPool = pszDest;
      LODWORD(v26) = 1;
      goto LABEL_73;
    case 17:
      v42 = 10;
      LODWORD(v26) = 2;
      if ( v9 && v10 )
      {
        v128 = GetCurrentNlsCache();
        if ( *((_DWORD *)v128 + 400) != 1 )
        {
          v305 = 0LL;
          if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
          {
            v231 = v305;
          }
          else
          {
            v231 = 0LL;
            v305 = 0LL;
          }
          NlsUpdateCacheInfo((_DWORD *)v128 + 6, v231, 1);
          if ( v305 )
            NtClose(v305);
        }
        IDATE = *((_WORD *)v128 + 609);
        if ( v128[2] == ppszDestEnd && *((_WORD *)v128 + 609) <= 9u )
          goto LABEL_193;
      }
      IDATE = *(_WORD *)(v24 + 12);
      StringFromArrayInPool = 0LL;
      goto LABEL_74;
    case 18:
      v42 = 10;
      LODWORD(v26) = 2;
      if ( v9 && v10 )
      {
        v106 = GetCurrentNlsCache();
        if ( *((_DWORD *)v106 + 400) != 1 )
        {
          v305 = 0LL;
          if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
          {
            v228 = v305;
          }
          else
          {
            v228 = 0LL;
            v305 = 0LL;
          }
          NlsUpdateCacheInfo((_DWORD *)v106 + 6, v228, 1);
          if ( v305 )
            NtClose(v305);
        }
        IDATE = *((_WORD *)v106 + 610);
        if ( v106[2] == ppszDestEnd && *((_WORD *)v106 + 610) <= 1u )
          goto LABEL_193;
      }
      IDATE = *(_WORD *)(v24 + 22);
      StringFromArrayInPool = 0LL;
      goto LABEL_74;
    case 19:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0xE0, pszDest, 0x56uLL, 0) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = (wchar_t *)GetLocaleInfoNativeDigits(v24, v23, pszDest);
      goto LABEL_73;
    case 20:
      v304 = 1;
      if ( !v9 || !v10 )
        goto LABEL_938;
      if ( (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x4BC, pszDest, 0x56uLL, 0) )
      {
        LODWORD(v26) = v304;
        StringFromArrayInPool = pszDest;
        goto LABEL_73;
      }
      v22 = (char *)Handle;
LABEL_938:
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x40000) == 0 )
        goto LABEL_990;
      if ( (unsigned int)GetRegionName(*((_QWORD *)ppszDestEnd + 2), pszDest, v10) )
      {
        v270 = GetGeoInfoFromRegionName(pszDest);
        if ( v270 )
        {
          StringFromArrayInPool = (wchar_t *)(v270 + 88);
          v304 = 0;
          if ( v270 != -88 )
            goto LABEL_72;
        }
      }
      v22 = (char *)Handle;
LABEL_990:
      v277 = *(unsigned int *)(v26 + 56);
      LODWORD(v26) = v304;
      StringFromArrayInPool = (wchar_t *)&v22[2 * v277];
      goto LABEL_73;
    case 21:
      v304 = 1;
      if ( !v9 || !v10 )
        goto LABEL_944;
      if ( (unsigned int)GetUserOverrideString(ppszDestEnd, 1242LL, 0LL, pszDest, 0x56uLL, 1) )
      {
        LODWORD(v26) = v304;
        StringFromArrayInPool = pszDest;
        goto LABEL_73;
      }
      v22 = (char *)Handle;
LABEL_944:
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x40000) == 0 )
        goto LABEL_992;
      if ( (unsigned int)GetRegionName(*((_QWORD *)ppszDestEnd + 2), pszDest, v10) )
      {
        v271 = GetGeoInfoFromRegionName(pszDest);
        if ( v271 )
        {
          StringFromArrayInPool = (wchar_t *)(v271 + 80);
          v304 = 0;
          if ( v271 != -80 )
            goto LABEL_72;
        }
      }
      v22 = (char *)Handle;
LABEL_992:
      v278 = *(unsigned int *)(v26 + 160);
      LODWORD(v26) = v304;
      StringFromArrayInPool = (wchar_t *)&v22[2 * v278];
      goto LABEL_73;
    case 22:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0xF8, pszDest, 0x56uLL, 0) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 60)];
      goto LABEL_73;
    case 23:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x102, pszDest, 0x56uLL, 0) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 64)];
      goto LABEL_73;
    case 24:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x10C, pszDest, 0x56uLL, 1) )
      {
        StringFromArrayInPool = pszDest;
        goto LABEL_73;
      }
      v107 = *(unsigned int *)(v24 + 40);
      v108 = v23[v107];
      v109 = &v23[v107];
      if ( v108 >= 0x27 )
        goto LABEL_796;
      v110 = 0;
      v111 = 0;
      while ( 2 )
      {
        LODWORD(v301) = v110;
        if ( v110 < (int)v108 )
        {
          v112 = v109[v110 + 1];
          if ( v112 )
          {
            v113 = v111;
            ++v110;
            v111 += 2;
            pszDest[v113 + 1] = v112 + 48;
            pszDest[v113] = 59;
            continue;
          }
          v108 = -1;
        }
        break;
      }
      v114 = v110;
      if ( v110 == v108 )
      {
        v114 = v110 + 1;
        LODWORD(v301) = v110 + 1;
        *(_DWORD *)&pszDest[2 * v110] = 3145787;
      }
      StringFromArrayInPool = pszDest;
      pszDest[0] = 2 * v114 - 1;
      goto LABEL_73;
    case 25:
    case 26:
      v304 = 2;
      v42 = 10;
      if ( v9 && v10 )
      {
        v95 = GetCurrentNlsCache();
        if ( *((_DWORD *)v95 + 400) != 1 )
        {
          v305 = 0LL;
          if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
          {
            v226 = v305;
          }
          else
          {
            v226 = 0LL;
            v305 = 0LL;
          }
          NlsUpdateCacheInfo((_DWORD *)v95 + 6, v226, 1);
          if ( v305 )
            NtClose(v305);
        }
        IDATE = *((_WORD *)v95 + 613);
        if ( v95[2] == ppszDestEnd && *((_WORD *)v95 + 613) <= 9u )
          goto LABEL_430;
      }
      IDATE = *(_WORD *)(v26 + 16);
      StringFromArrayInPool = 0LL;
      LODWORD(v26) = v304;
      goto LABEL_74;
    case 27:
      v42 = 10;
      LODWORD(v26) = 2;
      if ( v9 && v10 )
      {
        v162 = GetCurrentNlsCache();
        if ( *((_DWORD *)v162 + 400) != 1 )
        {
          v305 = 0LL;
          if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
          {
            v233 = v305;
          }
          else
          {
            v233 = 0LL;
            v305 = 0LL;
          }
          NlsUpdateCacheInfo((_DWORD *)v162 + 6, v233, 1);
          if ( v305 )
            NtClose(v305);
        }
        IDATE = *((_WORD *)v162 + 614);
        if ( v162[2] == ppszDestEnd && *((_WORD *)v162 + 614) <= 3u )
          goto LABEL_193;
      }
      IDATE = *(_WORD *)(v24 + 18);
      StringFromArrayInPool = 0LL;
      goto LABEL_74;
    case 28:
      v42 = 10;
      LODWORD(v26) = 2;
      if ( v9 && v10 )
      {
        v160 = GetCurrentNlsCache();
        if ( *((_DWORD *)v160 + 400) != 1 )
        {
          v305 = 0LL;
          if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
          {
            v235 = v305;
          }
          else
          {
            v235 = 0LL;
            v305 = 0LL;
          }
          NlsUpdateCacheInfo((_DWORD *)v160 + 6, v235, 1);
          if ( v305 )
            NtClose(v305);
        }
        IDATE = *((_WORD *)v160 + 615);
        if ( v160[2] == ppszDestEnd && *((_WORD *)v160 + 615) <= 0xFu )
          goto LABEL_193;
      }
      IDATE = *(_WORD *)(v24 + 20);
      StringFromArrayInPool = 0LL;
      goto LABEL_74;
    case 29:
      v145 = 0;
      LocaleInfoHelper = GetLocaleInfoHelper(ppszDestEnd, ((v9 ^ 1u) << 31) + 31, pszDest, 86LL);
      StringFromArrayInPool = (wchar_t *)&word_1802A2938;
      v147 = LocaleInfoHelper;
      if ( !LocaleInfoHelper )
        v147 = 6;
      v148 = pszDest;
      if ( !LocaleInfoHelper )
        v148 = L"M/d/y";
      v149 = 0x100000800001LL;
      while ( 2 )
      {
        LODWORD(v301) = v147;
        if ( v147 <= 0 )
          goto LABEL_621;
        v150 = *v148;
        if ( (unsigned __int16)(v150 - 77) <= 0x2Cu && _bittest64(&v149, (unsigned int)(v150 - 77)) )
        {
          v151 = v147 - 1;
          v152 = (char *)(v148 + 1);
          LODWORD(v301) = v151;
          IDATE = v150;
          v302 = (unsigned __int16)v150;
          if ( v151 <= 0 )
            break;
          while ( *(_WORD *)v152 == (_WORD)v150 )
          {
            --v151;
            v152 += 2;
            LODWORD(v301) = v151;
            if ( v151 <= 0 )
              goto LABEL_623;
          }
          v222 = v152;
          if ( v152 )
          {
            while ( 1 )
            {
              v223 = *(_WORD *)v152;
              if ( *(_WORD *)v152 == 100 )
                break;
              if ( v223 == 121 )
                goto LABEL_711;
              if ( v223 == 77 )
                break;
              if ( v223 == 39 )
              {
                --v151;
                v152 += 2;
                LODWORD(v301) = v151;
                v224 = v151 == 0;
                if ( v151 > 0 )
                {
                  do
                  {
                    if ( *(_WORD *)v152 == 39 )
                      break;
                    v152 += 2;
                    --v151;
                  }
                  while ( v151 > 0 );
                  LODWORD(v301) = v151;
                  v224 = v151 == 0;
                }
                if ( v224 )
                  break;
              }
              --v151;
              v152 += 2;
              LODWORD(v301) = v151;
              if ( v151 <= 0 )
                goto LABEL_623;
            }
            if ( v151 <= 0 )
              break;
LABEL_711:
            if ( (__int64)((v152 - v222) & 0xFFFFFFFFFFFFFFFEuLL) <= 24 )
            {
              v225 = pszDest;
              if ( v222 < v152 )
              {
                do
                {
                  if ( *(_WORD *)v222 == 39 )
                  {
                    if ( v145 )
                    {
                      if ( v222 < v152 - 2 && *((_WORD *)v222 + 1) == 39 )
                      {
                        *v225++ = 39;
                        v222 += 2;
                      }
                      else
                      {
                        v145 = 0;
                      }
                    }
                    else
                    {
                      v145 = 1;
                    }
                  }
                  else
                  {
                    *v225++ = *(_WORD *)v222;
                  }
                  v222 += 2;
                }
                while ( v222 < v152 );
                IDATE = v302;
              }
              *v225 = 0;
              StringFromArrayInPool = pszDest;
              v301 = v225 - pszDest;
            }
          }
        }
        else
        {
          if ( (_WORD)v150 != 39 )
            goto LABEL_691;
          --v147;
          ++v148;
          LODWORD(v301) = v147;
          v217 = v147 == 0;
          if ( v147 > 0 )
          {
            do
            {
              if ( *v148 == 39 )
                break;
              ++v148;
              --v147;
            }
            while ( v147 > 0 );
            LODWORD(v301) = v147;
            v217 = v147 == 0;
          }
          if ( !v217 )
          {
LABEL_691:
            ++v148;
            --v147;
            continue;
          }
LABEL_621:
          IDATE = v302;
        }
        break;
      }
LABEL_623:
      v193 = *StringFromArrayInPool;
      if ( *StringFromArrayInPool == 24180 || v193 == 0xB144 )
      {
        v193 = asc_1802DBFC0[0];
        StringFromArrayInPool = L"/";
      }
      v46 = 0;
      LODWORD(v26) = 0;
      v42 = 0;
      v44 = 3;
      if ( v193 )
        goto LABEL_978;
      StringTableEntry = 0;
      goto LABEL_77;
    case 30:
      v120 = 0;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x13A, pszDest, 0x56uLL, 1) )
      {
        v23 = pszDest;
      }
      else
      {
        v163 = *(unsigned int *)(v24 + 88);
        if ( (_DWORD)v163 )
          v23 += *(unsigned int *)&v23[v163 + 1];
      }
      LODWORD(v121) = *v23;
      StringFromArrayInPool = (wchar_t *)&word_1802A2938;
      v122 = v23 + 1;
      v123 = 0x82100000001LL;
      while ( (int)v121 > 0 )
      {
        v124 = (unsigned __int16)*v122;
        if ( (unsigned __int16)(v124 - 72) <= 0x2Bu && _bittest64(&v123, (unsigned int)(v124 - 72)) )
        {
          v125 = v122 + 1;
          v302 = v124;
          LODWORD(v121) = v121 - 1;
          if ( (int)v121 > 0 )
          {
            while ( *v125 == (_WORD)v124 )
            {
              ++v125;
              LODWORD(v121) = v121 - 1;
              if ( (int)v121 <= 0 )
              {
                LODWORD(v301) = 0;
                goto LABEL_72;
              }
            }
            v153 = v125;
            if ( v125 )
            {
              v154 = 0x82000000001LL;
              while ( 1 )
              {
                v155 = *v125;
                if ( (_WORD)v155 == 104 )
                  goto LABEL_518;
                if ( (unsigned __int16)(v155 - 72) <= 0x2Bu && _bittest64(&v154, (unsigned int)(v155 - 72)) )
                  break;
                if ( (_WORD)v155 == 39 )
                {
                  ++v125;
                  LODWORD(v121) = v121 - 1;
                  v166 = (_DWORD)v121 == 0;
                  if ( (int)v121 > 0 )
                  {
                    do
                    {
                      if ( *v125 == 39 )
                        break;
                      ++v125;
                      LODWORD(v121) = v121 - 1;
                    }
                    while ( (int)v121 > 0 );
                    v166 = (_DWORD)v121 == 0;
                  }
                  if ( v166 )
                    break;
                }
                ++v125;
                LODWORD(v121) = v121 - 1;
                if ( (int)v121 <= 0 )
                  goto LABEL_460;
              }
              if ( (int)v121 <= 0 )
                break;
LABEL_518:
              for ( j = pszDest; v153 < v125; ++v153 )
              {
                if ( *v153 == 39 )
                {
                  if ( v120 )
                  {
                    if ( v153 < v125 - 1 && v153[1] == 39 )
                    {
                      *j++ = 39;
                      ++v153;
                    }
                    else
                    {
                      v120 = 0;
                    }
                  }
                  else
                  {
                    v120 = 1;
                  }
                }
                else
                {
                  *j++ = *v153;
                }
              }
              *j = 0;
              StringFromArrayInPool = pszDest;
              v121 = j - pszDest;
            }
          }
        }
        else
        {
          if ( (_WORD)v124 != 39 )
            goto LABEL_684;
          ++v122;
          LODWORD(v121) = v121 - 1;
          v216 = (_DWORD)v121 == 0;
          if ( (int)v121 > 0 )
          {
            do
            {
              if ( *v122 == 39 )
                break;
              ++v122;
              LODWORD(v121) = v121 - 1;
            }
            while ( (int)v121 > 0 );
            v216 = (_DWORD)v121 == 0;
          }
          if ( !v216 )
          {
LABEL_684:
            ++v122;
            LODWORD(v121) = v121 - 1;
            continue;
          }
        }
        break;
      }
LABEL_460:
      v156 = 0;
      if ( *StringFromArrayInPool )
        v156 = v121;
      LODWORD(v301) = v156;
      goto LABEL_72;
    case 31:
      v304 = 1;
      LODWORD(v26) = 1;
      if ( !v9 || !v10 )
        goto LABEL_216;
      v79 = GetCurrentNlsCache();
      if ( *((_WORD *)v79 + 842) != 3 )
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      if ( *((_DWORD *)v79 + 400) != 1 )
      {
        v305 = 0LL;
        if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
        {
          v237 = v305;
        }
        else
        {
          v237 = 0LL;
          v305 = 0LL;
        }
        NlsUpdateCacheInfo((_DWORD *)v79 + 6, v237, 1);
        if ( v305 )
        {
          NtClose(v305);
          v305 = 0LL;
        }
      }
      v80 = (char *)v79 + 726;
      if ( v79 == (HANDLE *)-726LL )
        goto LABEL_210;
      v81 = *(unsigned __int16 *)v80;
      if ( (_WORD)v81 == 0xFFFF )
        goto LABEL_210;
      v82 = v81 - 85;
      v83 = 86LL;
      v84 = v80 - (char *)pszDest;
      v85 = pszDest;
      do
      {
        if ( !(v83 + v82) )
          break;
        v86 = *(wchar_t *)((char *)v85 + v84);
        if ( !v86 )
          break;
        *v85++ = v86;
        --v83;
      }
      while ( v83 );
      v87 = v85 - 1;
      if ( v83 )
        v87 = v85;
      *v87 = 0;
      if ( !v83 )
LABEL_210:
        pszDest[0] = -1;
      if ( *((_WORD *)v79 + 842) != 3 )
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      if ( pszDest[1] && pszDest[0] != 0xFFFF )
      {
        LODWORD(v26) = v304;
        StringFromArrayInPool = pszDest;
        goto LABEL_73;
      }
      v88 = ppszDestEnd;
      v89 = GetUserDefaultCalendarId((__int64)ppszDestEnd);
      if ( v89 != 1 )
      {
        v185 = GetCalendar((__int64)v88, v89);
        v186 = GetStringFromArrayInPool(qword_1803AECF0, *(unsigned int *)(v185 + 4), 0LL);
        LODWORD(v26) = v304;
        StringFromArrayInPool = (wchar_t *)v186;
        goto LABEL_73;
      }
      LODWORD(v26) = v304;
LABEL_216:
      v90 = *(unsigned int *)(v24 + 92);
      goto LABEL_217;
    case 32:
      v304 = 1;
      LODWORD(v26) = 1;
      if ( !v9 || !v10 )
      {
        v90 = *(unsigned int *)(v24 + 96);
        goto LABEL_217;
      }
      v29 = GetCurrentNlsCache();
      if ( *((_WORD *)v29 + 842) != 3 )
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      if ( *((_DWORD *)v29 + 400) != 1 )
      {
        v305 = 0LL;
        if ( (unsigned int)OpenRegistryInternationalKey(&v305, 0x20019u) )
        {
          v227 = v305;
        }
        else
        {
          v227 = 0LL;
          v305 = 0LL;
        }
        NlsUpdateCacheInfo((_DWORD *)v29 + 6, v227, 1);
        if ( v305 )
        {
          NtClose(v305);
          v305 = 0LL;
        }
      }
      v30 = (char *)v29 + 1050;
      if ( v29 == (HANDLE *)-1050LL )
        goto LABEL_64;
      v31 = *(unsigned __int16 *)v30;
      if ( (_WORD)v31 == 0xFFFF )
        goto LABEL_64;
      v32 = v31 - 85;
      v33 = 86LL;
      v34 = v30 - (char *)pszDest;
      v35 = pszDest;
      do
      {
        if ( !(v33 + v32) )
          break;
        v36 = *(wchar_t *)((char *)v35 + v34);
        if ( !v36 )
          break;
        *v35++ = v36;
        --v33;
      }
      while ( v33 );
      v37 = v35 - 1;
      if ( v33 )
        v37 = v35;
      *v37 = 0;
      if ( !v33 )
LABEL_64:
        pszDest[0] = -1;
      if ( *((_WORD *)v29 + 842) != 3 )
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      if ( pszDest[1] && pszDest[0] != 0xFFFF )
      {
        LODWORD(v26) = v304;
        StringFromArrayInPool = pszDest;
        goto LABEL_73;
      }
      v38 = ppszDestEnd;
      v39 = GetUserDefaultCalendarId((__int64)ppszDestEnd);
      if ( v39 == 1 )
      {
        v198 = GetStringFromArrayInPool(v23, *(unsigned int *)(v24 + 96), 0LL);
        LODWORD(v26) = v304;
        StringFromArrayInPool = (wchar_t *)v198;
        goto LABEL_73;
      }
      v40 = GetCalendar((__int64)v38, v39);
      StringFromArrayInPool = (wchar_t *)qword_1803AECF0;
      v42 = 0;
      IDATE = v302;
      v44 = 3;
      LODWORD(v26) = v304;
      v45 = *(unsigned int *)(v40 + 12);
      v46 = 0;
      StringTableEntry = 0;
      if ( (_DWORD)v45 )
        StringFromArrayInPool = (wchar_t *)&qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[v45 + 1]];
      goto LABEL_77;
    case 33:
      v42 = 10;
      LODWORD(v26) = 2;
      v293 = GetLocaleInfoHelper(ppszDestEnd, ((v9 ^ 1u) << 31) + 31, pszDest, 86LL);
      v294 = pszDest;
      if ( !v293 )
        v294 = L"y/M/d";
      IDATE = GetIDATE(v294);
      if ( IDATE == 0xFFFF )
        goto LABEL_830;
      goto LABEL_74;
    case 34:
      LODWORD(v26) = 2;
      v62 = GetLocaleInfoHelper(ppszDestEnd, ((v9 ^ 1u) << 31) + 32, pszDest, 86LL);
      StringFromArrayInPool = pszDest;
      v63 = 0;
      if ( !v62 )
        StringFromArrayInPool = L"d/M/y";
      v64 = StringFromArrayInPool;
      v65 = *StringFromArrayInPool;
      while ( 1 )
      {
LABEL_137:
        if ( !v65 )
          goto LABEL_147;
        if ( v65 != 100 )
          break;
        v68 = 0;
        do
        {
          ++v64;
          ++v68;
          v65 = *v64;
        }
        while ( *v64 == 100 );
        if ( v68 < 3 )
        {
          IDATE = 1;
          v42 = 10;
          goto LABEL_74;
        }
      }
      switch ( v65 )
      {
        case 'M':
          v67 = v63 != 0 ? 2 : 0;
          break;
        case 'y':
          v63 = 1;
          goto LABEL_142;
        case '\'':
          v66 = *++v64;
          if ( *v64 )
          {
            while ( v66 != 39 )
            {
              v66 = *++v64;
              if ( !*v64 )
                goto LABEL_147;
            }
LABEL_142:
            v65 = *++v64;
            goto LABEL_137;
          }
LABEL_147:
          v67 = 0;
          break;
        default:
          goto LABEL_142;
      }
      IDATE = v67;
      v42 = 10;
LABEL_74:
      v44 = 3;
      goto LABEL_75;
    case 35:
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x13A, pszDest, 0x56uLL, 1) )
      {
        IDATE = 1;
        StringFromArrayInPool = pszDest;
        v42 = 10;
        LODWORD(v26) = 2;
      }
      else
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v23, *(unsigned int *)(v24 + 88), 0LL);
        v42 = v255 + 10;
        IDATE = v256;
        v26 = (unsigned int)(v255 + 2);
        if ( StringFromArrayInPool != pszDest )
        {
          v257 = *StringFromArrayInPool;
          StringFromArrayInPool = (wchar_t *)((char *)StringFromArrayInPool + v26);
LABEL_867:
          while ( 1 )
          {
            LODWORD(v301) = v257;
            if ( v257 <= 0 )
              goto LABEL_74;
            v258 = *StringFromArrayInPool;
            if ( !*StringFromArrayInPool )
            {
              v46 = 0;
              v44 = 3;
LABEL_978:
              StringTableEntry = v301;
              goto LABEL_77;
            }
            switch ( v258 )
            {
              case 'h':
                goto LABEL_830;
              case 'H':
                goto LABEL_74;
              case '\'':
                --v257;
                ++StringFromArrayInPool;
                LODWORD(v301) = v257;
                v259 = v257 == 0;
                if ( v257 > 0 )
                {
                  do
                  {
                    if ( !*StringFromArrayInPool )
                      break;
                    if ( *StringFromArrayInPool == 39 )
                      break;
                    ++StringFromArrayInPool;
                    --v257;
                  }
                  while ( v257 > 0 );
                  LODWORD(v301) = v257;
                  v259 = v257 == 0;
                }
                if ( v259 || !*StringFromArrayInPool )
                  goto LABEL_74;
                break;
            }
            ++StringFromArrayInPool;
            --v257;
          }
        }
      }
      v257 = 86;
      goto LABEL_867;
    case 36:
      v42 = 10;
      if ( v9 && v10 && (v272 = GetUserOverrideString(ppszDestEnd, 702LL, 0LL, pszDest, 0x56uLL, 1), v238 = 1, v272) )
        v239 = pszDest;
      else
        v239 = (wchar_t *)GetStringFromArrayInPool(v23, *(unsigned int *)(v24 + 92), 0LL);
      v240 = *v239;
      LODWORD(v26) = 2;
      StringFromArrayInPool = v239 + 1;
      IDATE = v238;
      while ( 2 )
      {
        LODWORD(v301) = v240;
        if ( v240 <= 0 )
          goto LABEL_74;
        if ( *StringFromArrayInPool == 121 )
        {
          v247 = v240 - 1;
          ++StringFromArrayInPool;
          LODWORD(v301) = v247;
          v248 = 0;
          if ( v247 <= 0 )
            goto LABEL_830;
          do
          {
            if ( *StringFromArrayInPool != 121 )
              break;
            ++v248;
            ++StringFromArrayInPool;
            --v247;
          }
          while ( v247 > 0 );
          LODWORD(v301) = v247;
          if ( v248 <= 1 )
            IDATE = 0;
        }
        else
        {
          if ( *StringFromArrayInPool != 39 )
            goto LABEL_820;
          --v240;
          ++StringFromArrayInPool;
          LODWORD(v301) = v240;
          v261 = v240 == 0;
          if ( v240 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              --v240;
            }
            while ( v240 > 0 );
            LODWORD(v301) = v240;
            v261 = v240 == 0;
          }
          if ( !v261 )
          {
LABEL_820:
            ++StringFromArrayInPool;
            --v240;
            continue;
          }
        }
        goto LABEL_74;
      }
    case 37:
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x13A, pszDest, 0x56uLL, 1) )
      {
        v42 = 10;
        StringFromArrayInPool = pszDest;
        IDATE = 0;
        LODWORD(v26) = 2;
      }
      else
      {
        v142 = *(unsigned int *)(v24 + 88);
        if ( (_DWORD)v142 )
          StringFromArrayInPool = &v23[*(unsigned int *)&v23[v142 + 1]];
        else
          StringFromArrayInPool = v23;
        v42 = 10;
        IDATE = 0;
        LODWORD(v26) = 2;
        if ( StringFromArrayInPool != pszDest )
        {
          v143 = *StringFromArrayInPool++;
LABEL_436:
          while ( 1 )
          {
            LODWORD(v301) = v143;
            if ( v143 <= 0 )
              goto LABEL_74;
            v144 = *StringFromArrayInPool;
            if ( !*StringFromArrayInPool )
              goto LABEL_74;
            if ( ((v144 - 72) & 0xFFDF) == 0 )
            {
              StringTableEntry = v143;
              v46 = 0;
              v44 = 3;
              if ( StringFromArrayInPool[1] == v144 )
                IDATE = 1;
              goto LABEL_77;
            }
            if ( v144 == 39 )
            {
              --v143;
              ++StringFromArrayInPool;
              LODWORD(v301) = v143;
              v190 = v143 == 0;
              if ( v143 > 0 )
              {
                do
                {
                  if ( !*StringFromArrayInPool )
                    break;
                  if ( *StringFromArrayInPool == 39 )
                    break;
                  ++StringFromArrayInPool;
                  --v143;
                }
                while ( v143 > 0 );
                LODWORD(v301) = v143;
                v190 = v143 == 0;
              }
              if ( v190 || !*StringFromArrayInPool )
                goto LABEL_74;
            }
            ++StringFromArrayInPool;
            --v143;
          }
        }
      }
      v143 = 86;
      goto LABEL_436;
    case 38:
      v42 = 10;
      if ( v9 && v10 && (v273 = GetUserOverrideString(ppszDestEnd, 702LL, 0LL, pszDest, 0x56uLL, 1), v241 = 1, v273) )
        v242 = pszDest;
      else
        v242 = (wchar_t *)GetStringFromArrayInPool(v23, *(unsigned int *)(v24 + 92), 0LL);
      v243 = *v242;
      LODWORD(v26) = 2;
      StringFromArrayInPool = v242 + 1;
      IDATE = v241;
      while ( 2 )
      {
        LODWORD(v301) = v243;
LABEL_825:
        if ( v243 <= 0 )
          goto LABEL_74;
        if ( *StringFromArrayInPool != 100 )
        {
          if ( *StringFromArrayInPool != 39 )
            goto LABEL_828;
          --v243;
          ++StringFromArrayInPool;
          LODWORD(v301) = v243;
          v260 = v243 == 0;
          if ( v243 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              --v243;
            }
            while ( v243 > 0 );
            LODWORD(v301) = v243;
            v260 = v243 == 0;
          }
          if ( !v260 )
          {
LABEL_828:
            ++StringFromArrayInPool;
            --v243;
            continue;
          }
          goto LABEL_74;
        }
        break;
      }
      --v243;
      ++StringFromArrayInPool;
      LODWORD(v301) = v243;
      v244 = 0;
      if ( v243 > 0 )
      {
        do
        {
          if ( *StringFromArrayInPool != 100 )
            break;
          ++v244;
          ++StringFromArrayInPool;
          --v243;
        }
        while ( v243 > 0 );
        LODWORD(v301) = v243;
        if ( v244 )
        {
          if ( v244 == 1 )
            goto LABEL_74;
          goto LABEL_825;
        }
      }
      goto LABEL_830;
    case 39:
      v42 = 10;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 702LL, 0LL, pszDest, 0x56uLL, 1) )
      {
        IDATE = 1;
        StringFromArrayInPool = pszDest;
        LODWORD(v26) = 2;
      }
      else
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v23, *(unsigned int *)(v24 + 92), 0LL);
        v26 = (unsigned int)(v249 + 2);
        IDATE = v250;
        if ( StringFromArrayInPool != pszDest )
        {
          v251 = *StringFromArrayInPool;
          StringFromArrayInPool = (wchar_t *)((char *)StringFromArrayInPool + v26);
LABEL_845:
          LODWORD(v301) = v251;
          while ( v251 > 0 )
          {
            v252 = *StringFromArrayInPool;
            if ( !*StringFromArrayInPool )
              break;
            if ( v252 != 77 )
            {
              if ( v252 != 39 )
                goto LABEL_853;
              --v251;
              ++StringFromArrayInPool;
              LODWORD(v301) = v251;
              v253 = v251 == 0;
              if ( v251 > 0 )
              {
                do
                {
                  if ( !*StringFromArrayInPool )
                    break;
                  if ( *StringFromArrayInPool == 39 )
                    break;
                  ++StringFromArrayInPool;
                  --v251;
                }
                while ( v251 > 0 );
                LODWORD(v301) = v251;
                v253 = v251 == 0;
              }
              if ( !v253 && *StringFromArrayInPool )
              {
LABEL_853:
                ++StringFromArrayInPool;
                --v251;
                goto LABEL_845;
              }
              goto LABEL_74;
            }
            --v251;
            ++StringFromArrayInPool;
            LODWORD(v301) = v251;
            v254 = 0;
            if ( v251 <= 0 )
              goto LABEL_830;
            do
            {
              if ( *StringFromArrayInPool != 77 )
                break;
              ++v254;
              ++StringFromArrayInPool;
              --v251;
            }
            while ( v251 > 0 );
            LODWORD(v301) = v251;
            if ( !v254 )
            {
LABEL_830:
              IDATE = 0;
              goto LABEL_74;
            }
            if ( v254 == 1 )
              goto LABEL_74;
          }
          goto LABEL_74;
        }
      }
      v251 = 86;
      goto LABEL_845;
    case 40:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x27E, pszDest, 0x56uLL, 0) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 76)];
      goto LABEL_73;
    case 41:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x29E, pszDest, 0x56uLL, 0) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 80)];
      goto LABEL_73;
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
      v74 = *(unsigned int *)(v24 + 188);
      if ( (_DWORD)v74 )
      {
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)&v23[2 * v28 - 81 + v74]];
      }
      else
      {
        StringFromArrayInPool = v23;
        LODWORD(v26) = 1;
      }
      goto LABEL_73;
    case 48:
      v92 = *(unsigned int *)(v24 + 188);
      if ( (_DWORD)v92 )
        goto LABEL_242;
      StringFromArrayInPool = v23;
      LODWORD(v26) = 1;
      goto LABEL_73;
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
      v75 = *(unsigned int *)(v24 + 192);
      if ( (_DWORD)v75 )
      {
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)&v23[2 * v28 - 95 + v75]];
      }
      else
      {
        StringFromArrayInPool = v23;
        LODWORD(v26) = 1;
      }
      goto LABEL_73;
    case 55:
      v92 = *(unsigned int *)(v24 + 192);
      if ( (_DWORD)v92 )
      {
LABEL_242:
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)&v23[v92 + 1]];
      }
      else
      {
        StringFromArrayInPool = v23;
        LODWORD(v26) = 1;
      }
      goto LABEL_73;
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
      v69 = *(unsigned int *)(v24 + 204);
      if ( (_DWORD)v69 && (_DWORD)v27 || (v69 = *(unsigned int *)(v24 + 196), (_DWORD)v69) )
      {
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)&v23[2 * v28 - 111 + v69]];
      }
      else
      {
        StringFromArrayInPool = v23;
        LODWORD(v26) = 1;
      }
      goto LABEL_73;
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
      v70 = *(unsigned int *)(v24 + 208);
      if ( (_DWORD)v70 && (_DWORD)v27 || (v70 = *(unsigned int *)(v24 + 200), (_DWORD)v70) )
      {
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)&v23[2 * v28 - 135 + v70]];
      }
      else
      {
        StringFromArrayInPool = v23;
        LODWORD(v26) = 1;
      }
      goto LABEL_73;
    case 80:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x122, pszDest, 0x56uLL, 0) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 68)];
      goto LABEL_73;
    case 81:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x12E, pszDest, 0x56uLL, 0) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 72)];
      goto LABEL_73;
    case 82:
      LODWORD(v26) = 2;
      if ( !v9 || !v10 )
        goto LABEL_999;
      if ( (unsigned int)GetUserOverrideWord((__int64)ppszDestEnd, 0LL, 1206LL, (__int16 *)&v306) )
      {
        v279 = ValidateNumericalRange(v306, 0LL, 15LL);
        v7 = v281 - 14;
        if ( v279 != -1 )
          goto LABEL_1000;
      }
      else
      {
        v7 = 1;
      }
LABEL_999:
      v280 = *(_WORD *)(v24 + 20);
LABEL_1000:
      switch ( v280 )
      {
        case 0:
        case 1:
        case 6:
        case 9:
        case 13:
        case 14:
          goto LABEL_1002;
        case 2:
        case 7:
        case 10:
        case 12:
          goto LABEL_1003;
        case 3:
        case 11:
          goto LABEL_1001;
        default:
          goto LABEL_1040;
      }
    case 83:
      LODWORD(v26) = 2;
      if ( !v9 || !v10 )
        goto LABEL_1010;
      if ( (unsigned int)GetUserOverrideWord((__int64)ppszDestEnd, 0LL, 1206LL, (__int16 *)&v306) )
      {
        v282 = ValidateNumericalRange(v306, 0LL, 15LL);
        v7 = v284 - 14;
        if ( v282 != -1 )
          goto LABEL_1011;
      }
      else
      {
        v7 = 1;
      }
LABEL_1010:
      v283 = *(_WORD *)(v24 + 20);
LABEL_1011:
      switch ( v283 )
      {
        case 0:
        case 4:
        case 14:
        case 15:
          IDATE = 0;
          goto LABEL_370;
        case 1:
        case 6:
        case 9:
        case 13:
LABEL_1002:
          v42 = 10;
          v44 = 3;
          IDATE = 3;
          StringFromArrayInPool = 0LL;
          break;
        case 2:
        case 7:
        case 10:
        case 12:
LABEL_1003:
          IDATE = 4;
          goto LABEL_370;
        case 3:
        case 11:
LABEL_1001:
          IDATE = 2;
          goto LABEL_370;
        default:
          goto LABEL_1040;
      }
      goto LABEL_75;
    case 84:
      v42 = 10;
      LODWORD(v26) = 2;
      if ( v9 && v10 )
      {
        UserOverrideWord = GetUserOverrideWord((__int64)ppszDestEnd, 0LL, 1204LL, (__int16 *)&v306);
        v44 = 3;
        if ( UserOverrideWord && (unsigned __int16)ValidateNumericalRange(v306, 0LL, 3LL) != 0xFFFF )
        {
LABEL_1021:
          StringFromArrayInPool = 0LL;
          IDATE = ((v286 - 1) & 0xFFFD) != 0;
          goto LABEL_75;
        }
      }
      else
      {
        v44 = 3;
      }
      v286 = *(_WORD *)(v24 + 18);
      goto LABEL_1021;
    case 85:
      v42 = 10;
      LODWORD(v26) = 2;
      if ( !v9 || !v10 )
      {
        v44 = 3;
LABEL_1029:
        v288 = *(_WORD *)(v24 + 18);
        goto LABEL_1030;
      }
      v287 = GetUserOverrideWord((__int64)ppszDestEnd, 0LL, 1204LL, (__int16 *)&v306);
      v44 = 3;
      if ( !v287 || (unsigned __int16)ValidateNumericalRange(v306, 0LL, 3LL) == 0xFFFF )
        goto LABEL_1029;
LABEL_1030:
      StringFromArrayInPool = 0LL;
      IDATE = v288 >= 2u;
LABEL_75:
      StringTableEntry = v301;
LABEL_76:
      v46 = 0;
LABEL_77:
      if ( !v25 )
      {
LABEL_83:
        if ( (((_DWORD)v26 - 2) & 0xFFFFFFFD) != 0 )
        {
          if ( (_DWORD)v26 )
          {
            StringTableEntry = *StringFromArrayInPool++;
          }
          else if ( !StringTableEntry )
          {
            StringTableEntry = NlsStrLenW(StringFromArrayInPool);
          }
          v296 = StringTableEntry + 1;
          if ( !v308 )
            return (unsigned int)v296;
          if ( v308 >= v296 )
          {
            if ( StringCchCopyNW(v311, v308, StringFromArrayInPool, StringTableEntry) >= 0 )
              return v297;
            return v4;
          }
        }
        else
        {
          if ( v42 != 16 )
          {
            if ( (_DWORD)v26 == 2 )
              v46 = IDATE;
            v245 = v46;
            for ( k = 2; v245 >= 10; v245 /= 0xAu )
              ++k;
            if ( v308 )
            {
              if ( v308 < k )
                goto LABEL_796;
              v275 = v311;
              v311[k - 1] = 0;
              if ( k == 2 )
              {
                result = 2LL;
                *v275 = v46 + 48;
                return result;
              }
              for ( m = k - 2; m >= 0; v46 /= 0xAu )
                v275[m--] = v46 % 0xA + 48;
            }
            return (unsigned int)k;
          }
          if ( !v308 )
            return 5LL;
          if ( v308 >= 5 )
          {
            v218 = v311;
            v311[4] = 0;
            v219 = v218 + 3;
            do
            {
              --v219;
              v220 = IDATE & 0xF;
              v221 = 48;
              if ( v220 >= 0xAu )
                v221 = 87;
              IDATE >>= 4;
              --v44;
              v219[1] = v220 + v221;
            }
            while ( v44 >= 0 );
            return 5LL;
          }
        }
LABEL_796:
        SetLastError_0(0x7Au);
        return 0LL;
      }
      if ( !v42 )
      {
LABEL_79:
        SetLastError_0(0x3ECu);
        return 0LL;
      }
LABEL_127:
      if ( v308 < 2 )
      {
        if ( !v308 )
          return 2LL;
        goto LABEL_796;
      }
      if ( (_DWORD)v26 == 1 )
      {
        v168 = (__int16 *)(StringFromArrayInPool + 1);
        if ( StringFromArrayInPool == (wchar_t *)-2LL || !*v168 )
          goto LABEL_79;
        v46 = 0;
        for ( n = 0; ; ++n )
        {
          if ( n >= 11 )
            goto LABEL_131;
          v170 = *v168++;
          v171 = v170 - 48;
          if ( (unsigned __int16)(v170 - 48) > 9u )
            break;
          v172 = v171;
          v173 = v46;
          if ( v42 == 16 )
            goto LABEL_542;
          v46 = v171 + 10 * v46;
LABEL_543:
          if ( v46 < v173 )
            goto LABEL_79;
        }
        if ( v42 != 16 )
          goto LABEL_801;
        if ( (unsigned __int16)(v170 - 65) > 5u )
        {
          if ( (unsigned __int16)(v170 - 97) > 5u )
          {
LABEL_801:
            LOBYTE(v4) = v170 == 0;
            if ( v4 )
              goto LABEL_131;
            goto LABEL_79;
          }
          LOWORD(v172) = v170 - 87;
        }
        else
        {
          LOWORD(v172) = v170 - 55;
        }
        v172 = (unsigned __int16)v172;
        v173 = v46;
LABEL_542:
        v46 = v172 | (16 * v46);
        goto LABEL_543;
      }
      if ( (_DWORD)v26 == 2 )
        v46 = IDATE;
LABEL_131:
      result = 2LL;
      *(_DWORD *)v311 = v46;
      return result;
    case 86:
      LODWORD(v26) = 2;
      if ( !v9 || !v10 )
        goto LABEL_1037;
      if ( (unsigned int)GetUserOverrideWord((__int64)ppszDestEnd, 0LL, 1206LL, (__int16 *)&v306) )
      {
        v289 = ValidateNumericalRange(v306, 0LL, 15LL);
        v7 = 1;
        if ( v289 != -1 )
          goto LABEL_1038;
      }
      else
      {
        v7 = 1;
      }
LABEL_1037:
      v290 = *(_WORD *)(v24 + 20);
LABEL_1038:
      switch ( v290 )
      {
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
        case 13:
        case 15:
          v7 = 0;
          break;
        default:
          break;
      }
LABEL_1040:
      IDATE = v7;
LABEL_370:
      v42 = 10;
      goto LABEL_193;
    case 87:
      v42 = 10;
      LODWORD(v26) = 2;
      if ( !v9 || !v10 )
        goto LABEL_1047;
      if ( (unsigned int)GetUserOverrideWord((__int64)ppszDestEnd, 0LL, 1206LL, (__int16 *)&v306) )
      {
        v291 = ValidateNumericalRange(v306, 0LL, 15LL);
        v7 = 1;
        if ( v291 != -1 )
          goto LABEL_1048;
      }
      else
      {
        v7 = 1;
      }
LABEL_1047:
      v292 = *(_WORD *)(v24 + 20);
LABEL_1048:
      if ( v292 < 8u )
        v7 = 0;
      IDATE = v7;
      goto LABEL_193;
    case 88:
      if ( v25 )
        goto LABEL_79;
      if ( !v308 )
        return 16LL;
      if ( v308 < 16 )
        goto LABEL_796;
      v116 = *(unsigned int *)(v24 + 172);
      if ( (_DWORD)v116 )
        v117 = (__int64)&v23[v116];
      else
        v117 = *(_QWORD *)(*((_QWORD *)ppszDestEnd + 13) + 48LL)
             + 2LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)ppszDestEnd + 13) + 40LL) + 172LL);
      memmove_0(v311, (const void *)(v117 + 2), 0x20uLL);
      return 16LL;
    case 89:
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x20000) != 0 )
      {
        GetLanguageName(*((_QWORD *)ppszDestEnd + 2), pszDest, v10);
        goto LABEL_304;
      }
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 132)];
      goto LABEL_73;
    case 90:
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x40000) != 0 )
      {
        GetRegionName(*((_QWORD *)ppszDestEnd + 2), pszDest, v10);
        StringFromArrayInPool = pszDest;
        goto LABEL_72;
      }
      v159 = *(unsigned int *)(v26 + 156);
      LODWORD(v26) = 1;
      StringFromArrayInPool = (wchar_t *)&v22[2 * v159];
      goto LABEL_73;
    case 91:
      v176 = ppszDestEnd;
      v42 = 10;
      v304 = 4;
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x40000) != 0
        && (unsigned int)GetRegionName(*((_QWORD *)ppszDestEnd + 2), pszDest, v10) )
      {
        v177 = (unsigned int *)GetGeoInfoFromRegionName(pszDest);
        IDATE = v302;
        StringFromArrayInPool = 0LL;
        LODWORD(v26) = v304;
        v44 = 3;
        StringTableEntry = 0;
        if ( v177 )
          v46 = *v177;
        else
          v46 = 39070;
      }
      else
      {
        StringFromArrayInPool = 0LL;
        IDATE = v302;
        v44 = 3;
        StringTableEntry = 0;
        if ( *((_DWORD *)v176 + 18) >= 5u )
          v46 = *(_DWORD *)(v26 + 308);
        else
          v46 = *(unsigned __int16 *)(v26 + 118);
        LODWORD(v26) = v304;
      }
      goto LABEL_77;
    case 93:
      LODWORD(v26) = 1;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v23, *(unsigned int *)(v24 + 104), 0LL);
      goto LABEL_73;
    case 94:
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 296)];
      goto LABEL_73;
    case 96:
    case 97:
    case 98:
    case 99:
    case 100:
    case 101:
    case 102:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                           v23,
                                           *(unsigned int *)(v24 + 284),
                                           ((int)v28 - 95) % 7u);
      LODWORD(v26) = v205;
      goto LABEL_73;
    case 103:
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x20000) != 0 )
      {
        GetLanguageName(*((_QWORD *)ppszDestEnd + 2), pszDest, v10);
        StringFromArrayInPool = pszDest;
        goto LABEL_72;
      }
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 176)];
      goto LABEL_73;
    case 105:
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 248)];
      goto LABEL_73;
    case 106:
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 252)];
      goto LABEL_73;
    case 107:
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 256)];
      goto LABEL_73;
    case 108:
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x10000) == 0
        || !(unsigned int)GetScriptName(*((_QWORD *)ppszDestEnd + 2), pszDest, v10) )
      {
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 300)];
        goto LABEL_73;
      }
      v318 = 59;
      StringFromArrayInPool = pszDest;
      goto LABEL_72;
    case 109:
      StringFromArrayInPool = (wchar_t *)*((_QWORD *)ppszDestEnd + 3);
      goto LABEL_72;
    case 110:
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 276)];
      goto LABEL_73;
    case 111:
      if ( !word_1803AECA8 )
        word_1803AECA8 = GetSystemDefaultUILanguage();
      NamedLocaleHashNode = (__int64)ppszDestEnd;
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x10000) == 0 )
      {
        v157 = ppszDestEnd[40];
        if ( (_WORD)v157 != 4096 && (LODWORD(v301) = GetStringTableEntry(v157, pszDest, 86LL, 1LL), (_DWORD)v301) )
        {
          IDATE = v302;
          StringFromArrayInPool = pszDest;
          LODWORD(v26) = 0;
          v42 = 0;
        }
        else
        {
          FallbackLanguageName = GetFallbackLanguageName(NamedLocaleHashNode, v22, v10);
          IDATE = v302;
          LODWORD(v26) = 1;
          StringFromArrayInPool = (wchar_t *)FallbackLanguageName;
          v42 = 0;
        }
        goto LABEL_74;
      }
      ppszDestEnd = pszDest;
      GetStringTableEntry(4096LL, pszDest, 86LL, 1LL);
      v206 = 86LL;
      v207 = pszDest;
      do
      {
        if ( !*v207 )
          break;
        ++v207;
        --v206;
      }
      while ( v206 );
      v208 = -2147024809;
      v209 = 86 - v206;
      if ( v206 )
      {
        v210 = &pszDest[v209];
        v211 = 86 - v209;
        if ( v209 != 86 )
        {
          v212 = 2147483646LL;
          v213 = (char *)((char *)L" (" - (char *)v210);
          do
          {
            if ( !v212 )
              break;
            v214 = *(wchar_t *)((char *)v210 + (_QWORD)v213);
            if ( !v214 )
              break;
            *v210 = v214;
            --v212;
            ++v210;
            --v211;
          }
          while ( v211 );
        }
        v215 = v210 - 1;
        if ( v211 )
          v215 = v210;
        *v215 = 0;
        v208 = -2147024774;
        if ( v211 )
          v208 = 0;
      }
      if ( v208 >= 0 )
      {
        if ( (*(_BYTE *)(NamedLocaleHashNode + 76) & 0x10) != 0 )
          goto LABEL_420;
        NamedLocaleHashNode = GetNamedLocaleHashNode(*(const WCHAR **)(NamedLocaleHashNode + 24), 0);
        if ( NamedLocaleHashNode )
          goto LABEL_420;
      }
      goto LABEL_304;
    case 112:
      v42 = 10;
      LODWORD(v26) = 2;
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x10000) != 0 )
      {
        v91 = DeriveReadingLayout(*((_QWORD *)ppszDestEnd + 2), v22, v10);
      }
      else if ( *((_DWORD *)ppszDestEnd + 18) < 3u || (v91 = *(_WORD *)(v24 + 226), v91 > 3u) )
      {
        v91 = *(__int16 *)(v24 + 226) < 0;
      }
      IDATE = v91;
      StringFromArrayInPool = 0LL;
      goto LABEL_74;
    case 113:
      v97 = *((_DWORD *)ppszDestEnd + 19) >> 4;
      goto LABEL_315;
    case 114:
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x10000) != 0 )
      {
        GetConstructedLocaleName(pszDest);
        StringFromArrayInPool = pszDest;
        goto LABEL_72;
      }
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 236)];
      goto LABEL_73;
    case 115:
      NamedLocaleHashNode = (__int64)ppszDestEnd;
      if ( (*((_DWORD *)ppszDestEnd + 19) & 0x10000) == 0 )
      {
        v174 = *(unsigned int *)(v26 + 240);
        LODWORD(v26) = 1;
        StringFromArrayInPool = (wchar_t *)&v22[2 * v174];
        goto LABEL_73;
      }
      ppszDestEnd = pszDest;
      GetStringTableEntry(4096LL, pszDest, 86LL, 0LL);
      v199 = 86LL;
      v200 = pszDest;
      do
      {
        if ( !*v200 )
          break;
        ++v200;
        --v199;
      }
      while ( v199 );
      v132 = -2147024809;
      v201 = 86 - v199;
      if ( v199 )
      {
        v134 = &pszDest[v201];
        v135 = 86 - v201;
        if ( v201 != 86 )
        {
          v202 = 2147483646LL;
          v203 = (char *)((char *)L" (" - (char *)v134);
          do
          {
            if ( !v202 )
              break;
            v204 = *(wchar_t *)((char *)v134 + (_QWORD)v203);
            if ( !v204 )
              break;
            *v134 = v204;
            --v202;
            ++v134;
            --v135;
          }
          while ( v135 );
        }
LABEL_415:
        v139 = v134 - 1;
        if ( v135 )
          v139 = v134;
        *v139 = 0;
        v132 = -2147024774;
        if ( v135 )
          v132 = 0;
      }
LABEL_419:
      if ( v132 >= 0 )
      {
LABEL_420:
        if ( StringCchCatW(pszDest, 0x56uLL, *(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 16)) >= 0 )
          StringCchCatExW(pszDest, 0x56uLL, v140, &ppszDestEnd, Class, CreateOptions);
      }
LABEL_304:
      StringFromArrayInPool = pszDest;
      goto LABEL_72;
    case 116:
      IDATE = *(_WORD *)(v24 + 220);
      v42 = 10;
      StringFromArrayInPool = 0LL;
      LODWORD(v26) = 2;
      goto LABEL_74;
    case 117:
      IDATE = *(_WORD *)(v24 + 222);
      v42 = 10;
      StringFromArrayInPool = 0LL;
      LODWORD(v26) = 2;
      goto LABEL_74;
    case 118:
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 244)];
      goto LABEL_73;
    case 119:
      StringFromArrayInPool = (wchar_t *)"0 ";
      goto LABEL_72;
    case 120:
      LODWORD(v26) = 1;
      if ( v9 && v10 )
        GetUserDefaultCalendarId((__int64)ppszDestEnd);
      if ( *((_DWORD *)ppszDestEnd + 18) >= 6u )
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v23, *(unsigned int *)(v24 + 320), 0LL);
      else
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 260)];
      goto LABEL_73;
    case 121:
      LODWORD(v26) = 1;
      if ( v9 && v10 && (unsigned int)GetUserOverrideString(ppszDestEnd, 0LL, (char *)0x1DC, pszDest, 0x56uLL, 1) )
        StringFromArrayInPool = pszDest;
      else
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v23, *(unsigned int *)(v24 + 280), 0LL);
      goto LABEL_73;
    case 122:
      v44 = 3;
      v46 = 0;
      v42 = 0;
      StringTableEntry = 0;
      if ( *((_DWORD *)ppszDestEnd + 18) >= 3u )
      {
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 4)];
        IDATE = v302;
        goto LABEL_77;
      }
      LODWORD(v26) = 0;
      StringFromArrayInPool = L"dflt";
      goto LABEL_599;
    case 123:
      LODWORD(v26) = 0;
      IDATE = v302;
      v42 = 0;
      StringFromArrayInPool = *(wchar_t **)(*((_QWORD *)ppszDestEnd + 13) + 32LL);
      goto LABEL_74;
    case 124:
      if ( v9 && v10 )
      {
        GetUserDefaultCalendarId((__int64)ppszDestEnd);
        GetUserDefaultCalendarId((__int64)ppszDestEnd);
      }
      v42 = 0;
      v46 = 0;
      v44 = 3;
      StringTableEntry = 0;
      if ( *((_DWORD *)ppszDestEnd + 18) < 4u )
      {
        LODWORD(v26) = 0;
        StringFromArrayInPool = L"dddd, MMMM dd";
        goto LABEL_599;
      }
      LODWORD(v26) = 1;
      StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 304)];
      IDATE = v302;
      goto LABEL_77;
    case 125:
      LOWORD(v97) = ppszDestEnd[39];
LABEL_315:
      LODWORD(v26) = 2;
      IDATE = v97 & 1;
      StringFromArrayInPool = 0LL;
      v42 = 10;
      goto LABEL_74;
    case 126:
      v42 = 0;
      v46 = 0;
      v44 = 3;
      StringTableEntry = 0;
      if ( *((_DWORD *)ppszDestEnd + 18) < 6u )
      {
        IDATE = v302;
        StringFromArrayInPool = L"a";
        LODWORD(v26) = 0;
      }
      else
      {
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 312)];
        IDATE = v302;
      }
      goto LABEL_77;
    case 127:
      v42 = 0;
      v46 = 0;
      v44 = 3;
      StringTableEntry = 0;
      if ( *((_DWORD *)ppszDestEnd + 18) < 6u )
      {
        IDATE = v302;
        StringFromArrayInPool = L"p";
        LODWORD(v26) = 0;
      }
      else
      {
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 316)];
        IDATE = v302;
      }
      goto LABEL_77;
    case 128:
      v42 = 10;
      LODWORD(v26) = 2;
      if ( *((_DWORD *)ppszDestEnd + 18) >= 7u )
        v178 = *(_WORD *)(v24 + 224);
      else
        v178 = *(_WORD *)(v24 + 20);
      IDATE = v178;
      StringFromArrayInPool = 0LL;
      goto LABEL_74;
    case 129:
      v42 = 0;
      v46 = 0;
      v44 = 3;
      StringTableEntry = 0;
      if ( *((_DWORD *)ppszDestEnd + 18) < 7u )
      {
        IDATE = v302;
        StringFromArrayInPool = L"k0-Windows-US";
        LODWORD(v26) = 0;
      }
      else
      {
        LODWORD(v26) = 1;
        StringFromArrayInPool = &v23[*(unsigned int *)(v24 + 324)];
        IDATE = v302;
      }
      goto LABEL_77;
    default:
      goto LABEL_79;
  }
}
