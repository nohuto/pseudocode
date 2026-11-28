/*
 * XREFs of GetStringTypeExW @ 0x180037100
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     NlsCheckStaleCache @ 0x180024FF0 (NlsCheckStaleCache.c)
 *     GetGlobalizationUserModelType @ 0x180025B18 (GetGlobalizationUserModelType.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     GetWindowsLocaleData @ 0x180037088 (GetWindowsLocaleData.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180038C00 (NlsInitIsInteractiveUserProcess.c)
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     CreateTransientLocales @ 0x18003A2A0 (CreateTransientLocales.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003A3D0 (MakeLocHashNodeFromSystemLocale.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  unsigned __int64 v7; // rsi
  _DWORD *v8; // rax
  __int64 i; // rdx
  BOOL v10; // r13d
  __int64 v11; // rdi
  __int64 LocHashNodeFromSystemLocale; // r14
  HANDLE v13; // rcx
  LPCWCH v14; // rbx
  LPCWCH v15; // rax
  bool v16; // zf
  __int64 m; // r11
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  __int16 v21; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v23; // rdi
  NTSTATUS v24; // r14d
  HANDLE v25; // rdi
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 k; // rdx
  HANDLE *NlsCache; // rdi
  __int64 j; // rdx
  unsigned int *WindowsLocaleData; // rcx
  __int64 v32; // r8
  WCHAR *v33; // rcx
  __int64 NamedLocaleHashNode; // rax
  int GlobalizationUserModelType; // eax
  NTSTATUS v36; // eax
  __int64 v37; // rdx
  WCHAR *v38; // rax
  int v39; // ecx
  const WCHAR *v40; // r8
  __int64 v41; // rcx
  WCHAR *v42; // r9
  WCHAR *v43; // rcx
  int v44; // ecx
  int v45; // r13d
  int v46; // eax
  HANDLE *v47; // rdi
  __int64 n; // r11
  __int64 ii; // r11
  HANDLE *Heap; // rax
  HANDLE *v51; // rax
  NTSTATUS v52; // edi
  HANDLE v53; // rcx
  void *v54; // rdi
  __int64 v55; // rax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v59; // [rsp+60h] [rbp-A0h]
  DWORD v60; // [rsp+64h] [rbp-9Ch]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  WCHAR ApiMessage[32]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID CapturedData; // [rsp+F0h] [rbp-10h] BYREF
  int v65; // [rsp+F8h] [rbp-8h]

  v60 = dwInfoType;
  v7 = Locale;
  if ( Locale == 127 )
  {
    v8 = (_DWORD *)gpInvLocHashN;
    goto LABEL_20;
  }
  if ( Locale > 0xC00 )
  {
    if ( Locale != 4096 )
    {
      if ( Locale != 5120 )
        goto LABEL_7;
      goto LABEL_180;
    }
    v8 = (_DWORD *)gpOneCustomHashNode;
    if ( !gpOneCustomHashNode )
    {
LABEL_180:
      KeyHandle[0] = (HANDLE)11141120;
      KeyHandle[1] = ApiMessage;
      if ( RtlLcidToLocaleName(Locale, (PUNICODE_STRING)KeyHandle, 0, 0) >= 0
        && GetNamedLocaleHashNode((_WORD *)KeyHandle[1], 0LL) )
      {
        v10 = 1;
        goto LABEL_25;
      }
LABEL_7:
      v8 = (_DWORD *)gpSysLocHashN;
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
        v8 = (_DWORD *)gpSysLocHashN;
      }
      v10 = 1;
      if ( (_DWORD)v7 != *v8 )
        goto LABEL_22;
      goto LABEL_21;
    }
LABEL_20:
    v10 = 1;
    goto LABEL_21;
  }
  if ( Locale != 3072 && Locale && Locale != 1024 )
  {
    if ( Locale != 2048 )
      goto LABEL_7;
    v8 = (_DWORD *)gpSysLocHashN;
    if ( !gpSysLocHashN && !BasepIsSecureProcess )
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
            gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
            if ( !gpSysLocHashN )
              gpSysLocHashN = gpInvLocHashN;
          }
        }
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v8 = (_DWORD *)gpSysLocHashN;
    }
    goto LABEL_20;
  }
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !(_DWORD)IsImpersonating )
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, dwInfoType);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1803B52F0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1803B52F6 = 1;
      if ( !word_1803B52F6 )
        goto LABEL_91;
      v21 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v21 = word_1803B52F4;
        if ( word_1803B52F4 != 3 )
        {
          if ( !word_1803B52F6 )
            goto LABEL_90;
          v21 = word_1803B52F4;
        }
      }
      word_1803B52F6 = 2;
      if ( v21 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v23 = CaptureBuffer;
        if ( CaptureBuffer )
        {
          CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
          v65 = 1660;
          v24 = CsrClientCallServer(ApiMessage, v23, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v24 >= 0 )
            memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v23);
        }
        else
        {
          v24 = -1073741801;
        }
        if ( word_1803B52F4 == 1 && v24 >= 0 )
        {
LABEL_73:
          if ( word_1803B4C78 == -1 )
          {
            qword_1803B4C70 = 0LL;
          }
          else
          {
            v26 = gpOneCustomHashNode;
            _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(word_1803B4C7A, 0LL));
            if ( !v26 && gpOneCustomHashNode )
              gpOneCustomHashNode = 0LL;
            if ( qword_1803B4C70 )
            {
LABEL_89:
              *(_QWORD *)&dwInfoType = 0LL;
              _InterlockedCompareExchange16(&word_1803B52F6, 0, 2);
              if ( word_1803B52F4 == 3 )
              {
LABEL_91:
                NlsCache = &gNlsProcessLocalCache;
LABEL_92:
                v10 = 1;
LABEL_93:
                v8 = NlsCache[2];
                goto LABEL_21;
              }
LABEL_90:
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
              goto LABEL_91;
            }
          }
          v27 = gpSysLocHashN;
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
                  gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
                  if ( !gpSysLocHashN )
                    gpSysLocHashN = gpInvLocHashN;
                }
              }
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v27 = gpSysLocHashN;
          }
          qword_1803B4C70 = v27;
          goto LABEL_89;
        }
      }
      Handle = 0LL;
      if ( gNlsProcessLocalCache )
      {
        Handle = gNlsProcessLocalCache;
LABEL_70:
        v25 = Handle;
        NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1);
        if ( word_1803B52F4 == 3 && v25 )
          NtClose(v25);
        goto LABEL_73;
      }
      KeyHandle[0] = 0LL;
      Disposition = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      GlobalizationUserModelType = GetGlobalizationUserModelType();
      if ( GlobalizationUserModelType == 1 )
      {
        v36 = RtlOpenCurrentUser(0x2000000u, KeyHandle);
      }
      else
      {
        v46 = GlobalizationUserModelType - 2;
        if ( v46 )
        {
          if ( v46 != 1 )
          {
LABEL_151:
            SetLastError_0(0x3F1u);
            goto LABEL_70;
          }
          v59 = 0;
          v36 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, KeyHandle);
        }
        else
        {
          v36 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, KeyHandle);
        }
      }
      if ( v36 >= 0 )
      {
        ApiMessage[0] = 0;
        v37 = 512LL;
        v38 = ApiMessage;
        do
        {
          if ( !*v38 )
            break;
          ++v38;
          --v37;
        }
        while ( v37 );
        v39 = -2147024809;
        if ( v37 )
        {
          v40 = L"Control Panel\\International";
          v41 = 2147483646LL;
          v42 = &ApiMessage[512 - v37];
          do
          {
            if ( !v41 )
              break;
            if ( !*v40 )
              break;
            *v42++ = *v40++;
            --v41;
            --v37;
          }
          while ( v37 );
          v43 = v42 - 1;
          if ( v37 )
            v43 = v42;
          *v43 = 0;
          v39 = -2147024774;
          if ( v37 )
            v39 = 0;
        }
        if ( v39 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, ApiMessage);
          ObjectAttributes.RootDirectory = KeyHandle[0];
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition = 0;
          v52 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
          if ( v52 < 0 )
            v52 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
          if ( KeyHandle[0] )
            NtClose(KeyHandle[0]);
          if ( v52 >= 0 )
          {
            v53 = Handle;
          }
          else
          {
            v53 = 0LL;
            Handle = 0LL;
          }
          if ( v52 >= 0 )
          {
            v54 = (void *)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&gNlsProcessLocalCache,
                            (signed __int64)v53,
                            0LL);
            if ( v54 )
            {
              if ( Handle )
                NtClose(Handle);
              Handle = v54;
            }
            goto LABEL_70;
          }
        }
        else if ( KeyHandle[0] )
        {
          NtClose(KeyHandle[0]);
        }
      }
      goto LABEL_151;
    }
    NlsCheckStaleCache(IsImpersonating, *(__int64 *)&dwInfoType);
    goto LABEL_153;
  }
  NlsCache = 0LL;
  v44 = IsImpersonating - 1;
  if ( v44 )
  {
    if ( v44 != 1 )
      goto LABEL_154;
    if ( BasepIsSecureProcess )
    {
LABEL_153:
      NlsCache = &gNlsProcessLocalCache;
LABEL_154:
      v10 = 1;
      goto LABEL_93;
    }
    v45 = 0;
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
        *((_WORD *)Heap + 842) = 3;
        *((_WORD *)Heap + 843) = 1;
        v45 = 1;
      }
      else
      {
        NlsCache = &gNlsProcessLocalCache;
      }
      NtCurrentTeb()->NlsCache = NlsCache;
    }
    if ( NlsCache == &gNlsProcessLocalCache || !v45 && *((_WORD *)NlsCache + 843) != 1 )
      goto LABEL_92;
    v10 = 1;
    *((_WORD *)NlsCache + 843) = 1;
    UpdateNlsInfoCache(NlsCache, 0LL);
    v8 = NlsCache[2];
  }
  else
  {
    if ( BasepIsSecureProcess )
    {
      v47 = &gNlsProcessLocalCache;
    }
    else
    {
      v47 = (HANDLE *)NtCurrentTeb()->NlsCache;
      if ( !v47 )
      {
        v51 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
        v47 = v51;
        if ( v51 )
        {
          *v51 = 0LL;
          v51[1] = 0LL;
          v51[2] = 0LL;
          *((_WORD *)v51 + 842) = 3;
          *((_WORD *)v51 + 843) = 1;
        }
        else
        {
          v47 = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = v47;
      }
      if ( v47 != &gNlsProcessLocalCache )
      {
        *((_WORD *)v47 + 843) = 1;
        UpdateNlsInfoCache(v47, 0LL);
      }
    }
    NtCurrentTeb()->IsImpersonating = 2;
    v10 = 1;
    v8 = v47[2];
  }
LABEL_21:
  if ( v8 )
    goto LABEL_25;
LABEL_22:
  v11 = ((unsigned __int8)v7 ^ (unsigned __int8)((v7 ^ (v7 >> 7)) >> 7)) & 0x7F;
  LocHashNodeFromSystemLocale = *((_QWORD *)P + v11);
  if ( LocHashNodeFromSystemLocale )
  {
    while ( *(_DWORD *)LocHashNodeFromSystemLocale != (_DWORD)v7 )
    {
      LocHashNodeFromSystemLocale = *(_QWORD *)(LocHashNodeFromSystemLocale + 88);
      if ( !LocHashNodeFromSystemLocale )
        goto LABEL_105;
    }
LABEL_24:
    v13 = *(HANDLE *)(LocHashNodeFromSystemLocale + 104);
    if ( v13 )
      goto LABEL_25;
    goto LABEL_118;
  }
LABEL_105:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocHashNodeFromSystemLocale = *((_QWORD *)P + v11);
  if ( !LocHashNodeFromSystemLocale )
  {
LABEL_108:
    if ( (v7 & 0xFFF00000) == 0 && !BasepIsSecureProcess )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(v7);
      if ( WindowsLocaleData )
      {
        if ( (_WORD)v7 == 127 )
        {
          LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, (unsigned int)v7, v32, 0LL);
          goto LABEL_116;
        }
        if ( (v7 & 0xF0000) == 0 )
        {
          v33 = (WCHAR *)(qword_1803AFC90 + 2 + 2LL * *WindowsLocaleData);
LABEL_114:
          NamedLocaleHashNode = MakeNamedLocaleHashNode(v33, 0);
LABEL_115:
          LocHashNodeFromSystemLocale = NamedLocaleHashNode;
          goto LABEL_116;
        }
        v55 = WindowsLocaleData[54];
        v33 = (WCHAR *)qword_1803AFC90;
        if ( (_DWORD)v55 )
          v33 = (WCHAR *)(qword_1803AFC90
                        + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * (v55 + 2LL * (BYTE2(v7) & 0xF)) - 2)
                        + 2);
        if ( v33 && *v33 )
          goto LABEL_114;
      }
      else if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
             && ((unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
              || (unsigned int)CreateTransientLocales()) )
      {
        NamedLocaleHashNode = FindLocaleHashNode(v7);
        goto LABEL_115;
      }
    }
    LocHashNodeFromSystemLocale = 0LL;
    goto LABEL_116;
  }
  while ( *(_DWORD *)LocHashNodeFromSystemLocale != (_DWORD)v7 )
  {
    LocHashNodeFromSystemLocale = *(_QWORD *)(LocHashNodeFromSystemLocale + 88);
    if ( !LocHashNodeFromSystemLocale )
      goto LABEL_108;
  }
LABEL_116:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( LocHashNodeFromSystemLocale )
    goto LABEL_24;
  v13 = 0LL;
LABEL_118:
  if ( (_DWORD)v7 == 4096 || (v7 & 0x3FF) == 0 && (unsigned int)(v7 - 0x2000) <= 0x2C00 )
    v13 = GetCurrentNlsCache((__int64)v13, *(__int64 *)&dwInfoType)[2];
  if ( !v13 )
  {
    SetLastError_0(0x57u);
    return 0;
  }
LABEL_25:
  if ( lpSrcStr && cchSrc && lpCharType && lpSrcStr != lpCharType )
  {
    if ( cchSrc <= -1 )
    {
      v14 = lpSrcStr;
      v15 = lpSrcStr;
      if ( *lpSrcStr )
      {
        do
        {
          if ( !*++v14 )
            break;
          v14 = v15 + 2;
          if ( !v15[2] )
            break;
          v14 = v15 + 3;
          if ( !v15[3] )
            break;
          v14 = v15 + 4;
          if ( !v15[4] )
            break;
          v14 = v15 + 5;
          if ( !v15[5] )
            break;
          v14 = v15 + 6;
          if ( !v15[6] )
            break;
          v14 = v15 + 7;
          if ( !v15[7] )
            break;
          v14 = v15 + 8;
          if ( !v15[8] )
            break;
          v14 = v15 + 9;
          if ( !v15[9] )
            break;
          v14 = v15 + 10;
          if ( !v15[10] )
            break;
          v14 = v15 + 11;
          if ( !v15[11] )
            break;
          v14 = v15 + 12;
          if ( !v15[12] )
            break;
          v14 = v15 + 13;
          if ( !v15[13] )
            break;
          v14 = v15 + 14;
          if ( !v15[14] )
            break;
          v14 = v15 + 15;
          if ( !v15[15] )
            break;
          v16 = v15[16] == 0;
          v14 = v15 + 16;
          v15 += 16;
        }
        while ( !v16 );
      }
      cchSrc = v14 - lpSrcStr + 1;
    }
    switch ( v60 )
    {
      case 1u:
        for ( m = 0LL; (int)m < cchSrc; m = (unsigned int)(m + 1) )
          lpCharType[m] = *(_WORD *)(qword_1803AFCA0
                                   + 6LL
                                   * *(unsigned __int8 *)((lpSrcStr[m] & 0xF)
                                                        + qword_1803AFCA8
                                                        + *(unsigned __int16 *)(qword_1803AFCA8
                                                                              + 2
                                                                              * (((unsigned __int64)(unsigned __int8)lpSrcStr[m] >> 4)
                                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(lpSrcStr[m])) >> 1)))));
        break;
      case 2u:
        for ( n = 0LL; (int)n < cchSrc; n = (unsigned int)(n + 1) )
          lpCharType[n] = *(_WORD *)(qword_1803AFCA0
                                   + 6LL
                                   * *(unsigned __int8 *)((lpSrcStr[n] & 0xF)
                                                        + qword_1803AFCA8
                                                        + *(unsigned __int16 *)(qword_1803AFCA8
                                                                              + 2
                                                                              * (((unsigned __int64)(unsigned __int8)lpSrcStr[n] >> 4)
                                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(lpSrcStr[n])) >> 1))))
                                   + 2);
        break;
      case 4u:
        for ( ii = 0LL; (int)ii < cchSrc; ii = (unsigned int)(ii + 1) )
          lpCharType[ii] = *(_WORD *)(qword_1803AFCA0
                                    + 6LL
                                    * *(unsigned __int8 *)((lpSrcStr[ii] & 0xF)
                                                         + qword_1803AFCA8
                                                         + *(unsigned __int16 *)(qword_1803AFCA8
                                                                               + 2
                                                                               * (((unsigned __int64)(unsigned __int8)lpSrcStr[ii] >> 4)
                                                                                + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(lpSrcStr[ii])) >> 1))))
                                    + 4);
        break;
      default:
        SetLastError_0(0x3ECu);
        return 0;
    }
  }
  else
  {
    SetLastError_0(0x57u);
    return 0;
  }
  return v10;
}
