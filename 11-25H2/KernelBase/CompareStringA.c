/*
 * XREFs of CompareStringA @ 0x1800148F0
 * Callers:
 *     _StrCmpNA @ 0x1800384BC (_StrCmpNA.c)
 *     StrStrIA @ 0x180038AA0 (StrStrIA.c)
 *     StrChrIA @ 0x180038CB0 (StrChrIA.c)
 *     lstrcmpiA @ 0x18003A030 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A530 (ChrCmpIA.c)
 *     StrCmpNIA @ 0x1800CACA0 (StrCmpNIA.c)
 *     lstrcmpA @ 0x1800FC8F0 (lstrcmpA.c)
 *     PathCommonPrefixA @ 0x180104640 (PathCommonPrefixA.c)
 *     VerpQueryValue16 @ 0x180109AFC (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x1801103F0 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180139184 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     NlsUpdateCacheInfo @ 0x180014330 (NlsUpdateCacheInfo.c)
 *     GetGlobalizationUserModelType @ 0x18001489C (GetGlobalizationUserModelType.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     IsUnspecifiedLcid @ 0x18003B9F0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003C660 (MakeLocHashNodeFromSystemLocale.c)
 *     CreateTransientLocales @ 0x18003CACC (CreateTransientLocales.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18003D630 (NlsInitIsInteractiveUserProcess.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     GetWindowsLocaleData @ 0x180040068 (GetWindowsLocaleData.c)
 *     UpdateNlsInfoCache @ 0x1800400E0 (UpdateNlsInfoCache.c)
 *     GetNlsTebCache @ 0x180041290 (GetNlsTebCache.c)
 *     GetFileAttributesW @ 0x18005B340 (GetFileAttributesW.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C408 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     GetCPFileNameFromRegistry @ 0x18005CDC0 (GetCPFileNameFromRegistry.c)
 *     IsCPHashNodeLoaded @ 0x18005D0EC (IsCPHashNodeLoaded.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 *     StringCchCatW @ 0x180091510 (StringCchCatW.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F43C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C28 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __chkstk_1 @ 0x1801993B3 (__chkstk_1.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall CompareStringA(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZCH lpString1,
        int cchCount1,
        PCNZCH lpString2,
        int cchCount2)
{
  int v6; // esi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v10; // r15
  DWORD v11; // eax
  UINT v12; // r13d
  WCHAR *lpWideCharStr; // rcx
  int cchWideChar; // r13d
  int v15; // eax
  WCHAR *v16; // r14
  int v17; // ebx
  int v18; // eax
  __int64 NamedLocaleHashNode; // rcx
  __int64 i; // rdx
  WCHAR *v21; // r13
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdi
  __int16 *v25; // rbx
  __int64 v27; // rbx
  __int64 v28; // rdi
  DWORD v29; // eax
  PVOID SortNode; // rax
  __int64 v31; // rdx
  HANDLE *NlsTebCache; // rbx
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  __int16 v35; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v37; // rbx
  NTSTATUS v38; // edi
  HANDLE v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 k; // rdx
  __int64 j; // rdx
  int v44; // eax
  _DWORD *v45; // rax
  __int64 LocaleHashNode; // r13
  ULONG v47; // ecx
  int v48; // r12d
  int GlobalizationUserModelType; // eax
  NTSTATUS v50; // eax
  NTSTATUS v51; // ebx
  HANDLE v52; // rcx
  unsigned int *WindowsLocaleData; // rcx
  __int64 v54; // r8
  const WCHAR *v55; // rcx
  __int64 LocHashNodeFromSystemLocale; // rax
  __int64 v57; // rax
  int v58; // eax
  HANDLE *v59; // rax
  __int64 v60; // rcx
  int v61; // r13d
  wchar_t *v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  wchar_t *v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rax
  char *v68; // r8
  wchar_t v69; // r9
  wchar_t *v70; // rax
  __int64 v71; // rax
  WCHAR *v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  char *v75; // rdx
  WCHAR v76; // ax
  WCHAR *v77; // rax
  WCHAR *v78; // rax
  __int64 v79; // rcx
  WCHAR *Heap; // [rsp+50h] [rbp-B0h]
  UINT CodePage; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v82; // [rsp+5Ch] [rbp-A4h]
  BOOL v83; // [rsp+60h] [rbp-A0h]
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v85; // [rsp+70h] [rbp-90h]
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  UINT v87; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v88[4]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING LocaleName; // [rsp+B0h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE ApiMessage[64]; // [rsp+100h] [rbp+0h] BYREF
  PVOID CapturedData; // [rsp+140h] [rbp+40h] BYREF
  int v95; // [rsp+148h] [rbp+48h]
  WCHAR WideCharStr[128]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wchar_t pszSrc[64]; // [rsp+5C0h] [rbp+4C0h] BYREF
  WCHAR P[128]; // [rsp+640h] [rbp+540h] BYREF
  char v99; // [rsp+740h] [rbp+640h] BYREF
  wchar_t pszDest[512]; // [rsp+7F0h] [rbp+6F0h] BYREF
  WCHAR SourceString[512]; // [rsp+BF0h] [rbp+AF0h] BYREF

  v6 = 0;
  LODWORD(v7) = cchCount2;
  LODWORD(v8) = cchCount1;
  v82 = dwCmpFlags;
  v10 = Locale;
  v11 = dwCmpFlags;
  v83 = cchCount1 < 0 && cchCount2 < 0;
  v87 = 0;
  if ( (dwCmpFlags & 0x60000000) != 0 )
    goto LABEL_159;
  if ( Locale == 1033 || Locale == 127 )
  {
    v12 = dword_1803AEC90;
    CodePage = dword_1803AEC90;
    if ( !dword_1803AEC90 )
    {
      v12 = 1252;
      CodePage = 1252;
      if ( gAnsiCodePage != 1252 && gOemCodePage != 1252 && (unsigned int)IsCPHashNodeLoaded(1252LL) != 1 )
      {
        if ( !(unsigned int)GetCPFileNameFromRegistry(1252LL, pszSrc, 64LL) )
          goto LABEL_273;
        v61 = (unsigned __int16)xmmword_1803B3078 >> 1;
        if ( (unsigned __int64)(unsigned __int16)xmmword_1803B3078 + 2 <= 0x400 )
        {
          memcpy_0(pszDest, *((const void **)&xmmword_1803B3078 + 1), (unsigned __int16)xmmword_1803B3078);
          pszDest[(unsigned __int64)(unsigned __int16)xmmword_1803B3078 >> 1] = 0;
        }
        else
        {
          ++v61;
        }
        if ( !v61 )
          goto LABEL_273;
        v62 = pszDest;
        v63 = 512LL;
        do
        {
          if ( !*v62 )
            break;
          ++v62;
          --v63;
        }
        while ( v63 );
        v64 = 512 - v63;
        if ( !v63 )
          goto LABEL_273;
        v65 = &pszDest[v64];
        v66 = 512 - v64;
        if ( v64 != 512 )
        {
          v67 = 2147483646LL;
          v68 = (char *)((char *)L"\\" - (char *)v65);
          do
          {
            if ( !v67 )
              break;
            v69 = *(wchar_t *)((char *)v65 + (_QWORD)v68);
            if ( !v69 )
              break;
            *v65 = v69;
            --v67;
            ++v65;
            --v66;
          }
          while ( v66 );
        }
        v70 = v65 - 1;
        if ( v66 )
          v70 = v65;
        *v70 = 0;
        if ( !v66 || StringCchCatW(pszDest, 0x200uLL, pszSrc) < 0 || GetFileAttributesW(pszDest) == -1 )
        {
LABEL_273:
          v12 = 65001;
          CodePage = 65001;
          dword_1803AEC90 = 65001;
          goto LABEL_7;
        }
        v12 = CodePage;
      }
      dword_1803AEC90 = v12;
    }
LABEL_7:
    v11 = v82;
    goto LABEL_8;
  }
  if ( Locale != 2048 )
  {
    v45 = CheckSpecialLocales(Locale);
    if ( v45 )
      goto LABEL_157;
    LocaleHashNode = *((_QWORD *)::P + (((unsigned __int8)v10 ^ (unsigned __int8)((v10 ^ (v10 >> 7)) >> 7)) & 0x7F));
    if ( !LocaleHashNode )
      goto LABEL_308;
    do
    {
      if ( *(_DWORD *)LocaleHashNode == (_DWORD)v10 )
        break;
      LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
    }
    while ( LocaleHashNode );
    if ( !LocaleHashNode )
    {
LABEL_308:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode((unsigned int)v10);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v60);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
        goto LABEL_251;
    }
    v45 = *(_DWORD **)(LocaleHashNode + 104);
    if ( !v45 )
    {
LABEL_251:
      if ( !(unsigned int)IsUnspecifiedLcid((unsigned int)v10) )
        goto LABEL_183;
      v45 = *(_DWORD **)(((__int64 (*)(void))GetCurrentNlsCache)() + 16);
    }
    if ( v45 )
    {
LABEL_157:
      if ( (unsigned int)GetLocaleInfoHelper(v45, 2684358660LL, &v87, 2LL) )
      {
        v12 = v87;
        v11 = v82;
        CodePage = v87;
        if ( v87 )
          goto LABEL_8;
        goto LABEL_159;
      }
LABEL_184:
      SetLastError_0(0x57u);
LABEL_67:
      SetLastError_0(0x57u);
      return 0;
    }
LABEL_183:
    SetLastError_0(0x57u);
    goto LABEL_184;
  }
LABEL_159:
  v12 = gAnsiCodePage;
  CodePage = gAnsiCodePage;
LABEL_8:
  if ( !v12 || !lpString1 || !lpString2 )
    goto LABEL_67;
  if ( (v11 & 0xA7FCEFC8) != 0 )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  v89 = -1LL;
  if ( (v8 & 0x80000000) != 0LL )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( lpString1[v27] );
    v8 = v27 + 1;
    if ( v8 > 0x7FFFFFFF )
      goto LABEL_67;
  }
  if ( (int)v8 > 127 )
  {
    cchWideChar = v8;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v8 + 1));
    lpWideCharStr = Heap;
    if ( !Heap )
    {
      SetLastError_0(0xEu);
      return 0;
    }
  }
  else
  {
    lpWideCharStr = WideCharStr;
    cchWideChar = 127;
    Heap = WideCharStr;
    if ( !(_DWORD)v8 )
    {
      WideCharStr[0] = 0;
      v85 = 0;
      goto LABEL_18;
    }
  }
  v15 = MultiByteToWideChar(CodePage, 0, lpString1, v8, lpWideCharStr, cchWideChar);
  v85 = v15;
  if ( !v15 || v15 > cchWideChar )
  {
    if ( Heap != WideCharStr && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_67;
  }
  Heap[v15] = 0;
LABEL_18:
  if ( cchCount2 < 0 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( lpString2[v28] );
    v7 = v28 + 1;
    if ( v7 > 0x7FFFFFFF )
    {
LABEL_70:
      v29 = 87;
LABEL_300:
      SetLastError_0(v29);
      if ( Heap != WideCharStr && Heap )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        return 0;
      }
      return 0;
    }
  }
  if ( (int)v7 > 127 )
  {
    v17 = v7;
    v16 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    if ( !v16 )
    {
      v29 = 14;
      goto LABEL_300;
    }
    goto LABEL_22;
  }
  v16 = P;
  if ( (_DWORD)v7 )
  {
    v17 = 127;
LABEL_22:
    v18 = MultiByteToWideChar(CodePage, 0, lpString2, v7, v16, v17);
    if ( v18 && v18 <= v17 )
    {
      v16[v18] = 0;
      goto LABEL_25;
    }
    if ( v16 != P && v16 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    goto LABEL_70;
  }
  P[0] = 0;
  v18 = 0;
LABEL_25:
  if ( v83 )
    v85 = -1;
  else
    LODWORD(v89) = v18;
  if ( (_DWORD)v10 == 127 )
  {
    NamedLocaleHashNode = gpInvLocHashN;
    goto LABEL_46;
  }
  if ( (unsigned int)v10 > 0xC00 )
  {
    if ( (_DWORD)v10 != 4096 )
    {
      if ( (_DWORD)v10 != 5120 )
        goto LABEL_33;
      goto LABEL_227;
    }
    NamedLocaleHashNode = gpOneCustomHashNode;
    if ( !gpOneCustomHashNode )
    {
LABEL_227:
      *(_QWORD *)&LocaleName.Length = 11141120LL;
      LocaleName.Buffer = (PWCH)&v99;
      if ( RtlLcidToLocaleName(v10, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
        if ( NamedLocaleHashNode )
        {
          v21 = Heap;
          goto LABEL_52;
        }
      }
LABEL_33:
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
              gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
              if ( !gpSysLocHashN )
                gpSysLocHashN = gpInvLocHashN;
            }
          }
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        NamedLocaleHashNode = gpSysLocHashN;
      }
      v21 = Heap;
      if ( (_DWORD)v10 != *(_DWORD *)NamedLocaleHashNode )
        goto LABEL_48;
      goto LABEL_47;
    }
LABEL_46:
    v21 = Heap;
    goto LABEL_47;
  }
  if ( (_DWORD)v10 != 3072 && (_DWORD)v10 && (_DWORD)v10 != 1024 )
  {
    if ( (_DWORD)v10 != 2048 )
      goto LABEL_33;
    NamedLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN && !BasepIsSecureProcess )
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
            gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
            if ( !gpSysLocHashN )
              gpSysLocHashN = gpInvLocHashN;
          }
        }
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      NamedLocaleHashNode = gpSysLocHashN;
    }
    goto LABEL_46;
  }
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating )
  {
    v47 = IsImpersonating - 1;
    if ( !v47 )
    {
      NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
      v21 = Heap;
      NtCurrentTeb()->IsImpersonating = 2;
      goto LABEL_119;
    }
    if ( v47 != 1 )
      goto LABEL_164;
    v48 = 0;
    if ( !BasepIsSecureProcess )
    {
      NlsTebCache = (HANDLE *)NtCurrentTeb()->NlsCache;
      if ( !NlsTebCache )
      {
        v59 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
        NlsTebCache = v59;
        if ( v59 )
        {
          *v59 = 0LL;
          v48 = 1;
          v59[1] = 0LL;
          v59[2] = 0LL;
          *((_WORD *)v59 + 842) = 3;
          *((_WORD *)v59 + 843) = 1;
        }
        else
        {
          NlsTebCache = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = NlsTebCache;
      }
      if ( NlsTebCache != &gNlsProcessLocalCache && (v48 || *((_WORD *)NlsTebCache + 843) == 1) )
      {
        *((_WORD *)NlsTebCache + 843) = 1;
        UpdateNlsInfoCache(NlsTebCache, 0LL);
        v21 = Heap;
        goto LABEL_119;
      }
      goto LABEL_164;
    }
LABEL_163:
    NlsTebCache = &gNlsProcessLocalCache;
LABEL_164:
    v21 = Heap;
    goto LABEL_119;
  }
  IsInteractiveUserProcess = gInteractiveLogonUserProcess;
  if ( gInteractiveLogonUserProcess == -1 )
    IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
  if ( !IsInteractiveUserProcess )
  {
    NlsCheckStaleCache();
    goto LABEL_163;
  }
  if ( dword_1803B44B0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
    word_1803B44B6 = 1;
  if ( word_1803B44B6 )
  {
    v35 = word_1803B44B4;
    if ( word_1803B44B4 == 3 )
      goto LABEL_90;
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    v35 = word_1803B44B4;
    if ( word_1803B44B4 == 3 )
      goto LABEL_90;
    if ( word_1803B44B6 )
    {
      v35 = word_1803B44B4;
LABEL_90:
      word_1803B44B6 = 2;
      if ( v35 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v37 = CaptureBuffer;
        if ( CaptureBuffer )
        {
          CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
          v95 = 1660;
          v38 = CsrClientCallServer(ApiMessage, v37, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v38 >= 0 )
            memcpy_0(&word_1803B3E38, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v37);
        }
        else
        {
          v38 = -1073741801;
        }
        if ( word_1803B44B4 == 1 && v38 >= 0 )
        {
          v21 = Heap;
          goto LABEL_100;
        }
      }
      Handle = 0LL;
      if ( gNlsProcessLocalCache )
      {
        v39 = gNlsProcessLocalCache;
        v21 = Heap;
LABEL_96:
        Handle = v39;
LABEL_97:
        NlsUpdateCacheInfo(&word_1803B3E38, v39, 1);
        if ( word_1803B44B4 == 3 && v39 )
          NtClose(v39);
LABEL_100:
        if ( word_1803B3E38 == -1 )
        {
          qword_1803B3E30 = 0LL;
        }
        else
        {
          v40 = gpOneCustomHashNode;
          _InterlockedExchange64(&qword_1803B3E30, GetNamedLocaleHashNode(word_1803B3E3A, 0));
          if ( !v40 && gpOneCustomHashNode )
            gpOneCustomHashNode = 0LL;
          if ( qword_1803B3E30 )
            goto LABEL_116;
        }
        v41 = gpSysLocHashN;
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
                gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
                if ( !gpSysLocHashN )
                  gpSysLocHashN = gpInvLocHashN;
              }
            }
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v41 = gpSysLocHashN;
        }
        qword_1803B3E30 = v41;
LABEL_116:
        _InterlockedCompareExchange16(&word_1803B44B6, 0, 2);
        if ( word_1803B44B4 != 3 )
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        goto LABEL_118;
      }
      KeyHandle = 0LL;
      CodePage = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      GlobalizationUserModelType = GetGlobalizationUserModelType();
      if ( GlobalizationUserModelType == 1 )
      {
        v50 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      }
      else
      {
        v58 = GlobalizationUserModelType - 2;
        if ( v58 )
        {
          if ( v58 != 1 )
            goto LABEL_176;
          v83 = 0;
          v50 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        }
        else
        {
          v50 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        }
      }
      if ( v50 >= 0 )
      {
        SourceString[0] = 0;
        v79 = 512LL;
        v78 = SourceString;
        do
        {
          if ( !*v78 )
            break;
          ++v78;
          --v79;
        }
        while ( v79 );
        v71 = 512 - v79;
        if ( v79 )
        {
          v72 = &SourceString[v71];
          v73 = 512 - v71;
          if ( 512 != v71 )
          {
            v74 = 2147483646LL;
            v75 = (char *)((char *)L"Control Panel\\International" - (char *)v72);
            do
            {
              if ( !v74 )
                break;
              v76 = *(WCHAR *)((char *)v72 + (_QWORD)v75);
              if ( !v76 )
                break;
              *v72 = v76;
              --v74;
              ++v72;
              --v73;
            }
            while ( v73 );
          }
          v21 = Heap;
          v77 = v72 - 1;
          if ( v73 )
            v77 = v72;
          *v77 = 0;
          if ( v73 )
          {
            RtlInitUnicodeString(&DestinationString, SourceString);
            ObjectAttributes.RootDirectory = KeyHandle;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Attributes = 64;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v51 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
            if ( v51 < 0 )
              v51 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &CodePage);
            if ( KeyHandle )
              NtClose(KeyHandle);
            if ( v51 >= 0 )
            {
              v52 = Handle;
            }
            else
            {
              v52 = 0LL;
              Handle = 0LL;
            }
            if ( v51 >= 0 )
            {
              v39 = (HANDLE)_InterlockedCompareExchange64(
                              (volatile signed __int64 *)&gNlsProcessLocalCache,
                              (signed __int64)v52,
                              0LL);
              if ( v39 )
              {
                if ( Handle )
                  NtClose(Handle);
                goto LABEL_96;
              }
LABEL_196:
              v39 = Handle;
              goto LABEL_97;
            }
LABEL_195:
            SetLastError_0(0x3F1u);
            goto LABEL_196;
          }
        }
        else
        {
          v21 = Heap;
        }
        if ( KeyHandle )
        {
          NtClose(KeyHandle);
          SetLastError_0(0x3F1u);
          v39 = Handle;
          goto LABEL_97;
        }
        goto LABEL_195;
      }
LABEL_176:
      v21 = Heap;
      goto LABEL_195;
    }
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  }
  v21 = Heap;
LABEL_118:
  NlsTebCache = &gNlsProcessLocalCache;
LABEL_119:
  NamedLocaleHashNode = (__int64)NlsTebCache[2];
LABEL_47:
  if ( NamedLocaleHashNode )
    goto LABEL_52;
LABEL_48:
  v22 = ((unsigned __int8)v10 ^ (unsigned __int8)((v10 ^ (v10 >> 7)) >> 7)) & 0x7F;
  v23 = *((_QWORD *)::P + v22);
  v24 = 8 * v22;
  if ( v23 )
  {
    do
    {
      if ( *(_DWORD *)v23 == (_DWORD)v10 )
        break;
      v23 = *(_QWORD *)(v23 + 88);
    }
    while ( v23 );
    if ( v23 )
    {
LABEL_51:
      NamedLocaleHashNode = *(_QWORD *)(v23 + 104);
      if ( NamedLocaleHashNode )
        goto LABEL_52;
      goto LABEL_214;
    }
  }
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  v23 = *(_QWORD *)((char *)::P + v24);
  if ( v23 )
  {
    do
    {
      if ( *(_DWORD *)v23 == (_DWORD)v10 )
        break;
      v23 = *(_QWORD *)(v23 + 88);
    }
    while ( v23 );
    if ( v23 )
      goto LABEL_212;
  }
  if ( (v10 & 0xFFF00000) != 0 || BasepIsSecureProcess )
    goto LABEL_223;
  WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned int)v10);
  if ( WindowsLocaleData )
  {
    if ( (_WORD)v10 == 127 )
    {
      LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, (unsigned int)v10, v54, 0LL);
      goto LABEL_211;
    }
    if ( (v10 & 0xF0000) == 0 )
    {
      v55 = &qword_1803AECF0[*WindowsLocaleData + 1];
LABEL_210:
      LocHashNodeFromSystemLocale = MakeNamedLocaleHashNode(v55, 0);
LABEL_211:
      v23 = LocHashNodeFromSystemLocale;
      goto LABEL_212;
    }
    v57 = WindowsLocaleData[54];
    v55 = qword_1803AECF0;
    if ( (_DWORD)v57 )
      v55 = &qword_1803AECF0[*(unsigned int *)&qword_1803AECF0[2 * (BYTE2(v10) & 0xF) - 1 + v57] + 1];
    if ( v55 && *v55 )
      goto LABEL_210;
LABEL_223:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    goto LABEL_213;
  }
  if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
    goto LABEL_223;
  if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
    || (unsigned int)CreateTransientLocales() )
  {
    LocHashNodeFromSystemLocale = FindLocaleHashNode((unsigned int)v10);
    goto LABEL_211;
  }
  v23 = 0LL;
LABEL_212:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( v23 )
    goto LABEL_51;
LABEL_213:
  NamedLocaleHashNode = 0LL;
LABEL_214:
  if ( (_DWORD)v10 == 4096 || (v10 & 0x3FF) == 0 && (unsigned int)(v10 - 0x2000) <= 0x2C00 )
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(NamedLocaleHashNode) + 16);
  if ( !NamedLocaleHashNode )
    goto LABEL_53;
LABEL_52:
  v25 = *(__int16 **)(NamedLocaleHashNode + 32);
  if ( !v25 )
    goto LABEL_53;
  if ( !g_definedDefaultSortVersion )
  {
    v88[0] = 32LL;
    memset(&v88[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v88) && QueryRegSortVersionDll((__int64)v88, 0LL, 0) )
      {
        v44 = HIDWORD(v88[0]);
      }
      else
      {
        v44 = 256;
        HIDWORD(v88[0]) = 256;
      }
      dword_1803AD2FC = v44 | 0xFF;
      dword_1803AD300 = v44 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  SortNode = GetSortNode(v25, (__int128 *)&g_defaultSortVersion, 0LL);
  if ( !SortNode )
  {
LABEL_53:
    SetLastError_0(0x57u);
    goto LABEL_54;
  }
  v31 = v82;
  LODWORD(v31) = v82 ^ 0x8000000;
  v6 = (*((__int64 (__fastcall **)(PVOID, __int64, WCHAR *, _QWORD, WCHAR *, _DWORD, _QWORD, _QWORD))SortNode + 30))(
         SortNode,
         v31,
         v21,
         v85,
         v16,
         v89,
         0LL,
         0LL);
LABEL_54:
  if ( v21 != WideCharStr && v21 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
  if ( v16 != P )
  {
    if ( v16 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  }
  return v6;
}
