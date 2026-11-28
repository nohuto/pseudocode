/*
 * XREFs of CompareStringW @ 0x180032F20
 * Callers:
 *     StrRStrIW @ 0x1800BDB40 (StrRStrIW.c)
 *     PathCommonPrefixW @ 0x1800CEFB0 (PathCommonPrefixW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800E21F8 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     StrIsIntlEqualW @ 0x1800EBF80 (StrIsIntlEqualW.c)
 *     QsortStringcompareFunc @ 0x1801088D0 (QsortStringcompareFunc.c)
 *     VerpQueryValue16 @ 0x18010C6DC (VerpQueryValue16.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     NlsCheckStaleCache @ 0x180024FF0 (NlsCheckStaleCache.c)
 *     GetGlobalizationUserModelType @ 0x180025B18 (GetGlobalizationUserModelType.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     GetWindowsLocaleData @ 0x180037088 (GetWindowsLocaleData.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180038C00 (NlsInitIsInteractiveUserProcess.c)
 *     GetNlsTebCache @ 0x180038DC0 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     CreateTransientLocales @ 0x18003A2A0 (CreateTransientLocales.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003A3D0 (MakeLocHashNodeFromSystemLocale.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  unsigned int v6; // r14d
  DWORD v8; // r12d
  unsigned __int64 v9; // rdi
  HANDLE NamedLocaleHashNode; // rax
  __int64 j; // rdx
  __int64 i; // rdx
  __int64 v13; // rbx
  __int64 LocHashNodeFromSystemLocale; // rsi
  __int16 *v15; // rbx
  PVOID SortNode; // rax
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  __int16 v20; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v22; // rbx
  NTSTATUS v23; // esi
  HANDLE v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 k; // rdx
  HANDLE *NlsCache; // rbx
  unsigned int *WindowsLocaleData; // rcx
  __int64 v30; // r8
  _WORD *v31; // rcx
  __int64 LocaleHashNode; // rax
  int v33; // eax
  int GlobalizationUserModelType; // eax
  NTSTATUS v35; // eax
  __int64 v36; // rdx
  WCHAR *v37; // rax
  int v38; // ecx
  const WCHAR *v39; // r8
  __int64 v40; // rcx
  WCHAR *v41; // r9
  WCHAR *v42; // rcx
  int v43; // r14d
  int v44; // eax
  __int64 NlsTebCache; // rax
  HANDLE *Heap; // rax
  NTSTATUS v47; // ebx
  HANDLE v48; // rcx
  void *v49; // rbx
  __int64 v50; // rax
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Disposition; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle[2]; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h]
  __int64 v56; // [rsp+88h] [rbp-78h]
  int v57; // [rsp+90h] [rbp-70h]
  int v58; // [rsp+94h] [rbp-6Ch]
  PCNZWCH v59; // [rsp+98h] [rbp-68h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR ApiMessage[32]; // [rsp+D0h] [rbp-30h] BYREF
  PVOID CapturedData; // [rsp+110h] [rbp+10h] BYREF
  int v63; // [rsp+118h] [rbp+18h]

  v6 = cchCount1;
  v59 = lpString2;
  v58 = cchCount1;
  v8 = dwCmpFlags;
  v9 = Locale;
  if ( Locale == 127 )
  {
    NamedLocaleHashNode = (HANDLE)gpInvLocHashN;
    goto LABEL_30;
  }
  if ( Locale > 0xC00 )
  {
    if ( Locale == 4096 )
    {
      NamedLocaleHashNode = (HANDLE)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_34;
    }
    else if ( Locale != 5120 )
    {
      goto LABEL_19;
    }
    KeyHandle[0] = (HANDLE)11141120;
    KeyHandle[1] = ApiMessage;
    if ( RtlLcidToLocaleName(Locale, (PUNICODE_STRING)KeyHandle, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = (HANDLE)GetNamedLocaleHashNode((_WORD *)KeyHandle[1], 0LL);
      if ( NamedLocaleHashNode )
        goto LABEL_34;
    }
LABEL_19:
    NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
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
            gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
            if ( !gpSysLocHashN )
              gpSysLocHashN = gpInvLocHashN;
          }
        }
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
    }
    if ( (_DWORD)v9 != *(_DWORD *)NamedLocaleHashNode )
      goto LABEL_31;
    goto LABEL_30;
  }
  if ( Locale != 3072 && Locale && Locale != 1024 )
  {
    if ( Locale == 2048 )
    {
      NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
      if ( gpSysLocHashN )
        goto LABEL_34;
      if ( !BasepIsSecureProcess )
      {
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !gpSysLocHashN )
        {
          for ( j = *((_QWORD *)P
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
        NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
      }
      goto LABEL_30;
    }
    goto LABEL_19;
  }
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !(_DWORD)IsImpersonating )
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, dwCmpFlags);
    if ( !IsInteractiveUserProcess )
    {
      NlsCheckStaleCache(IsImpersonating, *(__int64 *)&dwCmpFlags);
      goto LABEL_76;
    }
    *(_QWORD *)&Locale = *(unsigned int *)(gpServerNlsUserInfo + 1656);
    if ( dword_1803B52F0 != Locale )
      word_1803B52F6 = 1;
    if ( !word_1803B52F6 )
      goto LABEL_76;
    v20 = word_1803B52F4;
    if ( word_1803B52F4 != 3 )
    {
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      v20 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        if ( !word_1803B52F6 )
          goto LABEL_75;
        v20 = word_1803B52F4;
      }
    }
    word_1803B52F6 = 2;
    if ( v20 == 1 )
    {
      memset_0(ApiMessage, 0, 0x3B8uLL);
      CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
      v22 = CaptureBuffer;
      if ( CaptureBuffer )
      {
        CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
        v63 = 1660;
        v23 = CsrClientCallServer(ApiMessage, v22, (CSR_API_NUMBER)0x1001B, 0x10u);
        if ( v23 >= 0 )
          memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
        CsrFreeCaptureBuffer(v22);
      }
      else
      {
        v23 = -1073741801;
      }
      if ( word_1803B52F4 == 1 && v23 >= 0 )
      {
LABEL_58:
        if ( word_1803B4C78 == -1 )
        {
          qword_1803B4C70 = 0LL;
        }
        else
        {
          v25 = gpOneCustomHashNode;
          _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(word_1803B4C7A, 0LL));
          if ( !v25 && gpOneCustomHashNode )
            gpOneCustomHashNode = 0LL;
          if ( qword_1803B4C70 )
          {
LABEL_74:
            *(_QWORD *)&dwCmpFlags = 0LL;
            _InterlockedCompareExchange16(&word_1803B52F6, 0, 2);
            if ( word_1803B52F4 != 3 )
LABEL_75:
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
LABEL_76:
            NlsCache = &gNlsProcessLocalCache;
LABEL_77:
            NamedLocaleHashNode = NlsCache[2];
            v6 = v58;
            goto LABEL_30;
          }
        }
        v26 = gpSysLocHashN;
        if ( !gpSysLocHashN && !BasepIsSecureProcess )
        {
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !gpSysLocHashN )
          {
            for ( k = *((_QWORD *)P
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
          v26 = gpSysLocHashN;
        }
        qword_1803B4C70 = v26;
        goto LABEL_74;
      }
    }
    Handle = 0LL;
    if ( gNlsProcessLocalCache )
    {
      Handle = gNlsProcessLocalCache;
LABEL_55:
      v24 = Handle;
      NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1);
      if ( word_1803B52F4 == 3 && v24 )
        NtClose(v24);
      goto LABEL_58;
    }
    KeyHandle[0] = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v35 = RtlOpenCurrentUser(0x2000000u, KeyHandle);
    }
    else
    {
      v44 = GlobalizationUserModelType - 2;
      if ( v44 )
      {
        if ( v44 != 1 )
        {
LABEL_131:
          SetLastError_0(0x3F1u);
          goto LABEL_55;
        }
        v57 = 0;
        v35 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, KeyHandle);
      }
      else
      {
        v35 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, KeyHandle);
      }
    }
    if ( v35 >= 0 )
    {
      ApiMessage[0] = 0;
      v36 = 512LL;
      v37 = ApiMessage;
      do
      {
        if ( !*v37 )
          break;
        ++v37;
        --v36;
      }
      while ( v36 );
      v38 = -2147024809;
      if ( v36 )
      {
        v39 = L"Control Panel\\International";
        v40 = 2147483646LL;
        v41 = &ApiMessage[512 - v36];
        do
        {
          if ( !v40 )
            break;
          if ( !*v39 )
            break;
          *v41++ = *v39++;
          --v40;
          --v36;
        }
        while ( v36 );
        v42 = v41 - 1;
        if ( v36 )
          v42 = v41;
        *v42 = 0;
        v38 = -2147024774;
        if ( v36 )
          v38 = 0;
      }
      if ( v38 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, ApiMessage);
        ObjectAttributes.RootDirectory = KeyHandle[0];
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition = 0;
        v47 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v47 < 0 )
          v47 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle[0] )
          NtClose(KeyHandle[0]);
        if ( v47 >= 0 )
        {
          v48 = Handle;
        }
        else
        {
          v48 = 0LL;
          Handle = 0LL;
        }
        if ( v47 >= 0 )
        {
          v49 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v48,
                          0LL);
          if ( v49 )
          {
            if ( Handle )
              NtClose(Handle);
            Handle = v49;
          }
          goto LABEL_55;
        }
      }
      else if ( KeyHandle[0] )
      {
        NtClose(KeyHandle[0]);
      }
    }
    goto LABEL_131;
  }
  NlsCache = 0LL;
  *(_QWORD *)&Locale = (unsigned int)(IsImpersonating - 1);
  if ( Locale )
  {
    if ( Locale != 1 )
      goto LABEL_77;
    if ( BasepIsSecureProcess )
      goto LABEL_76;
    v43 = 0;
    NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
    if ( !NlsCache )
    {
      Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
      NlsCache = Heap;
      if ( Heap )
      {
        *Heap = 0LL;
        Heap[1] = 0LL;
        Heap[2] = 0LL;
        v43 = 1;
        *((_WORD *)Heap + 842) = 3;
        *((_WORD *)Heap + 843) = 1;
      }
      else
      {
        NlsCache = &gNlsProcessLocalCache;
      }
      NtCurrentTeb()->NlsCache = NlsCache;
    }
    if ( NlsCache == &gNlsProcessLocalCache || !v43 && *((_WORD *)NlsCache + 843) != 1 )
      goto LABEL_77;
    *((_WORD *)NlsCache + 843) = 1;
    UpdateNlsInfoCache(NlsCache, 0LL);
    NamedLocaleHashNode = NlsCache[2];
    v6 = v58;
  }
  else
  {
    NlsTebCache = GetNlsTebCache(1LL, dwCmpFlags);
    *(_QWORD *)&Locale = NtCurrentTeb();
    *(_DWORD *)(*(_QWORD *)&Locale + 6044LL) = 2;
    NamedLocaleHashNode = *(HANDLE *)(NlsTebCache + 16);
    v6 = v58;
  }
LABEL_30:
  if ( NamedLocaleHashNode )
    goto LABEL_34;
LABEL_31:
  v13 = ((unsigned __int8)v9 ^ (unsigned __int8)((v9 ^ (v9 >> 7)) >> 7)) & 0x7F;
  LocHashNodeFromSystemLocale = *((_QWORD *)P + v13);
  if ( LocHashNodeFromSystemLocale )
  {
    while ( *(_DWORD *)LocHashNodeFromSystemLocale != (_DWORD)v9 )
    {
      LocHashNodeFromSystemLocale = *(_QWORD *)(LocHashNodeFromSystemLocale + 88);
      if ( !LocHashNodeFromSystemLocale )
        goto LABEL_79;
    }
LABEL_33:
    NamedLocaleHashNode = *(HANDLE *)(LocHashNodeFromSystemLocale + 104);
    if ( NamedLocaleHashNode )
      goto LABEL_34;
    goto LABEL_92;
  }
LABEL_79:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocHashNodeFromSystemLocale = *((_QWORD *)P + v13);
  if ( !LocHashNodeFromSystemLocale )
  {
LABEL_82:
    if ( (v9 & 0xFFF00000) == 0 && !BasepIsSecureProcess )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned int)v9);
      if ( WindowsLocaleData )
      {
        if ( (_WORD)v9 == 127 )
        {
          LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, (unsigned int)v9, v30, 0LL);
          goto LABEL_90;
        }
        if ( (v9 & 0xF0000) == 0 )
        {
          v31 = (_WORD *)(qword_1803AFC90 + 2 + 2LL * *WindowsLocaleData);
LABEL_88:
          LocaleHashNode = MakeNamedLocaleHashNode(v31, 0LL);
LABEL_89:
          LocHashNodeFromSystemLocale = LocaleHashNode;
          goto LABEL_90;
        }
        v50 = WindowsLocaleData[54];
        v31 = (_WORD *)qword_1803AFC90;
        if ( (_DWORD)v50 )
          v31 = (_WORD *)(qword_1803AFC90
                        + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * (v50 + 2LL * (BYTE2(v9) & 0xF)) - 2)
                        + 2);
        if ( v31 && *v31 )
          goto LABEL_88;
      }
      else if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
             && ((unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
              || (unsigned int)CreateTransientLocales()) )
      {
        LocaleHashNode = FindLocaleHashNode(v9);
        goto LABEL_89;
      }
    }
    LocHashNodeFromSystemLocale = 0LL;
    goto LABEL_90;
  }
  while ( *(_DWORD *)LocHashNodeFromSystemLocale != (_DWORD)v9 )
  {
    LocHashNodeFromSystemLocale = *(_QWORD *)(LocHashNodeFromSystemLocale + 88);
    if ( !LocHashNodeFromSystemLocale )
      goto LABEL_82;
  }
LABEL_90:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocHashNodeFromSystemLocale )
    goto LABEL_33;
  NamedLocaleHashNode = 0LL;
LABEL_92:
  if ( (_DWORD)v9 == 4096 || (v9 & 0x3FF) == 0 && (*(_QWORD *)&Locale = (unsigned int)(v9 - 0x2000), Locale <= 0x2C00) )
    NamedLocaleHashNode = GetCurrentNlsCache(*(__int64 *)&Locale, *(__int64 *)&dwCmpFlags)[2];
  if ( !NamedLocaleHashNode )
    goto LABEL_35;
LABEL_34:
  v15 = (__int16 *)*((_QWORD *)NamedLocaleHashNode + 4);
  if ( !v15 )
    goto LABEL_35;
  if ( !g_definedDefaultSortVersion )
  {
    *(_QWORD *)&DestinationString.Length = 32LL;
    DestinationString.Buffer = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)&DestinationString)
        && QueryRegSortVersionDll((__int64)&DestinationString, 0LL, 0) )
      {
        v33 = *(_DWORD *)(&DestinationString.MaximumLength + 1);
      }
      else
      {
        v33 = 256;
      }
      dword_1803AE2B4 = v33 | 0xFF;
      dword_1803AE2B8 = v33 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  SortNode = GetSortNode(v15, (__int64)&g_defaultSortVersion, 0LL);
  if ( !SortNode )
  {
LABEL_35:
    SetLastError_0(0x57u);
    return 0;
  }
  return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, _QWORD))SortNode + 30))(
           SortNode,
           v8 ^ 0x8000000,
           lpString1,
           v6,
           v59,
           cchCount2,
           0LL,
           0LL);
}
