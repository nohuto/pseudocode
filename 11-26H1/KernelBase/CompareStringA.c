/*
 * XREFs of CompareStringA @ 0x18000DE80
 * Callers:
 *     ChrCmpIA @ 0x180011130 (ChrCmpIA.c)
 *     lstrcmpiA @ 0x180011C10 (lstrcmpiA.c)
 *     _StrCmpNA @ 0x180019964 (_StrCmpNA.c)
 *     StrStrIA @ 0x18001A520 (StrStrIA.c)
 *     StrChrIA @ 0x18001A5E0 (StrChrIA.c)
 *     StrCmpNIA @ 0x1800CE470 (StrCmpNIA.c)
 *     lstrcmpA @ 0x1801005B0 (lstrcmpA.c)
 *     PathCommonPrefixA @ 0x180107E30 (PathCommonPrefixA.c)
 *     VerpQueryValue16 @ 0x18010C6DC (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x180113BA0 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180142444 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     NlsCheckStaleCache @ 0x180024FF0 (NlsCheckStaleCache.c)
 *     GetGlobalizationUserModelType @ 0x180025B18 (GetGlobalizationUserModelType.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     GetWindowsLocaleData @ 0x180037088 (GetWindowsLocaleData.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180038C00 (NlsInitIsInteractiveUserProcess.c)
 *     GetNlsTebCache @ 0x180038DC0 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     CreateTransientLocales @ 0x18003A2A0 (CreateTransientLocales.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003A3D0 (MakeLocHashNodeFromSystemLocale.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     GetFileAttributesW @ 0x18007EAB0 (GetFileAttributesW.c)
 *     IsCPHashNodeLoaded @ 0x18007F8F8 (IsCPHashNodeLoaded.c)
 *     GetCPFileNameFromRegistry @ 0x18007F970 (GetCPFileNameFromRegistry.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringA(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZCH lpString1,
        int cchCount1,
        PCNZCH lpString2,
        int cchCount2)
{
  int v6; // edi
  DWORD v8; // eax
  unsigned __int64 v9; // r13
  UINT v10; // r14d
  WCHAR *lpWideCharStr; // r15
  int cchWideChar; // r14d
  signed int v13; // eax
  int v14; // ebx
  WCHAR *Heap; // rdi
  int v16; // r14d
  int v17; // eax
  int v18; // esi
  __int64 NamedLocaleHashNode; // rcx
  __int64 j; // rdx
  __int64 i; // rdx
  __int64 v22; // rbx
  __int64 LocHashNodeFromSystemLocale; // r14
  __int64 v24; // rbx
  int v25; // ebx
  __int64 v27; // rax
  bool v28; // zf
  DWORD v29; // ebx
  __int64 v30; // rax
  DWORD v31; // ebx
  __int64 SortNode; // rax
  __int64 v33; // rdx
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  __int16 v36; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v38; // rbx
  NTSTATUS v39; // r14d
  void *v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 k; // rdx
  HANDLE *NlsCache; // rbx
  unsigned int *WindowsLocaleData; // rcx
  __int64 v46; // r8
  _WORD *v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  int GlobalizationUserModelType; // eax
  NTSTATUS v51; // eax
  __int64 v52; // rdx
  WCHAR *v53; // rax
  int v54; // ecx
  WCHAR *v55; // rax
  const WCHAR *v56; // r10
  WCHAR *v57; // rcx
  int v58; // r8d
  __int64 v59; // rbx
  WCHAR *v60; // r11
  WCHAR *v61; // rcx
  __int64 v62; // rax
  __int64 LocaleHashNode; // r14
  int v64; // ecx
  int v65; // r12d
  int v66; // eax
  __int64 NlsTebCache; // rax
  HANDLE *v68; // rax
  NTSTATUS v69; // ebx
  signed __int64 v70; // rcx
  signed __int64 v71; // rbx
  __int64 v72; // rax
  unsigned __int64 v73; // r15
  int v74; // r14d
  wchar_t *v75; // rax
  int v76; // ecx
  const WCHAR *v77; // r9
  __int64 v78; // rcx
  wchar_t *v79; // r8
  wchar_t *v80; // rcx
  UINT CodePage[2]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Disposition; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v83; // [rsp+5Ch] [rbp-A4h]
  BOOL v84; // [rsp+60h] [rbp-A0h]
  UINT v85; // [rsp+64h] [rbp-9Ch] BYREF
  HANDLE KeyHandle[2]; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  __int64 v88; // [rsp+88h] [rbp-78h]
  __int64 v89; // [rsp+90h] [rbp-70h]
  __int64 v90; // [rsp+98h] [rbp-68h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR WideCharStr[128]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR P[128]; // [rsp+1D0h] [rbp+D0h] BYREF
  wchar_t ApiMessage[32]; // [rsp+2D0h] [rbp+1D0h] BYREF
  PVOID CapturedData; // [rsp+310h] [rbp+210h] BYREF
  int v96; // [rsp+318h] [rbp+218h]
  wchar_t pszDest[512]; // [rsp+6D0h] [rbp+5D0h] BYREF

  v6 = cchCount1;
  v83 = dwCmpFlags;
  v8 = dwCmpFlags;
  v9 = Locale;
  v84 = cchCount1 < 0 && cchCount2 < 0;
  v85 = 0;
  if ( (dwCmpFlags & 0x60000000) != 0 )
    goto LABEL_197;
  if ( Locale == 1033 || Locale == 127 )
  {
    v10 = dword_1803AFC10;
    CodePage[0] = dword_1803AFC10;
    if ( !dword_1803AFC10 )
    {
      v10 = 1252;
      CodePage[0] = 1252;
      if ( gAnsiCodePage != 1252 && gOemCodePage != 1252 && (unsigned int)IsCPHashNodeLoaded(1252LL) != 1 )
      {
        if ( !(unsigned int)GetCPFileNameFromRegistry(1252LL, ApiMessage, 64LL) )
          goto LABEL_283;
        v73 = (unsigned __int16)qword_1803B3E78;
        v74 = (unsigned __int16)qword_1803B3E78 >> 1;
        if ( (unsigned __int64)(unsigned __int16)qword_1803B3E78 + 2 <= 0x400 )
        {
          memcpy_0(pszDest, Src, (unsigned __int16)qword_1803B3E78);
          pszDest[v73 >> 1] = 0;
        }
        else
        {
          ++v74;
        }
        if ( !v74 )
          goto LABEL_283;
        v75 = pszDest;
        *(_QWORD *)&dwCmpFlags = 512LL;
        do
        {
          if ( !*v75 )
            break;
          ++v75;
          --*(_QWORD *)&dwCmpFlags;
        }
        while ( *(_QWORD *)&dwCmpFlags );
        v76 = -2147024809;
        if ( *(_QWORD *)&dwCmpFlags )
        {
          v77 = L"\\";
          v78 = 2147483646LL;
          v79 = &pszDest[512LL - *(_QWORD *)&dwCmpFlags];
          do
          {
            if ( !v78 )
              break;
            if ( !*v77 )
              break;
            *v79++ = *v77++;
            --v78;
            --*(_QWORD *)&dwCmpFlags;
          }
          while ( *(_QWORD *)&dwCmpFlags );
          v80 = v79 - 1;
          if ( *(_QWORD *)&dwCmpFlags )
            v80 = v79;
          *v80 = 0;
          v76 = -2147024774;
          if ( *(_QWORD *)&dwCmpFlags )
            v76 = 0;
        }
        if ( v76 < 0 || StringCchCatW(pszDest, 0x200uLL, ApiMessage) < 0 || GetFileAttributesW(pszDest) == -1 )
        {
LABEL_283:
          v10 = 65001;
          CodePage[0] = 65001;
          dword_1803AFC10 = 65001;
          goto LABEL_7;
        }
        v10 = CodePage[0];
      }
      dword_1803AFC10 = v10;
    }
LABEL_7:
    v8 = v83;
    goto LABEL_8;
  }
  if ( Locale != 2048 )
  {
    v62 = CheckSpecialLocales(Locale);
    if ( v62 )
      goto LABEL_195;
    LocaleHashNode = *((_QWORD *)::P + (((unsigned __int8)v9 ^ (unsigned __int8)((v9 ^ (v9 >> 7)) >> 7)) & 0x7F));
    if ( LocaleHashNode )
    {
      while ( *(_DWORD *)LocaleHashNode != (_DWORD)v9 )
      {
        LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
        if ( !LocaleHashNode )
          goto LABEL_229;
      }
    }
    else
    {
LABEL_229:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode((unsigned int)v9);
      if ( !LocaleHashNode )
        LocaleHashNode = ((__int64 (*)(void))MakeLocHashNode)();
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
      {
LABEL_220:
        if ( !(unsigned int)IsUnspecifiedLcid((unsigned int)v9)
          || (v62 = *(_QWORD *)(((__int64 (*)(void))GetCurrentNlsCache)() + 16)) == 0 )
        {
          SetLastError_0(0x57u);
          goto LABEL_223;
        }
LABEL_195:
        if ( (unsigned int)GetLocaleInfoHelper(v62, 2684358660LL, &v85, 2LL) )
        {
          v10 = v85;
          v8 = v83;
          CodePage[0] = v85;
          if ( v85 )
            goto LABEL_8;
          goto LABEL_197;
        }
LABEL_223:
        SetLastError_0(0x57u);
        SetLastError_0(0x57u);
        return 0;
      }
    }
    v62 = *(_QWORD *)(LocaleHashNode + 104);
    if ( v62 )
      goto LABEL_195;
    goto LABEL_220;
  }
LABEL_197:
  v10 = gAnsiCodePage;
  CodePage[0] = gAnsiCodePage;
LABEL_8:
  if ( !v10 || !lpString1 || !lpString2 )
    goto LABEL_74;
  if ( (v8 & 0xA7FCEFC8) != 0 )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  v90 = -1LL;
  if ( v6 < 0 )
  {
    v27 = -1LL;
    do
      v28 = lpString1[++v27] == 0;
    while ( !v28 );
    v6 = v27 + 1;
    if ( (unsigned __int64)(v27 + 1) > 0x7FFFFFFF )
    {
LABEL_74:
      v29 = 87;
LABEL_75:
      SetLastError_0(v29);
      return 0;
    }
  }
  if ( v6 > 127 )
  {
    lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1));
    if ( !lpWideCharStr )
    {
      v29 = 14;
      goto LABEL_75;
    }
    cchWideChar = v6;
    goto LABEL_16;
  }
  lpWideCharStr = WideCharStr;
  if ( v6 )
  {
    cchWideChar = 127;
LABEL_16:
    v13 = MultiByteToWideChar(CodePage[0], 0, lpString1, v6, lpWideCharStr, cchWideChar);
    Disposition = v13;
    if ( v13 && v13 <= cchWideChar )
    {
      *(_QWORD *)&dwCmpFlags = v13;
      lpWideCharStr[v13] = 0;
      goto LABEL_19;
    }
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    goto LABEL_74;
  }
  WideCharStr[0] = 0;
  Disposition = 0;
LABEL_19:
  if ( cchCount2 < 0 )
  {
    v30 = -1LL;
    do
      v28 = lpString2[++v30] == 0;
    while ( !v28 );
    v14 = v30 + 1;
    if ( (unsigned __int64)(v30 + 1) > 0x7FFFFFFF )
    {
      v31 = 87;
      goto LABEL_290;
    }
  }
  else
  {
    v14 = cchCount2;
  }
  if ( v14 > 127 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v14 + 1));
    if ( Heap )
    {
      v16 = v14;
LABEL_24:
      v17 = MultiByteToWideChar(CodePage[0], 0, lpString2, v14, Heap, v16);
      v18 = v17;
      if ( v17 && v17 <= v16 )
      {
        *(_QWORD *)&dwCmpFlags = v17;
        Heap[v17] = 0;
        goto LABEL_27;
      }
      if ( Heap != P && Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v31 = 87;
      goto LABEL_290;
    }
    v31 = 14;
LABEL_290:
    SetLastError_0(v31);
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
      return 0;
    }
    return 0;
  }
  Heap = P;
  if ( v14 )
  {
    v16 = 127;
    goto LABEL_24;
  }
  P[0] = 0;
  v18 = 0;
LABEL_27:
  if ( v84 )
    v18 = -1;
  else
    v90 = Disposition;
  if ( (_DWORD)v9 == 127 )
  {
    NamedLocaleHashNode = gpInvLocHashN;
    goto LABEL_59;
  }
  if ( (unsigned int)v9 > 0xC00 )
  {
    if ( (_DWORD)v9 == 4096 )
    {
      NamedLocaleHashNode = gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_63;
    }
    else if ( (_DWORD)v9 != 5120 )
    {
      goto LABEL_48;
    }
    KeyHandle[0] = (HANDLE)11141120;
    KeyHandle[1] = ApiMessage;
    if ( RtlLcidToLocaleName(v9, (PUNICODE_STRING)KeyHandle, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = GetNamedLocaleHashNode(KeyHandle[1], 0LL);
      if ( NamedLocaleHashNode )
        goto LABEL_63;
    }
LABEL_48:
    NamedLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN && !BasepIsSecureProcess )
    {
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !gpSysLocHashN )
      {
        for ( i = *((_QWORD *)::P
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
            gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
            if ( !gpSysLocHashN )
              gpSysLocHashN = gpInvLocHashN;
          }
        }
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      NamedLocaleHashNode = gpSysLocHashN;
    }
    if ( (_DWORD)v9 != *(_DWORD *)NamedLocaleHashNode )
      goto LABEL_60;
    goto LABEL_59;
  }
  if ( (_DWORD)v9 != 3072 && (_DWORD)v9 && (_DWORD)v9 != 1024 )
  {
    if ( (_DWORD)v9 == 2048 )
    {
      NamedLocaleHashNode = gpSysLocHashN;
      if ( gpSysLocHashN )
        goto LABEL_63;
      if ( !BasepIsSecureProcess )
      {
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !gpSysLocHashN )
        {
          for ( j = *((_QWORD *)::P
                    + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                j;
                j = *(_QWORD *)(j + 88) )
          {
            if ( *(_DWORD *)j == gSystemLocale )
              break;
          }
          gpSysLocHashN = j;
          if ( !j )
          {
            gpSysLocHashN = MakeLocHashNode(gSystemLocale);
            if ( !gpSysLocHashN )
            {
              gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
              if ( !gpSysLocHashN )
                gpSysLocHashN = gpInvLocHashN;
            }
          }
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        NamedLocaleHashNode = gpSysLocHashN;
      }
      goto LABEL_59;
    }
    goto LABEL_48;
  }
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !(_DWORD)IsImpersonating )
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, *(_QWORD *)&dwCmpFlags);
    if ( !IsInteractiveUserProcess )
    {
      NlsCheckStaleCache(IsImpersonating, *(_QWORD *)&dwCmpFlags);
      goto LABEL_131;
    }
    if ( dword_1803B52F0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
      word_1803B52F6 = 1;
    if ( !word_1803B52F6 )
      goto LABEL_131;
    v36 = word_1803B52F4;
    if ( word_1803B52F4 != 3 )
    {
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      v36 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        if ( !word_1803B52F6 )
          goto LABEL_130;
        v36 = word_1803B52F4;
      }
    }
    word_1803B52F6 = 2;
    if ( v36 == 1 )
    {
      memset_0(ApiMessage, 0, 0x3B8uLL);
      CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
      v38 = CaptureBuffer;
      if ( CaptureBuffer )
      {
        CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
        v96 = 1660;
        v39 = CsrClientCallServer(ApiMessage, v38, (CSR_API_NUMBER)0x1001B, 0x10u);
        if ( v39 >= 0 )
          memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
        CsrFreeCaptureBuffer(v38);
      }
      else
      {
        v39 = -1073741801;
      }
      if ( word_1803B52F4 == 1 && v39 >= 0 )
      {
LABEL_113:
        if ( word_1803B4C78 == -1 )
        {
          qword_1803B4C70 = 0LL;
        }
        else
        {
          v41 = gpOneCustomHashNode;
          _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(&unk_1803B4C7A, 0LL));
          if ( !v41 && gpOneCustomHashNode )
            gpOneCustomHashNode = 0LL;
          if ( qword_1803B4C70 )
          {
LABEL_129:
            _InterlockedCompareExchange16(&word_1803B52F6, 0, 2);
            if ( word_1803B52F4 != 3 )
LABEL_130:
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
LABEL_131:
            NlsCache = &gNlsProcessLocalCache;
LABEL_132:
            NamedLocaleHashNode = (__int64)NlsCache[2];
            goto LABEL_59;
          }
        }
        v42 = gpSysLocHashN;
        if ( !gpSysLocHashN && !BasepIsSecureProcess )
        {
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !gpSysLocHashN )
          {
            for ( k = *((_QWORD *)::P
                      + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                  k;
                  k = *(_QWORD *)(k + 88) )
            {
              if ( *(_DWORD *)k == gSystemLocale )
                break;
            }
            gpSysLocHashN = k;
            if ( !k )
            {
              gpSysLocHashN = MakeLocHashNode(gSystemLocale);
              if ( !gpSysLocHashN )
              {
                gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
                if ( !gpSysLocHashN )
                  gpSysLocHashN = gpInvLocHashN;
              }
            }
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v42 = gpSysLocHashN;
        }
        qword_1803B4C70 = v42;
        goto LABEL_129;
      }
    }
    *(_QWORD *)CodePage = 0LL;
    if ( gNlsProcessLocalCache )
    {
      *(_QWORD *)CodePage = gNlsProcessLocalCache;
LABEL_110:
      v40 = *(void **)CodePage;
      NlsUpdateCacheInfo(&word_1803B4C78, *(_QWORD *)CodePage, 1LL);
      if ( word_1803B52F4 == 3 && v40 )
        NtClose(v40);
      goto LABEL_113;
    }
    KeyHandle[0] = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType(0LL, *(_QWORD *)&dwCmpFlags);
    if ( GlobalizationUserModelType == 1 )
    {
      v51 = RtlOpenCurrentUser(0x2000000u, KeyHandle);
    }
    else
    {
      v66 = GlobalizationUserModelType - 2;
      if ( v66 )
      {
        if ( v66 != 1 )
        {
LABEL_188:
          SetLastError_0(0x3F1u);
          goto LABEL_110;
        }
        v84 = 0;
        v51 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, KeyHandle);
      }
      else
      {
        v51 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, KeyHandle);
      }
    }
    if ( v51 >= 0 )
    {
      ApiMessage[0] = 0;
      v52 = 512LL;
      v53 = ApiMessage;
      do
      {
        if ( !*v53 )
          break;
        ++v53;
        --v52;
      }
      while ( v52 );
      v54 = -2147024809;
      if ( v52 )
      {
        v55 = lpWideCharStr;
        v56 = L"Control Panel\\International";
        v57 = Heap;
        v58 = v18;
        v59 = 2147483646LL;
        v60 = &ApiMessage[512 - v52];
        do
        {
          v18 = v58;
          Heap = v57;
          lpWideCharStr = v55;
          if ( !v59 )
            break;
          if ( !*v56 )
            break;
          *v60++ = *v56++;
          --v59;
          --v52;
        }
        while ( v52 );
        v61 = v60 - 1;
        if ( v52 )
          v61 = v60;
        *v61 = 0;
        v54 = -2147024774;
        if ( v52 )
          v54 = 0;
      }
      if ( v54 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, ApiMessage);
        ObjectAttributes.RootDirectory = KeyHandle[0];
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition = 0;
        v69 = NtOpenKey((PHANDLE)CodePage, 0x20019u, &ObjectAttributes);
        if ( v69 < 0 )
          v69 = NtCreateKey((PHANDLE)CodePage, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle[0] )
          NtClose(KeyHandle[0]);
        if ( v69 >= 0 )
        {
          v70 = *(_QWORD *)CodePage;
        }
        else
        {
          v70 = 0LL;
          *(_QWORD *)CodePage = 0LL;
        }
        if ( v69 >= 0 )
        {
          v71 = _InterlockedCompareExchange64((volatile signed __int64 *)&gNlsProcessLocalCache, v70, 0LL);
          if ( v71 )
          {
            if ( *(_QWORD *)CodePage )
              NtClose(*(HANDLE *)CodePage);
            *(_QWORD *)CodePage = v71;
          }
          goto LABEL_110;
        }
      }
      else if ( KeyHandle[0] )
      {
        NtClose(KeyHandle[0]);
      }
    }
    goto LABEL_188;
  }
  NlsCache = 0LL;
  v64 = IsImpersonating - 1;
  if ( v64 )
  {
    if ( v64 != 1 )
      goto LABEL_132;
    if ( BasepIsSecureProcess )
      goto LABEL_131;
    v65 = 0;
    NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
    if ( !NlsCache )
    {
      v68 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
      NlsCache = v68;
      LOWORD(v64) = 1;
      if ( v68 )
      {
        *v68 = 0LL;
        v68[1] = 0LL;
        v68[2] = 0LL;
        v65 = 1;
        *((_WORD *)v68 + 842) = 3;
        *((_WORD *)v68 + 843) = 1;
      }
      else
      {
        NlsCache = &gNlsProcessLocalCache;
      }
      NtCurrentTeb()->NlsCache = NlsCache;
    }
    if ( NlsCache == &gNlsProcessLocalCache || !v65 && *((_WORD *)NlsCache + 843) != 1 )
      goto LABEL_132;
    *((_WORD *)NlsCache + 843) = v64;
    UpdateNlsInfoCache(NlsCache, 0LL);
    NamedLocaleHashNode = (__int64)NlsCache[2];
  }
  else
  {
    NlsTebCache = GetNlsTebCache(1LL, *(_QWORD *)&dwCmpFlags);
    NtCurrentTeb()->IsImpersonating = 2;
    NamedLocaleHashNode = *(_QWORD *)(NlsTebCache + 16);
  }
LABEL_59:
  if ( NamedLocaleHashNode )
    goto LABEL_63;
LABEL_60:
  v22 = ((unsigned __int8)v9 ^ (unsigned __int8)((v9 ^ (v9 >> 7)) >> 7)) & 0x7F;
  LocHashNodeFromSystemLocale = *((_QWORD *)::P + v22);
  if ( LocHashNodeFromSystemLocale )
  {
    while ( *(_DWORD *)LocHashNodeFromSystemLocale != (_DWORD)v9 )
    {
      LocHashNodeFromSystemLocale = *(_QWORD *)(LocHashNodeFromSystemLocale + 88);
      if ( !LocHashNodeFromSystemLocale )
        goto LABEL_134;
    }
LABEL_62:
    NamedLocaleHashNode = *(_QWORD *)(LocHashNodeFromSystemLocale + 104);
    if ( NamedLocaleHashNode )
      goto LABEL_63;
    goto LABEL_147;
  }
LABEL_134:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocHashNodeFromSystemLocale = *((_QWORD *)::P + v22);
  if ( !LocHashNodeFromSystemLocale )
  {
LABEL_137:
    if ( (v9 & 0xFFF00000) == 0 && !BasepIsSecureProcess )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned int)v9);
      if ( WindowsLocaleData )
      {
        if ( (_WORD)v9 == 127 )
        {
          LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, (unsigned int)v9, v46, 0LL);
          goto LABEL_145;
        }
        if ( (v9 & 0xF0000) == 0 )
        {
          v47 = (_WORD *)(qword_1803AFC90 + 2 + 2LL * *WindowsLocaleData);
LABEL_143:
          v48 = MakeNamedLocaleHashNode(v47, 0LL);
LABEL_144:
          LocHashNodeFromSystemLocale = v48;
          goto LABEL_145;
        }
        v72 = WindowsLocaleData[54];
        v47 = (_WORD *)qword_1803AFC90;
        if ( (_DWORD)v72 )
          v47 = (_WORD *)(qword_1803AFC90
                        + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * (v72 + 2LL * (BYTE2(v9) & 0xF)) - 2)
                        + 2);
        if ( v47 && *v47 )
          goto LABEL_143;
      }
      else if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
             && ((unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
              || (unsigned int)CreateTransientLocales()) )
      {
        v48 = FindLocaleHashNode((unsigned int)v9);
        goto LABEL_144;
      }
    }
    LocHashNodeFromSystemLocale = 0LL;
    goto LABEL_145;
  }
  while ( *(_DWORD *)LocHashNodeFromSystemLocale != (_DWORD)v9 )
  {
    LocHashNodeFromSystemLocale = *(_QWORD *)(LocHashNodeFromSystemLocale + 88);
    if ( !LocHashNodeFromSystemLocale )
      goto LABEL_137;
  }
LABEL_145:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocHashNodeFromSystemLocale )
    goto LABEL_62;
  NamedLocaleHashNode = 0LL;
LABEL_147:
  if ( (_DWORD)v9 == 4096 || (v9 & 0x3FF) == 0 && (unsigned int)(v9 - 0x2000) <= 0x2C00 )
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(NamedLocaleHashNode, *(_QWORD *)&dwCmpFlags) + 16);
  if ( !NamedLocaleHashNode )
    goto LABEL_64;
LABEL_63:
  v24 = *(_QWORD *)(NamedLocaleHashNode + 32);
  if ( !v24 )
    goto LABEL_64;
  if ( !g_definedDefaultSortVersion )
  {
    *(_QWORD *)&DestinationString.Length = 32LL;
    DestinationString.Buffer = 0LL;
    v88 = 0LL;
    v89 = 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(&DestinationString)
        && (unsigned int)QueryRegSortVersionDll(&DestinationString, 0LL, 0LL) )
      {
        v49 = *(_DWORD *)(&DestinationString.MaximumLength + 1);
      }
      else
      {
        v49 = 256;
      }
      dword_1803AE2B4 = v49 | 0xFF;
      dword_1803AE2B8 = v49 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  SortNode = GetSortNode(v24, &g_defaultSortVersion, 0LL);
  if ( !SortNode )
  {
LABEL_64:
    SetLastError_0(0x57u);
    v25 = 0;
    goto LABEL_65;
  }
  v33 = v83;
  LODWORD(v33) = v83 ^ 0x8000000;
  v25 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, _QWORD, WCHAR *, int, _QWORD, _QWORD))(SortNode + 240))(
          SortNode,
          v33,
          lpWideCharStr,
          (unsigned int)v90,
          Heap,
          v18,
          0LL,
          0LL);
LABEL_65:
  if ( lpWideCharStr != WideCharStr && lpWideCharStr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
  if ( Heap != P )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v25;
}
