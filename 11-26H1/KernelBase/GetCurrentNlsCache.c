/*
 * XREFs of GetCurrentNlsCache @ 0x180023600
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     ChrCmpIA @ 0x180011130 (ChrCmpIA.c)
 *     lstrcmpW @ 0x1800116C0 (lstrcmpW.c)
 *     lstrcmpiA @ 0x180011C10 (lstrcmpiA.c)
 *     StrCmpNIW @ 0x180012120 (StrCmpNIW.c)
 *     StrCmpNW @ 0x1800123F0 (StrCmpNW.c)
 *     StrChrIW @ 0x180012C20 (StrChrIW.c)
 *     SetThreadLocale @ 0x180013070 (SetThreadLocale.c)
 *     StrCmpW @ 0x180013160 (StrCmpW.c)
 *     StrStrW @ 0x1800132F0 (StrStrW.c)
 *     FindNLSString @ 0x1800134C0 (FindNLSString.c)
 *     LCMapStringW @ 0x18001E7C0 (LCMapStringW.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     lstrcmpiW @ 0x180023100 (lstrcmpiW.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x1800285C0 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     StrCmpIW @ 0x180031EA0 (StrCmpIW.c)
 *     ChrCmpIW @ 0x180032140 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetUserOverrideWord @ 0x18003B0B0 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x18003BD80 (GetUserOverrideString.c)
 *     EnumDateTime @ 0x180081708 (EnumDateTime.c)
 *     NlsIsUserDefaultLocale @ 0x180082DD0 (NlsIsUserDefaultLocale.c)
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     GetCalendarInfoWorker @ 0x180084160 (GetCalendarInfoWorker.c)
 *     IsValidCalendarType @ 0x180084ED4 (IsValidCalendarType.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x180085280 (GetLocaleInfoW.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 *     GetUserDefaultLCID @ 0x18008B320 (GetUserDefaultLCID.c)
 *     NlsUpdateLocale @ 0x18008D9E0 (NlsUpdateLocale.c)
 *     NlsClearUserOverrides @ 0x18008DB68 (NlsClearUserOverrides.c)
 *     SetUserInfo @ 0x18008F344 (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x18008FBE0 (SetUserOverrideSparse.c)
 *     LCIDToLocaleName @ 0x180095370 (LCIDToLocaleName.c)
 *     IsIcuSortingDefaultEnabled @ 0x1800BDC50 (IsIcuSortingDefaultEnabled.c)
 *     ResolveLocaleName @ 0x1800BDDA0 (ResolveLocaleName.c)
 *     DoFormatNumber @ 0x1800C5CA8 (DoFormatNumber.c)
 *     GetNumberFormatWorker @ 0x1800C5FE0 (GetNumberFormatWorker.c)
 *     LocaleNameToLCID @ 0x1800CAE40 (LocaleNameToLCID.c)
 *     GetUserDefaultLocaleName @ 0x1800E5020 (GetUserDefaultLocaleName.c)
 *     GetUserDefaultCalendarId @ 0x1800E804C (GetUserDefaultCalendarId.c)
 *     GetNLSVersion @ 0x1800FCBD0 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x1800FCC40 (GetNLSVersionEx.c)
 *     NlsSetUserLocale @ 0x180128870 (NlsSetUserLocale.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     GetGlobalizationUserModelType @ 0x180025B18 (GetGlobalizationUserModelType.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HANDLE *__fastcall GetCurrentNlsCache(__int64 a1, __int64 a2)
{
  int v2; // esi
  ULONG IsImpersonating; // ecx
  int v4; // ebx
  __int16 v5; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v7; // rbx
  NTSTATUS v8; // r14d
  HANDLE v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 i; // rdx
  HANDLE *result; // rax
  int GlobalizationUserModelType; // eax
  NTSTATUS v15; // eax
  __int64 v16; // rax
  WCHAR *v17; // rcx
  const WCHAR *v18; // rdi
  __int64 v19; // rbx
  WCHAR *v20; // rdx
  WCHAR *v21; // rcx
  int v22; // r13d
  HANDLE v23; // r14
  const WCHAR *v24; // rdi
  __int64 v25; // rbx
  int v26; // r13d
  __int64 v27; // rdx
  __int16 v28; // ax
  struct _CSR_CAPTURE_BUFFER *v29; // rax
  struct _CSR_CAPTURE_BUFFER *v30; // r13
  NTSTATUS v31; // r14d
  HANDLE v32; // rbx
  __int64 v33; // rbx
  __int64 j; // rdx
  ULONG v35; // ecx
  int v36; // eax
  NTSTATUS v37; // eax
  WCHAR *v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  const WCHAR *v42; // r8
  WCHAR *v43; // r9
  WCHAR *v44; // rax
  int v45; // eax
  NTSTATUS v46; // eax
  __int64 v47; // rcx
  WCHAR *v48; // rax
  WCHAR *v49; // rdx
  WCHAR *v50; // rax
  HANDLE *NlsCache; // rdi
  int v52; // eax
  HANDLE *v53; // rdi
  int v54; // eax
  NTSTATUS v55; // eax
  ULONG v56; // ecx
  HANDLE v57; // rax
  int v58; // eax
  HANDLE *v59; // rax
  HANDLE *v60; // rax
  NTSTATUS v61; // ebx
  HANDLE v62; // rcx
  void *v63; // rbx
  NTSTATUS v64; // r14d
  HANDLE v65; // rcx
  void *v66; // r14
  NTSTATUS v67; // ebx
  HANDLE v68; // rcx
  void *v69; // rbx
  PSID *Heap; // rdi
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Disposition; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  int v74; // [rsp+68h] [rbp-98h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-50h]
  WCHAR ApiMessage[32]; // [rsp+C0h] [rbp-40h] BYREF
  PVOID CapturedData; // [rsp+100h] [rbp+0h] BYREF
  int v80; // [rsp+108h] [rbp+8h]

  v2 = 0;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !IsImpersonating )
  {
    v4 = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess != -1 )
      goto LABEL_3;
    Disposition = 0;
    v4 = 0;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    v77 = 0LL;
    if ( !BasepIsSecureProcess
      && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, &ObjectAttributes, 0x38u, &Disposition) >= 0 )
    {
      if ( *(HANDLE *)(gpServerNlsUserInfo + 1580) == ObjectAttributes.RootDirectory )
      {
        v4 = 1;
        gInteractiveLogonUserProcess = 1;
        word_1803B52F4 = 1;
        goto LABEL_3;
      }
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
      if ( Heap )
      {
        if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Heap, 0x54u, &Disposition) >= 0 )
          v4 = RtlEqualSid(*Heap, (PSID)(gpServerNlsUserInfo + 1588)) != 0;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
    }
    gInteractiveLogonUserProcess = v4;
    if ( v4 )
      word_1803B52F4 = 1;
    else
      word_1803B52F4 = 20;
LABEL_3:
    if ( v4 )
    {
      if ( dword_1803B52F0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1803B52F6 = 1;
      if ( !word_1803B52F6 )
        return &gNlsProcessLocalCache;
      v5 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v5 = word_1803B52F4;
        if ( word_1803B52F4 != 3 )
        {
          if ( !word_1803B52F6 )
            goto LABEL_35;
          v5 = word_1803B52F4;
        }
      }
      word_1803B52F6 = 2;
      if ( v5 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v7 = CaptureBuffer;
        if ( CaptureBuffer )
        {
          CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
          v80 = 1660;
          v8 = CsrClientCallServer(ApiMessage, v7, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v8 >= 0 )
            memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v7);
        }
        else
        {
          v8 = -1073741801;
        }
        if ( word_1803B52F4 == 1 && v8 >= 0 )
          goto LABEL_18;
      }
      Handle = 0LL;
      if ( gNlsProcessLocalCache )
      {
        Handle = gNlsProcessLocalCache;
LABEL_15:
        v9 = Handle;
        NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1LL);
        if ( word_1803B52F4 == 3 && v9 )
          NtClose(v9);
LABEL_18:
        if ( word_1803B4C78 == -1 )
        {
          qword_1803B4C70 = 0LL;
LABEL_23:
          v11 = gpSysLocHashN;
          if ( gpSysLocHashN || BasepIsSecureProcess )
            goto LABEL_33;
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
LABEL_32:
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v11 = gpSysLocHashN;
LABEL_33:
          qword_1803B4C70 = v11;
          goto LABEL_34;
        }
        v10 = gpOneCustomHashNode;
        _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(word_1803B4C7A, 0LL));
        if ( !v10 && gpOneCustomHashNode )
          gpOneCustomHashNode = 0LL;
        if ( !qword_1803B4C70 )
          goto LABEL_23;
LABEL_34:
        _InterlockedCompareExchange16(&word_1803B52F6, 0, 2);
        if ( word_1803B52F4 == 3 )
          return &gNlsProcessLocalCache;
LABEL_35:
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        return &gNlsProcessLocalCache;
      }
      KeyHandle = 0LL;
      Disposition = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      GlobalizationUserModelType = GetGlobalizationUserModelType(0LL, a2);
      if ( GlobalizationUserModelType == 1 )
      {
        v15 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      }
      else
      {
        v52 = GlobalizationUserModelType - 2;
        if ( v52 )
        {
          if ( v52 != 1 )
          {
LABEL_62:
            SetLastError_0(0x3F1u);
            goto LABEL_15;
          }
          v74 = 0;
          v15 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        }
        else
        {
          v15 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        }
      }
      if ( v15 >= 0 )
      {
        ApiMessage[0] = 0;
        v16 = 512LL;
        v17 = ApiMessage;
        do
        {
          if ( !*v17 )
            break;
          ++v17;
          --v16;
        }
        while ( v16 );
        if ( v16 )
        {
          v18 = L"Control Panel\\International";
          v19 = 2147483646LL;
          v20 = &ApiMessage[512 - v16];
          do
          {
            if ( !v19 )
              break;
            if ( !*v18 )
              break;
            *v20++ = *v18++;
            --v19;
            --v16;
          }
          while ( v16 );
          v21 = v20 - 1;
          v22 = -2147024774;
          if ( v16 )
          {
            v21 = v20;
            v22 = 0;
          }
          *v21 = 0;
        }
        else
        {
          v22 = -2147024809;
        }
        if ( v22 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, ApiMessage);
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition = 0;
          v61 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
          if ( v61 < 0 )
            v61 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
          if ( KeyHandle )
            NtClose(KeyHandle);
          if ( v61 >= 0 )
          {
            v62 = Handle;
          }
          else
          {
            v62 = 0LL;
            Handle = 0LL;
          }
          if ( v61 >= 0 )
          {
            v63 = (void *)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&gNlsProcessLocalCache,
                            (signed __int64)v62,
                            0LL);
            if ( v63 )
            {
              if ( Handle )
                NtClose(Handle);
              Handle = v63;
            }
            goto LABEL_15;
          }
        }
        else if ( KeyHandle )
        {
          NtClose(KeyHandle);
        }
      }
      goto LABEL_62;
    }
    v23 = gNlsProcessLocalCache;
    if ( BasepIsSecureProcess )
      return &gNlsProcessLocalCache;
    v24 = L"Control Panel\\International";
    v25 = 2147483646LL;
    v26 = -2147024809;
    if ( gNlsProcessLocalCache )
    {
LABEL_67:
      if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
      {
        word_1803B52F6 = 1;
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
        {
          KeyHandle = 0LL;
          memset(&ObjectAttributes, 0, 44);
          DestinationString = 0LL;
          v55 = NtCreateEvent(&KeyHandle, 0x1F0003u, 0LL, SynchronizationEvent, 0);
          if ( v55 < 0 )
          {
            BaseSetLastNTError((unsigned int)v55);
            v57 = 0LL;
          }
          else
          {
            if ( v55 == 0x40000000 )
              v56 = 183;
            else
              v56 = 0;
            RtlSetLastWin32Error(v56);
            v57 = KeyHandle;
          }
          Event = v57;
        }
        if ( Event )
          NtNotifyChangeKey(v23, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
LABEL_69:
      if ( !word_1803B52F6 )
        return &gNlsProcessLocalCache;
      v28 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v28 = word_1803B52F4;
        if ( word_1803B52F4 != 3 )
        {
          if ( !word_1803B52F6 )
            goto LABEL_35;
          v28 = word_1803B52F4;
        }
      }
      word_1803B52F6 = 2;
      if ( v28 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        v29 = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v30 = v29;
        if ( v29 )
        {
          CsrCaptureMessageBuffer(v29, 0LL, 0x67Cu, &CapturedData);
          v80 = 1660;
          v31 = CsrClientCallServer(ApiMessage, v30, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v31 >= 0 )
            memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v30);
        }
        else
        {
          v31 = -1073741801;
        }
        if ( word_1803B52F4 == 1 && v31 >= 0 )
        {
LABEL_82:
          if ( word_1803B4C78 == -1 )
          {
            qword_1803B4C70 = 0LL;
          }
          else
          {
            v33 = gpOneCustomHashNode;
            _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(word_1803B4C7A, 0LL));
            if ( !v33 && gpOneCustomHashNode )
              gpOneCustomHashNode = 0LL;
            if ( qword_1803B4C70 )
              goto LABEL_34;
          }
          v11 = gpSysLocHashN;
          if ( gpSysLocHashN || BasepIsSecureProcess )
            goto LABEL_33;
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
          goto LABEL_32;
        }
        v26 = -2147024809;
      }
      Handle = 0LL;
      if ( gNlsProcessLocalCache )
      {
        Handle = gNlsProcessLocalCache;
LABEL_79:
        v32 = Handle;
        NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1LL);
        if ( word_1803B52F4 == 3 && v32 )
          NtClose(v32);
        goto LABEL_82;
      }
      KeyHandle = 0LL;
      Disposition = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      v45 = GetGlobalizationUserModelType(0LL, v27);
      if ( v45 == 1 )
      {
        v46 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      }
      else
      {
        v58 = v45 - 2;
        if ( v58 )
        {
          if ( v58 != 1 )
          {
LABEL_145:
            SetLastError_0(0x3F1u);
            goto LABEL_79;
          }
          v74 = 0;
          v46 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        }
        else
        {
          v46 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        }
      }
      if ( v46 >= 0 )
      {
        ApiMessage[0] = 0;
        v47 = 512LL;
        v48 = ApiMessage;
        do
        {
          if ( !*v48 )
            break;
          ++v48;
          --v47;
        }
        while ( v47 );
        if ( v47 )
        {
          v49 = &ApiMessage[512 - v47];
          do
          {
            if ( !v25 )
              break;
            if ( !*v24 )
              break;
            *v49++ = *v24++;
            --v25;
            --v47;
          }
          while ( v47 );
          v50 = v49 - 1;
          v26 = -2147024774;
          if ( v47 )
          {
            v50 = v49;
            v26 = 0;
          }
          *v50 = 0;
        }
        if ( v26 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, ApiMessage);
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition = 0;
          v67 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
          if ( v67 < 0 )
            v67 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
          if ( KeyHandle )
            NtClose(KeyHandle);
          if ( v67 >= 0 )
          {
            v68 = Handle;
          }
          else
          {
            v68 = 0LL;
            Handle = 0LL;
          }
          if ( v67 >= 0 )
          {
            v69 = (void *)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&gNlsProcessLocalCache,
                            (signed __int64)v68,
                            0LL);
            if ( v69 )
            {
              if ( Handle )
                NtClose(Handle);
              Handle = v69;
            }
            goto LABEL_79;
          }
        }
        else if ( KeyHandle )
        {
          NtClose(KeyHandle);
        }
      }
      goto LABEL_145;
    }
    Handle = 0LL;
    KeyHandle = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    v36 = GetGlobalizationUserModelType(0LL, a2);
    if ( v36 == 1 )
    {
      v37 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v54 = v36 - 2;
      if ( v54 )
      {
        if ( v54 != 1 )
          goto LABEL_125;
        v74 = 0;
        v37 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v37 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v37 >= 0 )
    {
      ApiMessage[0] = 0;
      v38 = ApiMessage;
      v39 = 512LL;
      do
      {
        if ( !*v38 )
          break;
        ++v38;
        --v39;
      }
      while ( v39 );
      v40 = -2147024809;
      if ( v39 )
      {
        v41 = 2147483646LL;
        v42 = L"Control Panel\\International";
        v43 = &ApiMessage[512 - v39];
        do
        {
          if ( !v41 )
            break;
          if ( !*v42 )
            break;
          *v43++ = *v42++;
          --v41;
          --v39;
        }
        while ( v39 );
        v44 = v43 - 1;
        if ( v39 )
          v44 = v43;
        *v44 = 0;
        v40 = -2147024774;
        if ( v39 )
          v40 = 0;
      }
      if ( v40 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, ApiMessage);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition = 0;
        v64 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v64 < 0 )
          v64 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v64 >= 0 )
        {
          v65 = Handle;
        }
        else
        {
          v65 = 0LL;
          Handle = 0LL;
        }
        if ( v64 >= 0 )
        {
          v66 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v65,
                          0LL);
          if ( v66 )
          {
            if ( Handle )
              NtClose(Handle);
            Handle = v66;
          }
LABEL_66:
          v23 = Handle;
          if ( !Handle )
            goto LABEL_69;
          goto LABEL_67;
        }
      }
      else if ( KeyHandle )
      {
        NtClose(KeyHandle);
      }
    }
LABEL_125:
    SetLastError_0(0x3F1u);
    goto LABEL_66;
  }
  v35 = IsImpersonating - 1;
  if ( v35 )
  {
    if ( v35 == 1 )
    {
      if ( BasepIsSecureProcess )
      {
        return &gNlsProcessLocalCache;
      }
      else
      {
        NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
        if ( !NlsCache )
        {
          v59 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
          NlsCache = v59;
          if ( v59 )
          {
            *v59 = 0LL;
            v59[1] = 0LL;
            v59[2] = 0LL;
            v2 = 1;
            *((_WORD *)v59 + 842) = 3;
            *((_WORD *)v59 + 843) = 1;
          }
          else
          {
            NlsCache = &gNlsProcessLocalCache;
          }
          NtCurrentTeb()->NlsCache = NlsCache;
        }
        if ( NlsCache != &gNlsProcessLocalCache && (v2 || *((_WORD *)NlsCache + 843) == 1) )
        {
          *((_WORD *)NlsCache + 843) = 1;
          UpdateNlsInfoCache(NlsCache, 0LL);
        }
        return NlsCache;
      }
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    if ( BasepIsSecureProcess )
    {
      v53 = &gNlsProcessLocalCache;
    }
    else
    {
      v53 = (HANDLE *)NtCurrentTeb()->NlsCache;
      if ( !v53 )
      {
        v60 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
        v53 = v60;
        if ( v60 )
        {
          *v60 = 0LL;
          v60[1] = 0LL;
          v60[2] = 0LL;
          *((_WORD *)v60 + 842) = 3;
          *((_WORD *)v60 + 843) = 1;
        }
        else
        {
          v53 = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = v53;
      }
      if ( v53 != &gNlsProcessLocalCache )
      {
        *((_WORD *)v53 + 843) = 1;
        UpdateNlsInfoCache(v53, 0LL);
      }
    }
    result = v53;
    NtCurrentTeb()->IsImpersonating = 2;
  }
  return result;
}
