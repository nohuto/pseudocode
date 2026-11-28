/*
 * XREFs of NlsValidateLocale @ 0x180038030
 * Callers:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     IsDBCSLeadByteEx @ 0x1800394A0 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x180039A80 (GetMacCodePage.c)
 *     GetLocaleInfoA @ 0x180084C60 (GetLocaleInfoA.c)
 *     VerLanguageNameW @ 0x1800874A0 (VerLanguageNameW.c)
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 *     SetLocaleInfoW @ 0x18008EB70 (SetLocaleInfoW.c)
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 *     SetThreadUILanguage @ 0x1800BC9B0 (SetThreadUILanguage.c)
 *     GetNumberFormatW @ 0x1800C5B90 (GetNumberFormatW.c)
 *     GetTimeFormatW @ 0x1800EF570 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800F03A0 (GetDateFormatW.c)
 *     IsValidLocale @ 0x1800F73F0 (IsValidLocale.c)
 *     GetNLSVersion @ 0x1800FCBD0 (GetNLSVersion.c)
 *     ConvertDefaultLocale @ 0x180105310 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x180111410 (GetCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x180115B00 (EnumDateFormatsExW.c)
 *     EnumCalendarInfoW @ 0x180115C00 (EnumCalendarInfoW.c)
 *     SetCalendarInfoW @ 0x1801269E0 (SetCalendarInfoW.c)
 *     EnumCalendarInfoExW @ 0x18013D680 (EnumCalendarInfoExW.c)
 *     EnumDateFormatsW @ 0x18013D6F0 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x18013D7B0 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x180140370 (GetCurrencyFormatW.c)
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
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, __int64 a2)
{
  LCID v2; // ebx
  int v3; // r15d
  LCID *result; // rax
  __int64 j; // rdx
  __int64 i; // rdx
  unsigned __int64 v8; // r14
  __int64 v9; // rbx
  __int64 LocHashNodeFromSystemLocale; // rsi
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  __int16 v13; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v15; // rbx
  NTSTATUS v16; // r12d
  HANDLE v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 k; // rdx
  HANDLE *NlsCache; // rbx
  unsigned int *WindowsLocaleData; // rax
  __int64 v23; // r8
  unsigned int v24; // r14d
  WCHAR *v25; // rcx
  __int64 NamedLocaleHashNode; // rax
  __int64 v27; // rcx
  int GlobalizationUserModelType; // eax
  NTSTATUS v29; // eax
  __int64 v30; // rdx
  WCHAR *v31; // rax
  int v32; // ecx
  const WCHAR *v33; // r8
  __int64 v34; // rcx
  WCHAR *v35; // r9
  WCHAR *v36; // rcx
  int v37; // ecx
  int v38; // r12d
  int v39; // eax
  __int64 NlsTebCache; // rax
  HANDLE *Heap; // rax
  NTSTATUS v42; // ebx
  HANDLE v43; // rcx
  void *v44; // rbx
  __int64 v45; // rdx
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v49; // [rsp+60h] [rbp-A0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  WCHAR ApiMessage[32]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID CapturedData; // [rsp+F0h] [rbp-10h] BYREF
  int v54; // [rsp+F8h] [rbp-8h]

  v2 = *a1;
  v3 = a2;
  if ( *a1 == 127 )
  {
    result = (LCID *)gpInvLocHashN;
    goto LABEL_30;
  }
  if ( v2 > 0xC00 )
  {
    if ( v2 == 4096 )
    {
      result = (LCID *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_38;
    }
    else if ( v2 != 5120 )
    {
      goto LABEL_19;
    }
    KeyHandle[0] = (HANDLE)11141120;
    KeyHandle[1] = ApiMessage;
    if ( RtlLcidToLocaleName(v2, (PUNICODE_STRING)KeyHandle, 0, 0) >= 0 )
    {
      result = (LCID *)GetNamedLocaleHashNode((_WORD *)KeyHandle[1], 0LL);
      if ( result )
        goto LABEL_38;
    }
LABEL_19:
    result = (LCID *)gpSysLocHashN;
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
      result = (LCID *)gpSysLocHashN;
    }
    if ( v2 != *result )
      goto LABEL_31;
    goto LABEL_30;
  }
  if ( v2 != 3072 && v2 && v2 != 1024 )
  {
    if ( v2 == 2048 )
    {
      result = (LCID *)gpSysLocHashN;
      if ( gpSysLocHashN )
        goto LABEL_38;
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
              gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
              if ( !gpSysLocHashN )
                gpSysLocHashN = gpInvLocHashN;
            }
          }
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        result = (LCID *)gpSysLocHashN;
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
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, a2);
    if ( !IsInteractiveUserProcess )
    {
      NlsCheckStaleCache(IsImpersonating, a2);
      goto LABEL_75;
    }
    if ( dword_1803B52F0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
      word_1803B52F6 = 1;
    if ( !word_1803B52F6 )
      goto LABEL_75;
    v13 = word_1803B52F4;
    if ( word_1803B52F4 != 3 )
    {
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      v13 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        if ( !word_1803B52F6 )
          goto LABEL_74;
        v13 = word_1803B52F4;
      }
    }
    word_1803B52F6 = 2;
    if ( v13 == 1 )
    {
      memset_0(ApiMessage, 0, 0x3B8uLL);
      CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
      v15 = CaptureBuffer;
      if ( CaptureBuffer )
      {
        CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
        v54 = 1660;
        v16 = CsrClientCallServer(ApiMessage, v15, (CSR_API_NUMBER)0x1001B, 0x10u);
        if ( v16 >= 0 )
          memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
        CsrFreeCaptureBuffer(v15);
      }
      else
      {
        v16 = -1073741801;
      }
      if ( word_1803B52F4 == 1 && v16 >= 0 )
      {
LABEL_57:
        if ( word_1803B4C78 == -1 )
        {
          qword_1803B4C70 = 0LL;
        }
        else
        {
          v18 = gpOneCustomHashNode;
          _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(word_1803B4C7A, 0LL));
          if ( !v18 && gpOneCustomHashNode )
            gpOneCustomHashNode = 0LL;
          if ( qword_1803B4C70 )
          {
LABEL_73:
            a2 = 0LL;
            _InterlockedCompareExchange16(&word_1803B52F6, 0, 2);
            if ( word_1803B52F4 != 3 )
LABEL_74:
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
LABEL_75:
            NlsCache = &gNlsProcessLocalCache;
LABEL_76:
            result = (LCID *)NlsCache[2];
            goto LABEL_30;
          }
        }
        v19 = gpSysLocHashN;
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
          v19 = gpSysLocHashN;
        }
        qword_1803B4C70 = v19;
        goto LABEL_73;
      }
    }
    Handle = 0LL;
    if ( gNlsProcessLocalCache )
    {
      Handle = gNlsProcessLocalCache;
LABEL_54:
      v17 = Handle;
      NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1);
      if ( word_1803B52F4 == 3 && v17 )
        NtClose(v17);
      goto LABEL_57;
    }
    KeyHandle[0] = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v29 = RtlOpenCurrentUser(0x2000000u, KeyHandle);
    }
    else
    {
      v39 = GlobalizationUserModelType - 2;
      if ( v39 )
      {
        if ( v39 != 1 )
        {
LABEL_123:
          SetLastError_0(0x3F1u);
          goto LABEL_54;
        }
        v49 = 0;
        v29 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, KeyHandle);
      }
      else
      {
        v29 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, KeyHandle);
      }
    }
    if ( v29 >= 0 )
    {
      ApiMessage[0] = 0;
      v30 = 512LL;
      v31 = ApiMessage;
      do
      {
        if ( !*v31 )
          break;
        ++v31;
        --v30;
      }
      while ( v30 );
      v32 = -2147024809;
      if ( v30 )
      {
        v33 = L"Control Panel\\International";
        v34 = 2147483646LL;
        v35 = &ApiMessage[512 - v30];
        do
        {
          if ( !v34 )
            break;
          if ( !*v33 )
            break;
          *v35++ = *v33++;
          --v34;
          --v30;
        }
        while ( v30 );
        v36 = v35 - 1;
        if ( v30 )
          v36 = v35;
        *v36 = 0;
        v32 = -2147024774;
        if ( v30 )
          v32 = 0;
      }
      if ( v32 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, ApiMessage);
        ObjectAttributes.RootDirectory = KeyHandle[0];
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition = 0;
        v42 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v42 < 0 )
          v42 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle[0] )
          NtClose(KeyHandle[0]);
        if ( v42 >= 0 )
        {
          v43 = Handle;
        }
        else
        {
          v43 = 0LL;
          Handle = 0LL;
        }
        if ( v42 >= 0 )
        {
          v44 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v43,
                          0LL);
          if ( v44 )
          {
            if ( Handle )
              NtClose(Handle);
            Handle = v44;
          }
          goto LABEL_54;
        }
      }
      else if ( KeyHandle[0] )
      {
        NtClose(KeyHandle[0]);
      }
    }
    goto LABEL_123;
  }
  NlsCache = 0LL;
  v37 = IsImpersonating - 1;
  if ( v37 )
  {
    if ( v37 != 1 )
      goto LABEL_76;
    if ( BasepIsSecureProcess )
      goto LABEL_75;
    v38 = 0;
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
        v38 = 1;
        *((_WORD *)Heap + 842) = 3;
        *((_WORD *)Heap + 843) = 1;
      }
      else
      {
        NlsCache = &gNlsProcessLocalCache;
      }
      NtCurrentTeb()->NlsCache = NlsCache;
    }
    if ( NlsCache == &gNlsProcessLocalCache || !v38 && *((_WORD *)NlsCache + 843) != 1 )
      goto LABEL_76;
    *((_WORD *)NlsCache + 843) = 1;
    UpdateNlsInfoCache(NlsCache, 0LL);
    result = (LCID *)NlsCache[2];
  }
  else
  {
    NlsTebCache = GetNlsTebCache(1LL, a2);
    NtCurrentTeb()->IsImpersonating = 2;
    result = *(LCID **)(NlsTebCache + 16);
  }
LABEL_30:
  if ( result )
    goto LABEL_38;
LABEL_31:
  v8 = *a1;
  v9 = ((unsigned __int8)v8 ^ (unsigned __int8)((v8 ^ (v8 >> 7)) >> 7)) & 0x7F;
  LocHashNodeFromSystemLocale = *((_QWORD *)P + v9);
  if ( LocHashNodeFromSystemLocale )
  {
    while ( *(_DWORD *)LocHashNodeFromSystemLocale != (_DWORD)v8 )
    {
      LocHashNodeFromSystemLocale = *(_QWORD *)(LocHashNodeFromSystemLocale + 88);
      if ( !LocHashNodeFromSystemLocale )
        goto LABEL_78;
    }
    goto LABEL_33;
  }
LABEL_78:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  LocHashNodeFromSystemLocale = *((_QWORD *)P + v9);
  if ( !LocHashNodeFromSystemLocale )
  {
LABEL_81:
    if ( (v8 & 0xFFF00000) == 0 && !BasepIsSecureProcess )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(v8);
      if ( WindowsLocaleData )
      {
        if ( (_WORD)v8 == 127 )
        {
          LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, (unsigned int)v8, v23, 0LL);
          goto LABEL_89;
        }
        v24 = WORD1(v8);
        if ( (v24 & 0xF) == 0 )
        {
          v25 = (WCHAR *)(qword_1803AFC90 + 2 + 2LL * *WindowsLocaleData);
LABEL_87:
          NamedLocaleHashNode = MakeNamedLocaleHashNode(v25, 0);
LABEL_88:
          LocHashNodeFromSystemLocale = NamedLocaleHashNode;
          goto LABEL_89;
        }
        v45 = WindowsLocaleData[54];
        v25 = (WCHAR *)qword_1803AFC90;
        if ( (_DWORD)v45 )
          v25 = (WCHAR *)(qword_1803AFC90
                        + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * (v45 + 2LL * (v24 & 0xF)) - 2)
                        + 2);
        if ( v25 && *v25 )
          goto LABEL_87;
      }
      else if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
             && ((unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
              || (unsigned int)CreateTransientLocales()) )
      {
        NamedLocaleHashNode = FindLocaleHashNode(v8);
        goto LABEL_88;
      }
    }
    LocHashNodeFromSystemLocale = 0LL;
    goto LABEL_89;
  }
  while ( *(_DWORD *)LocHashNodeFromSystemLocale != (_DWORD)v8 )
  {
    LocHashNodeFromSystemLocale = *(_QWORD *)(LocHashNodeFromSystemLocale + 88);
    if ( !LocHashNodeFromSystemLocale )
      goto LABEL_81;
  }
LABEL_89:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( !LocHashNodeFromSystemLocale )
  {
    result = 0LL;
LABEL_91:
    v27 = *a1;
    if ( (_DWORD)v27 != 4096 )
    {
      a2 = 1023LL;
      if ( (v27 & 0x3FF) != 0 )
        return result;
      v27 = (unsigned int)(v27 - 0x2000);
      if ( (unsigned int)v27 > 0x2C00 )
        return result;
    }
    result = (LCID *)GetCurrentNlsCache(v27, a2)[2];
LABEL_38:
    *a1 = *result;
    return result;
  }
LABEL_33:
  if ( v3 )
    return (LCID *)LocHashNodeFromSystemLocale;
  result = *(LCID **)(LocHashNodeFromSystemLocale + 104);
  if ( !result )
    goto LABEL_91;
  return result;
}
