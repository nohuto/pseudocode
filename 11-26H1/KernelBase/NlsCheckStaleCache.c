/*
 * XREFs of NlsCheckStaleCache @ 0x180024FF0
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     GetGlobalizationUserModelType @ 0x180025B18 (GetGlobalizationUserModelType.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall NlsCheckStaleCache(__int64 a1, __int64 a2)
{
  HANDLE v2; // rbx
  __int64 v3; // rsi
  int v4; // r13d
  const WCHAR *v5; // r14
  __int64 v6; // rdx
  __int16 v7; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v9; // rbx
  NTSTATUS v10; // edi
  HANDLE v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 i; // rdx
  int v15; // eax
  NTSTATUS v16; // eax
  WCHAR *v17; // rcx
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rdx
  const WCHAR *v21; // r8
  WCHAR *v22; // r9
  WCHAR *v23; // rdx
  int GlobalizationUserModelType; // eax
  NTSTATUS v25; // eax
  WCHAR *v26; // rax
  __int64 v27; // rdx
  WCHAR *v28; // r8
  WCHAR *v29; // rcx
  int v30; // eax
  NTSTATUS v31; // eax
  ULONG v32; // ecx
  HANDLE v33; // rax
  int v34; // eax
  NTSTATUS v35; // ebx
  HANDLE v36; // rcx
  void *v37; // rbx
  NTSTATUS v38; // ebx
  HANDLE v39; // rcx
  void *v40; // rbx
  HANDLE Handle; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD ObjectAttributes[7]; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR ApiMessage[32]; // [rsp+B8h] [rbp-50h] BYREF
  PVOID CapturedData; // [rsp+F8h] [rbp-10h] BYREF
  int v47; // [rsp+100h] [rbp-8h]

  v2 = gNlsProcessLocalCache;
  if ( !BasepIsSecureProcess )
  {
    v3 = 2147483646LL;
    v4 = -2147024774;
    v5 = L"Control Panel\\International";
    if ( gNlsProcessLocalCache )
    {
LABEL_5:
      if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
      {
        word_1803B52F6 = 1;
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
        {
          KeyHandle = 0LL;
          memset(&ObjectAttributes[1], 0, 44);
          DestinationString = 0LL;
          v31 = NtCreateEvent(&KeyHandle, 0x1F0003u, 0LL, SynchronizationEvent, 0);
          if ( v31 < 0 )
          {
            BaseSetLastNTError((unsigned int)v31);
            v33 = 0LL;
          }
          else
          {
            if ( v31 == 0x40000000 )
              v32 = 183;
            else
              v32 = 0;
            RtlSetLastWin32Error(v32);
            v33 = KeyHandle;
          }
          Event = v33;
        }
        if ( Event )
          NtNotifyChangeKey(v2, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
LABEL_7:
      if ( !word_1803B52F6 )
        return;
      v7 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v7 = word_1803B52F4;
        if ( word_1803B52F4 != 3 )
        {
          if ( !word_1803B52F6 )
          {
LABEL_36:
            RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
            return;
          }
          v7 = word_1803B52F4;
        }
      }
      word_1803B52F6 = 2;
      if ( v7 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v9 = CaptureBuffer;
        if ( CaptureBuffer )
        {
          CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
          v47 = 1660;
          v10 = CsrClientCallServer(ApiMessage, v9, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v10 >= 0 )
            memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v9);
        }
        else
        {
          v10 = -1073741801;
        }
        if ( word_1803B52F4 == 1 && v10 >= 0 )
        {
LABEL_19:
          if ( word_1803B4C78 == -1 )
          {
            qword_1803B4C70 = 0LL;
          }
          else
          {
            v12 = gpOneCustomHashNode;
            _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(word_1803B4C7A, 0LL));
            if ( !v12 && gpOneCustomHashNode )
              gpOneCustomHashNode = 0LL;
            if ( qword_1803B4C70 )
            {
LABEL_35:
              _InterlockedCompareExchange16(&word_1803B52F6, 0, 2);
              if ( word_1803B52F4 == 3 )
                return;
              goto LABEL_36;
            }
          }
          v13 = gpSysLocHashN;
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
            v13 = gpSysLocHashN;
          }
          qword_1803B4C70 = v13;
          goto LABEL_35;
        }
      }
      Handle = 0LL;
      if ( gNlsProcessLocalCache )
      {
        Handle = gNlsProcessLocalCache;
LABEL_16:
        v11 = Handle;
        NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1);
        if ( word_1803B52F4 == 3 && v11 )
          NtClose(v11);
        goto LABEL_19;
      }
      KeyHandle = 0LL;
      LODWORD(ObjectAttributes[0]) = 0;
      memset(&ObjectAttributes[1], 0, 44);
      DestinationString = 0LL;
      GlobalizationUserModelType = GetGlobalizationUserModelType(0LL, v6);
      if ( GlobalizationUserModelType == 1 )
      {
        v25 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      }
      else
      {
        v34 = GlobalizationUserModelType - 2;
        if ( v34 )
        {
          if ( v34 != 1 )
          {
LABEL_82:
            SetLastError_0(0x3F1u);
            goto LABEL_16;
          }
          HIDWORD(ObjectAttributes[0]) = 0;
          v25 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        }
        else
        {
          v25 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        }
      }
      if ( v25 >= 0 )
      {
        ApiMessage[0] = 0;
        v26 = ApiMessage;
        v27 = 512LL;
        do
        {
          if ( !*v26 )
            break;
          ++v26;
          --v27;
        }
        while ( v27 );
        if ( v27 )
        {
          v28 = &ApiMessage[512 - v27];
          do
          {
            if ( !v3 )
              break;
            if ( !*v5 )
              break;
            *v28++ = *v5++;
            --v3;
            --v27;
          }
          while ( v27 );
          v29 = v28 - 1;
          if ( v27 )
          {
            v29 = v28;
            v4 = 0;
          }
          *v29 = 0;
        }
        else
        {
          v4 = -2147024809;
        }
        if ( v4 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, ApiMessage);
          ObjectAttributes[2] = KeyHandle;
          LODWORD(ObjectAttributes[1]) = 48;
          ObjectAttributes[3] = &DestinationString;
          LODWORD(ObjectAttributes[4]) = 64;
          *(_OWORD *)&ObjectAttributes[5] = 0LL;
          LODWORD(ObjectAttributes[0]) = 0;
          v38 = NtOpenKey(&Handle, 0x20019u, (POBJECT_ATTRIBUTES)&ObjectAttributes[1]);
          if ( v38 < 0 )
            v38 = NtCreateKey(
                    &Handle,
                    0x20019u,
                    (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                    0,
                    0LL,
                    0,
                    (PULONG)ObjectAttributes);
          if ( KeyHandle )
            NtClose(KeyHandle);
          if ( v38 >= 0 )
          {
            v39 = Handle;
          }
          else
          {
            v39 = 0LL;
            Handle = 0LL;
          }
          if ( v38 >= 0 )
          {
            v40 = (void *)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&gNlsProcessLocalCache,
                            (signed __int64)v39,
                            0LL);
            if ( v40 )
            {
              if ( Handle )
                NtClose(Handle);
              Handle = v40;
            }
            goto LABEL_16;
          }
        }
        else if ( KeyHandle )
        {
          NtClose(KeyHandle);
        }
      }
      goto LABEL_82;
    }
    Handle = 0LL;
    KeyHandle = 0LL;
    LODWORD(ObjectAttributes[0]) = 0;
    memset(&ObjectAttributes[1], 0, 44);
    DestinationString = 0LL;
    v15 = GetGlobalizationUserModelType(0LL, a2);
    if ( v15 == 1 )
    {
      v16 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v30 = v15 - 2;
      if ( v30 )
      {
        if ( v30 != 1 )
          goto LABEL_64;
        HIDWORD(ObjectAttributes[0]) = 0;
        v16 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v16 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v16 >= 0 )
    {
      ApiMessage[0] = 0;
      v17 = ApiMessage;
      v18 = 512LL;
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v18;
      }
      while ( v18 );
      v19 = -2147024809;
      if ( v18 )
      {
        v20 = 2147483646LL;
        v21 = L"Control Panel\\International";
        v22 = &ApiMessage[512 - v18];
        do
        {
          if ( !v20 )
            break;
          if ( !*v21 )
            break;
          *v22++ = *v21++;
          --v20;
          --v18;
        }
        while ( v18 );
        v23 = v22 - 1;
        if ( v18 )
          v23 = v22;
        *v23 = 0;
        v19 = -2147024774;
        if ( v18 )
          v19 = 0;
      }
      if ( v19 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, ApiMessage);
        ObjectAttributes[2] = KeyHandle;
        LODWORD(ObjectAttributes[1]) = 48;
        ObjectAttributes[3] = &DestinationString;
        LODWORD(ObjectAttributes[4]) = 64;
        *(_OWORD *)&ObjectAttributes[5] = 0LL;
        LODWORD(ObjectAttributes[0]) = 0;
        v35 = NtOpenKey(&Handle, 0x20019u, (POBJECT_ATTRIBUTES)&ObjectAttributes[1]);
        if ( v35 < 0 )
          v35 = NtCreateKey(
                  &Handle,
                  0x20019u,
                  (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                  0,
                  0LL,
                  0,
                  (PULONG)ObjectAttributes);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v35 >= 0 )
        {
          v36 = Handle;
        }
        else
        {
          v36 = 0LL;
          Handle = 0LL;
        }
        if ( v35 >= 0 )
        {
          v37 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v36,
                          0LL);
          if ( v37 )
          {
            if ( Handle )
              NtClose(Handle);
            Handle = v37;
          }
LABEL_4:
          v2 = Handle;
          if ( !Handle )
            goto LABEL_7;
          goto LABEL_5;
        }
      }
      else if ( KeyHandle )
      {
        NtClose(KeyHandle);
      }
    }
LABEL_64:
    SetLastError_0(0x3F1u);
    goto LABEL_4;
  }
}
