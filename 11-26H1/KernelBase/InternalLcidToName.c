/*
 * XREFs of InternalLcidToName @ 0x180036150
 * Callers:
 *     StrCmpNIW @ 0x180012120 (StrCmpNIW.c)
 *     StrCmpLogicalW @ 0x180012310 (StrCmpLogicalW.c)
 *     StrCmpNW @ 0x1800123F0 (StrCmpNW.c)
 *     StrCmpW @ 0x180013160 (StrCmpW.c)
 *     StrStrW @ 0x1800132F0 (StrStrW.c)
 *     StrChrIA @ 0x18001A5E0 (StrChrIA.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     LCMapStringA @ 0x1800832D0 (LCMapStringA.c)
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

__int64 __fastcall InternalLcidToName(__int64 lcid, __int64 a2)
{
  unsigned __int64 v2; // rdi
  int v3; // r12d
  _QWORD *NamedLocaleHashNode; // rbx
  __int64 k; // rdx
  __int64 v6; // rsi
  __int64 IsImpersonating; // rcx
  int v9; // ebx
  __int16 v10; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v12; // rbx
  NTSTATUS v13; // r15d
  HANDLE v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 j; // rdx
  HANDLE *NlsCache; // rbx
  __int64 i; // rdx
  unsigned int *WindowsLocaleData; // rcx
  __int64 v21; // r8
  WCHAR *v22; // rcx
  __int64 LocaleHashNode; // rax
  int GlobalizationUserModelType; // eax
  NTSTATUS v25; // eax
  __int64 v26; // rdx
  WCHAR *v27; // rax
  int v28; // ecx
  const WCHAR *v29; // r8
  __int64 v30; // rcx
  WCHAR *v31; // r9
  WCHAR *v32; // rcx
  int v33; // r15d
  int v34; // eax
  HANDLE *v35; // rax
  HANDLE *Heap; // rax
  NTSTATUS v37; // ebx
  HANDLE v38; // rcx
  void *v39; // rbx
  __int64 v40; // rax
  PSID *v41; // rsi
  ULONG ReturnLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v45; // [rsp+60h] [rbp-A0h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-58h]
  WCHAR ApiMessage[32]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID CapturedData; // [rsp+F0h] [rbp-10h] BYREF
  int v51; // [rsp+F8h] [rbp-8h]

  v2 = (unsigned int)lcid;
  v3 = a2;
  if ( (_DWORD)lcid == 127 )
  {
    NamedLocaleHashNode = (_QWORD *)gpInvLocHashN;
    goto LABEL_18;
  }
  if ( (unsigned int)lcid <= 0xC00 )
  {
    if ( (_DWORD)lcid != 3072 && (_DWORD)lcid && (_DWORD)lcid != 1024 )
    {
      if ( (_DWORD)lcid == 2048 )
      {
        NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
        if ( gpSysLocHashN )
          return NamedLocaleHashNode[4];
        if ( !BasepIsSecureProcess )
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
          NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
        }
LABEL_18:
        if ( !NamedLocaleHashNode )
          goto LABEL_19;
        return NamedLocaleHashNode[4];
      }
      goto LABEL_7;
    }
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      NlsCache = 0LL;
      lcid = (unsigned int)(IsImpersonating - 1);
      if ( !(_DWORD)lcid )
      {
        if ( BasepIsSecureProcess )
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        else
        {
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
            }
            else
            {
              NlsCache = &gNlsProcessLocalCache;
            }
            NtCurrentTeb()->NlsCache = NlsCache;
          }
          if ( NlsCache != &gNlsProcessLocalCache )
          {
            *((_WORD *)NlsCache + 843) = 1;
            UpdateNlsInfoCache(NlsCache, 0LL);
          }
        }
        NtCurrentTeb()->IsImpersonating = 2;
        goto LABEL_64;
      }
      if ( (_DWORD)lcid != 1 )
      {
LABEL_64:
        NamedLocaleHashNode = NlsCache[2];
        goto LABEL_18;
      }
      if ( !BasepIsSecureProcess )
      {
        v33 = 0;
        NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
        if ( !NlsCache )
        {
          v35 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
          NlsCache = v35;
          if ( v35 )
          {
            *v35 = 0LL;
            v35[1] = 0LL;
            v35[2] = 0LL;
            v33 = 1;
            *((_WORD *)v35 + 842) = 3;
            *((_WORD *)v35 + 843) = 1;
          }
          else
          {
            NlsCache = &gNlsProcessLocalCache;
          }
          NtCurrentTeb()->NlsCache = NlsCache;
        }
        if ( NlsCache != &gNlsProcessLocalCache && (v33 || *((_WORD *)NlsCache + 843) == 1) )
        {
          *((_WORD *)NlsCache + 843) = 1;
          UpdateNlsInfoCache(NlsCache, 0LL);
        }
        goto LABEL_64;
      }
      goto LABEL_63;
    }
    v9 = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
    {
      v9 = 0;
      v48 = 0LL;
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      ReturnLength = 0;
      if ( !BasepIsSecureProcess
        && NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFCLL,
             TokenStatistics,
             &ObjectAttributes,
             0x38u,
             &ReturnLength) >= 0 )
      {
        IsImpersonating = gpServerNlsUserInfo;
        if ( *(HANDLE *)(gpServerNlsUserInfo + 1580) == ObjectAttributes.RootDirectory )
        {
          v9 = 1;
          gInteractiveLogonUserProcess = 1;
          word_1803B52F4 = 1;
          goto LABEL_30;
        }
        v41 = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
        if ( v41 )
        {
          if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, v41, 0x54u, &ReturnLength) >= 0 )
            v9 = RtlEqualSid(*v41, (PSID)(gpServerNlsUserInfo + 1588)) != 0;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
        }
      }
      gInteractiveLogonUserProcess = v9;
      if ( v9 )
        word_1803B52F4 = 1;
      else
        word_1803B52F4 = 20;
    }
LABEL_30:
    if ( !v9 )
    {
      NlsCheckStaleCache(IsImpersonating, a2);
      goto LABEL_63;
    }
    lcid = *(unsigned int *)(gpServerNlsUserInfo + 1656);
    if ( dword_1803B52F0 != (_DWORD)lcid )
      word_1803B52F6 = 1;
    if ( !word_1803B52F6 )
      goto LABEL_63;
    v10 = word_1803B52F4;
    if ( word_1803B52F4 != 3 )
    {
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      v10 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        if ( !word_1803B52F6 )
          goto LABEL_62;
        v10 = word_1803B52F4;
      }
    }
    word_1803B52F6 = 2;
    if ( v10 == 1 )
    {
      memset_0(ApiMessage, 0, 0x3B8uLL);
      CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
      v12 = CaptureBuffer;
      if ( CaptureBuffer )
      {
        CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
        v51 = 1660;
        v13 = CsrClientCallServer(ApiMessage, v12, (CSR_API_NUMBER)0x1001B, 0x10u);
        if ( v13 >= 0 )
          memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
        CsrFreeCaptureBuffer(v12);
      }
      else
      {
        v13 = -1073741801;
      }
      if ( word_1803B52F4 == 1 && v13 >= 0 )
      {
LABEL_45:
        if ( word_1803B4C78 == -1 )
        {
          qword_1803B4C70 = 0LL;
        }
        else
        {
          v15 = gpOneCustomHashNode;
          _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(word_1803B4C7A, 0LL));
          if ( !v15 && gpOneCustomHashNode )
            gpOneCustomHashNode = 0LL;
          if ( qword_1803B4C70 )
          {
LABEL_61:
            a2 = 0LL;
            _InterlockedCompareExchange16(&word_1803B52F6, 0, 2);
            if ( word_1803B52F4 != 3 )
LABEL_62:
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
LABEL_63:
            NlsCache = &gNlsProcessLocalCache;
            goto LABEL_64;
          }
        }
        v16 = gpSysLocHashN;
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
          v16 = gpSysLocHashN;
        }
        qword_1803B4C70 = v16;
        goto LABEL_61;
      }
    }
    Handle = 0LL;
    if ( gNlsProcessLocalCache )
    {
      Handle = gNlsProcessLocalCache;
LABEL_42:
      v14 = Handle;
      NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1);
      if ( word_1803B52F4 == 3 && v14 )
        NtClose(v14);
      goto LABEL_45;
    }
    KeyHandle[0] = 0LL;
    ReturnLength = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v25 = RtlOpenCurrentUser(0x2000000u, KeyHandle);
    }
    else
    {
      v34 = GlobalizationUserModelType - 2;
      if ( v34 )
      {
        if ( v34 != 1 )
        {
LABEL_121:
          SetLastError_0(0x3F1u);
          goto LABEL_42;
        }
        v45 = 0;
        v25 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, KeyHandle);
      }
      else
      {
        v25 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, KeyHandle);
      }
    }
    if ( v25 >= 0 )
    {
      ApiMessage[0] = 0;
      v26 = 512LL;
      v27 = ApiMessage;
      do
      {
        if ( !*v27 )
          break;
        ++v27;
        --v26;
      }
      while ( v26 );
      v28 = -2147024809;
      if ( v26 )
      {
        v29 = L"Control Panel\\International";
        v30 = 2147483646LL;
        v31 = &ApiMessage[512 - v26];
        do
        {
          if ( !v30 )
            break;
          if ( !*v29 )
            break;
          *v31++ = *v29++;
          --v30;
          --v26;
        }
        while ( v26 );
        v32 = v31 - 1;
        if ( v26 )
          v32 = v31;
        *v32 = 0;
        v28 = -2147024774;
        if ( v26 )
          v28 = 0;
      }
      if ( v28 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, ApiMessage);
        ObjectAttributes.RootDirectory = KeyHandle[0];
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        ReturnLength = 0;
        v37 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v37 < 0 )
          v37 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &ReturnLength);
        if ( KeyHandle[0] )
          NtClose(KeyHandle[0]);
        if ( v37 >= 0 )
        {
          v38 = Handle;
        }
        else
        {
          v38 = 0LL;
          Handle = 0LL;
        }
        if ( v37 >= 0 )
        {
          v39 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v38,
                          0LL);
          if ( v39 )
          {
            if ( Handle )
              NtClose(Handle);
            Handle = v39;
          }
          goto LABEL_42;
        }
      }
      else if ( KeyHandle[0] )
      {
        NtClose(KeyHandle[0]);
      }
    }
    goto LABEL_121;
  }
  if ( (_DWORD)lcid == 4096 )
  {
    NamedLocaleHashNode = (_QWORD *)gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      return NamedLocaleHashNode[4];
  }
  else if ( (_DWORD)lcid != 5120 )
  {
    goto LABEL_7;
  }
  KeyHandle[0] = (HANDLE)11141120;
  KeyHandle[1] = ApiMessage;
  if ( RtlLcidToLocaleName(lcid, (PUNICODE_STRING)KeyHandle, 0, 0) >= 0 )
  {
    NamedLocaleHashNode = (_QWORD *)GetNamedLocaleHashNode((_WORD *)KeyHandle[1], 0LL);
    if ( NamedLocaleHashNode )
      return NamedLocaleHashNode[4];
  }
LABEL_7:
  NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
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
    NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
  }
  if ( (_DWORD)v2 == *(_DWORD *)NamedLocaleHashNode )
    goto LABEL_18;
LABEL_19:
  v6 = ((unsigned __int8)v2 ^ (unsigned __int8)((v2 ^ (v2 >> 7)) >> 7)) & 0x7F;
  NamedLocaleHashNode = (_QWORD *)*((_QWORD *)P + v6);
  if ( !NamedLocaleHashNode )
  {
LABEL_76:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = (_QWORD *)*((_QWORD *)P + v6);
    if ( NamedLocaleHashNode )
    {
      while ( *(_DWORD *)NamedLocaleHashNode != (_DWORD)v2 )
      {
        NamedLocaleHashNode = (_QWORD *)NamedLocaleHashNode[11];
        if ( !NamedLocaleHashNode )
          goto LABEL_79;
      }
LABEL_87:
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !NamedLocaleHashNode )
        goto LABEL_88;
      goto LABEL_21;
    }
LABEL_79:
    if ( (v2 & 0xFFF00000) == 0 && !BasepIsSecureProcess )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned int)v2);
      if ( WindowsLocaleData )
      {
        if ( (_WORD)v2 == 127 )
        {
          NamedLocaleHashNode = (_QWORD *)MakeLocHashNodeFromSystemLocale(WindowsLocaleData, (unsigned int)v2, v21, 0LL);
          goto LABEL_87;
        }
        if ( (v2 & 0xF0000) == 0 )
        {
          v22 = (WCHAR *)(qword_1803AFC90 + 2 + 2LL * *WindowsLocaleData);
LABEL_85:
          LocaleHashNode = MakeNamedLocaleHashNode(v22, 0);
LABEL_86:
          NamedLocaleHashNode = (_QWORD *)LocaleHashNode;
          goto LABEL_87;
        }
        v40 = WindowsLocaleData[54];
        v22 = (WCHAR *)qword_1803AFC90;
        if ( (_DWORD)v40 )
          v22 = (WCHAR *)(qword_1803AFC90
                        + 2LL * *(unsigned int *)(qword_1803AFC90 + 2 * (v40 + 2LL * (BYTE2(v2) & 0xF)) - 2)
                        + 2);
        if ( v22 && *v22 )
          goto LABEL_85;
      }
      else if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
             && ((unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
              || (unsigned int)CreateTransientLocales()) )
      {
        LocaleHashNode = FindLocaleHashNode(v2);
        goto LABEL_86;
      }
    }
    NamedLocaleHashNode = 0LL;
    goto LABEL_87;
  }
  while ( *(_DWORD *)NamedLocaleHashNode != (_DWORD)v2 )
  {
    NamedLocaleHashNode = (_QWORD *)NamedLocaleHashNode[11];
    if ( !NamedLocaleHashNode )
      goto LABEL_76;
  }
LABEL_21:
  if ( v3 )
    return NamedLocaleHashNode[4];
  NamedLocaleHashNode = (_QWORD *)NamedLocaleHashNode[13];
  if ( NamedLocaleHashNode )
    return NamedLocaleHashNode[4];
LABEL_88:
  if ( (_DWORD)v2 == 4096 || (v2 & 0x3FF) == 0 && (unsigned int)(v2 - 0x2000) <= 0x2C00 )
    NamedLocaleHashNode = GetCurrentNlsCache(lcid, a2)[2];
  if ( NamedLocaleHashNode )
    return NamedLocaleHashNode[4];
  return 0LL;
}
