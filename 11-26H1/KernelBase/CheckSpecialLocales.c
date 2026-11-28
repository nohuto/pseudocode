/*
 * XREFs of CheckSpecialLocales @ 0x180033CE0
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     ChrCmpIA @ 0x180011130 (ChrCmpIA.c)
 *     lstrcmpW @ 0x1800116C0 (lstrcmpW.c)
 *     lstrcmpiA @ 0x180011C10 (lstrcmpiA.c)
 *     VerpQueryValue @ 0x1800125A0 (VerpQueryValue.c)
 *     StrChrIW @ 0x180012C20 (StrChrIW.c)
 *     SetThreadLocale @ 0x180013070 (SetThreadLocale.c)
 *     FindNLSString @ 0x1800134C0 (FindNLSString.c)
 *     LCMapStringW @ 0x18001E7C0 (LCMapStringW.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x1800285C0 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     StrCmpIW @ 0x180031EA0 (StrCmpIW.c)
 *     ChrCmpIW @ 0x180032140 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x180085280 (GetLocaleInfoW.c)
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

_DWORD *__fastcall CheckSpecialLocales(LCID a1)
{
  _DWORD *result; // rax
  __int64 k; // rdx
  __int64 m; // rdx
  HANDLE *v5; // rdi
  ULONG IsImpersonating; // ecx
  int v7; // ebx
  __int16 v8; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v10; // rbx
  NTSTATUS v11; // r12d
  HANDLE v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 i; // rdx
  int GlobalizationUserModelType; // ecx
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  WCHAR *v19; // rax
  int v20; // eax
  const WCHAR *v21; // rsi
  __int64 v22; // rbx
  WCHAR *v23; // rdx
  WCHAR *v24; // rax
  HANDLE v25; // r14
  const WCHAR *v26; // rsi
  __int64 v27; // rbx
  int v28; // r12d
  __int16 v29; // ax
  struct _CSR_CAPTURE_BUFFER *v30; // rax
  struct _CSR_CAPTURE_BUFFER *v31; // r13
  NTSTATUS v32; // r12d
  HANDLE v33; // rbx
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 j; // rdx
  ULONG v37; // ecx
  HANDLE *NlsCache; // rsi
  int v39; // ecx
  NTSTATUS v40; // eax
  __int64 v41; // rcx
  WCHAR *v42; // rax
  int v43; // eax
  __int64 v44; // rdx
  const WCHAR *v45; // r8
  WCHAR *v46; // r9
  WCHAR *v47; // rax
  int v48; // ecx
  NTSTATUS v49; // eax
  __int64 v50; // rcx
  WCHAR *v51; // rax
  WCHAR *v52; // rdx
  WCHAR *v53; // rax
  int v54; // ecx
  HANDLE *v55; // rsi
  int v56; // ecx
  int Event; // eax
  ULONG v58; // ecx
  HANDLE v59; // rax
  int v60; // ecx
  HANDLE *Heap; // rax
  HANDLE *v62; // rax
  NTSTATUS v63; // ebx
  HANDLE v64; // rcx
  void *v65; // rbx
  NTSTATUS v66; // r14d
  HANDLE v67; // rcx
  void *v68; // r14
  NTSTATUS v69; // ebx
  HANDLE v70; // rcx
  void *v71; // rbx
  PSID *v72; // rsi
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Disposition; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v76; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-48h]
  WCHAR ApiMessage[32]; // [rsp+C0h] [rbp-40h] BYREF
  PVOID CapturedData; // [rsp+100h] [rbp+0h] BYREF
  int v82; // [rsp+108h] [rbp+8h]

  if ( a1 == 127 )
    return (_DWORD *)gpInvLocHashN;
  if ( a1 > 0xC00 )
  {
    if ( a1 == 4096 )
    {
      result = (_DWORD *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        return result;
    }
    else if ( a1 != 5120 )
    {
      goto LABEL_19;
    }
    KeyHandle[0] = (HANDLE)11141120;
    KeyHandle[1] = ApiMessage;
    if ( RtlLcidToLocaleName(a1, (PUNICODE_STRING)KeyHandle, 0, 0) >= 0 )
    {
      result = (_DWORD *)GetNamedLocaleHashNode((_WORD *)KeyHandle[1], 0LL);
      if ( result )
        return result;
    }
    goto LABEL_19;
  }
  if ( a1 == 3072 || !a1 || a1 == 1024 )
  {
    v5 = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( IsImpersonating )
    {
      v37 = IsImpersonating - 1;
      if ( v37 )
      {
        if ( v37 == 1 )
        {
          if ( BasepIsSecureProcess )
          {
            v5 = &gNlsProcessLocalCache;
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
                LODWORD(v5) = 1;
                *((_WORD *)Heap + 842) = 3;
                *((_WORD *)Heap + 843) = 1;
              }
              else
              {
                NlsCache = &gNlsProcessLocalCache;
              }
              NtCurrentTeb()->NlsCache = NlsCache;
            }
            if ( NlsCache != &gNlsProcessLocalCache && ((_DWORD)v5 || *((_WORD *)NlsCache + 843) == 1) )
            {
              *((_WORD *)NlsCache + 843) = 1;
              UpdateNlsInfoCache(NlsCache, 0LL);
            }
            v5 = NlsCache;
          }
        }
      }
      else
      {
        if ( BasepIsSecureProcess )
        {
          v55 = &gNlsProcessLocalCache;
        }
        else
        {
          v55 = (HANDLE *)NtCurrentTeb()->NlsCache;
          if ( !v55 )
          {
            v62 = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
            v55 = v62;
            if ( v62 )
            {
              *v62 = 0LL;
              v62[1] = 0LL;
              v62[2] = 0LL;
              *((_WORD *)v62 + 842) = 3;
              *((_WORD *)v62 + 843) = 1;
            }
            else
            {
              v55 = &gNlsProcessLocalCache;
            }
            NtCurrentTeb()->NlsCache = v55;
          }
          if ( v55 != &gNlsProcessLocalCache )
          {
            *((_WORD *)v55 + 843) = 1;
            UpdateNlsInfoCache(v55, 0LL);
          }
        }
        v5 = v55;
        NtCurrentTeb()->IsImpersonating = 2;
      }
      return v5[2];
    }
    v7 = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
    {
      Disposition = 0;
      v7 = 0;
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      v79 = 0LL;
      if ( !BasepIsSecureProcess
        && NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFCLL,
             TokenStatistics,
             &ObjectAttributes,
             0x38u,
             &Disposition) >= 0 )
      {
        if ( *(HANDLE *)(gpServerNlsUserInfo + 1580) == ObjectAttributes.RootDirectory )
        {
          v7 = 1;
          gInteractiveLogonUserProcess = 1;
          word_1803B52F4 = 1;
          goto LABEL_35;
        }
        v72 = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
        if ( v72 )
        {
          if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, v72, 0x54u, &Disposition) >= 0 )
            v7 = RtlEqualSid(*v72, (PSID)(gpServerNlsUserInfo + 1588)) != 0;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v72);
        }
      }
      gInteractiveLogonUserProcess = v7;
      if ( v7 )
        word_1803B52F4 = 1;
      else
        word_1803B52F4 = 20;
    }
LABEL_35:
    if ( v7 )
    {
      if ( dword_1803B52F0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1803B52F6 = 1;
      if ( !word_1803B52F6 )
        goto LABEL_68;
      v8 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v8 = word_1803B52F4;
        if ( word_1803B52F4 != 3 )
        {
          if ( !word_1803B52F6 )
            goto LABEL_67;
          v8 = word_1803B52F4;
        }
      }
      word_1803B52F6 = 2;
      if ( v8 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v10 = CaptureBuffer;
        if ( CaptureBuffer )
        {
          CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
          v82 = 1660;
          v11 = CsrClientCallServer(ApiMessage, v10, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v11 >= 0 )
            memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v10);
        }
        else
        {
          v11 = -1073741801;
        }
        if ( word_1803B52F4 == 1 && v11 >= 0 )
        {
LABEL_50:
          if ( word_1803B4C78 == -1 )
          {
            qword_1803B4C70 = 0LL;
          }
          else
          {
            v13 = gpOneCustomHashNode;
            _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(word_1803B4C7A, 0LL));
            if ( !v13 && gpOneCustomHashNode )
              gpOneCustomHashNode = 0LL;
            if ( qword_1803B4C70 )
            {
LABEL_66:
              _InterlockedCompareExchange16(&word_1803B52F6, 0, 2);
              if ( word_1803B52F4 == 3 )
              {
LABEL_68:
                v5 = &gNlsProcessLocalCache;
                return v5[2];
              }
LABEL_67:
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
              goto LABEL_68;
            }
          }
          v14 = gpSysLocHashN;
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
            v14 = gpSysLocHashN;
          }
          qword_1803B4C70 = v14;
          goto LABEL_66;
        }
      }
      Handle = 0LL;
      if ( gNlsProcessLocalCache )
      {
        Handle = gNlsProcessLocalCache;
LABEL_47:
        v12 = Handle;
        NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1);
        if ( word_1803B52F4 == 3 && v12 )
          NtClose(v12);
        goto LABEL_50;
      }
      KeyHandle[0] = 0LL;
      Disposition = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      GlobalizationUserModelType = GetGlobalizationUserModelType();
      if ( GlobalizationUserModelType == 1 )
      {
        v17 = RtlOpenCurrentUser(0x2000000u, KeyHandle);
      }
      else
      {
        v54 = GlobalizationUserModelType - 2;
        if ( v54 )
        {
          if ( v54 != 1 )
          {
LABEL_98:
            SetLastError_0(0x3F1u);
            goto LABEL_47;
          }
          v76 = 0;
          v17 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, KeyHandle);
        }
        else
        {
          v17 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, KeyHandle);
        }
      }
      if ( v17 >= 0 )
      {
        ApiMessage[0] = 0;
        v18 = 512LL;
        v19 = ApiMessage;
        do
        {
          if ( !*v19 )
            break;
          ++v19;
          --v18;
        }
        while ( v18 );
        v20 = -2147024809;
        if ( v18 )
        {
          v21 = L"Control Panel\\International";
          v22 = 2147483646LL;
          v23 = &ApiMessage[512 - v18];
          do
          {
            if ( !v22 )
              break;
            if ( !*v21 )
              break;
            *v23++ = *v21++;
            --v22;
            --v18;
          }
          while ( v18 );
          v24 = v23 - 1;
          if ( v18 )
            v24 = v23;
          *v24 = 0;
          v20 = -2147024774;
          if ( v18 )
            v20 = 0;
        }
        if ( v20 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, ApiMessage);
          ObjectAttributes.RootDirectory = KeyHandle[0];
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition = 0;
          v63 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
          if ( v63 < 0 )
            v63 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
          if ( KeyHandle[0] )
            NtClose(KeyHandle[0]);
          if ( v63 >= 0 )
          {
            v64 = Handle;
          }
          else
          {
            v64 = 0LL;
            Handle = 0LL;
          }
          if ( v63 >= 0 )
          {
            v65 = (void *)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&gNlsProcessLocalCache,
                            (signed __int64)v64,
                            0LL);
            if ( v65 )
            {
              if ( Handle )
                NtClose(Handle);
              Handle = v65;
            }
            goto LABEL_47;
          }
        }
        else if ( KeyHandle[0] )
        {
          NtClose(KeyHandle[0]);
        }
      }
      goto LABEL_98;
    }
    v25 = gNlsProcessLocalCache;
    if ( BasepIsSecureProcess )
      goto LABEL_68;
    v26 = L"Control Panel\\International";
    v27 = 2147483646LL;
    v28 = -2147024774;
    if ( gNlsProcessLocalCache )
    {
LABEL_103:
      if ( !::Event || !WaitForSingleObjectEx(::Event, 0, 0) )
      {
        word_1803B52F6 = 1;
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !::Event )
        {
          KeyHandle[0] = 0LL;
          memset(&ObjectAttributes, 0, 44);
          DestinationString = 0LL;
          Event = NtCreateEvent(KeyHandle, 0x1F0003u, 0LL, SynchronizationEvent, 0);
          if ( Event < 0 )
          {
            BaseSetLastNTError(Event);
            v59 = 0LL;
          }
          else
          {
            if ( Event == 0x40000000 )
              v58 = 183;
            else
              v58 = 0;
            RtlSetLastWin32Error(v58);
            v59 = KeyHandle[0];
          }
          ::Event = v59;
        }
        if ( ::Event )
          NtNotifyChangeKey(v25, ::Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
LABEL_105:
      if ( !word_1803B52F6 )
        goto LABEL_68;
      v29 = word_1803B52F4;
      if ( word_1803B52F4 != 3 )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        v29 = word_1803B52F4;
        if ( word_1803B52F4 != 3 )
        {
          if ( !word_1803B52F6 )
            goto LABEL_135;
          v29 = word_1803B52F4;
        }
      }
      word_1803B52F6 = 2;
      if ( v29 == 1 )
      {
        memset_0(ApiMessage, 0, 0x3B8uLL);
        v30 = CsrAllocateCaptureBuffer(1u, 0x67Cu);
        v31 = v30;
        if ( v30 )
        {
          CsrCaptureMessageBuffer(v30, 0LL, 0x67Cu, &CapturedData);
          v82 = 1660;
          v32 = CsrClientCallServer(ApiMessage, v31, (CSR_API_NUMBER)0x1001B, 0x10u);
          if ( v32 >= 0 )
            memcpy_0(&word_1803B4C78, CapturedData, 0x67CuLL);
          CsrFreeCaptureBuffer(v31);
        }
        else
        {
          v32 = -1073741801;
        }
        if ( word_1803B52F4 == 1 && v32 >= 0 )
        {
LABEL_118:
          if ( word_1803B4C78 == -1 )
          {
            qword_1803B4C70 = 0LL;
          }
          else
          {
            v34 = gpOneCustomHashNode;
            _InterlockedExchange64(&qword_1803B4C70, GetNamedLocaleHashNode(word_1803B4C7A, 0LL));
            if ( !v34 && gpOneCustomHashNode )
              gpOneCustomHashNode = 0LL;
            if ( qword_1803B4C70 )
            {
LABEL_134:
              _InterlockedCompareExchange16(&word_1803B52F6, 0, 2);
              if ( word_1803B52F4 == 3 )
                goto LABEL_68;
LABEL_135:
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
              goto LABEL_68;
            }
          }
          v35 = gpSysLocHashN;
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
                  gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
                  if ( !gpSysLocHashN )
                    gpSysLocHashN = gpInvLocHashN;
                }
              }
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v35 = gpSysLocHashN;
          }
          qword_1803B4C70 = v35;
          goto LABEL_134;
        }
        v28 = -2147024774;
      }
      Handle = 0LL;
      if ( gNlsProcessLocalCache )
      {
        Handle = gNlsProcessLocalCache;
LABEL_115:
        v33 = Handle;
        NlsUpdateCacheInfo(&word_1803B4C78, Handle, 1);
        if ( word_1803B52F4 == 3 && v33 )
          NtClose(v33);
        goto LABEL_118;
      }
      KeyHandle[0] = 0LL;
      Disposition = 0;
      memset(&ObjectAttributes, 0, 44);
      DestinationString = 0LL;
      v48 = GetGlobalizationUserModelType();
      if ( v48 == 1 )
      {
        v49 = RtlOpenCurrentUser(0x2000000u, KeyHandle);
      }
      else
      {
        v60 = v48 - 2;
        if ( v60 )
        {
          if ( v60 != 1 )
          {
LABEL_193:
            SetLastError_0(0x3F1u);
            goto LABEL_115;
          }
          v76 = 0;
          v49 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, KeyHandle);
        }
        else
        {
          v49 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, KeyHandle);
        }
      }
      if ( v49 >= 0 )
      {
        ApiMessage[0] = 0;
        v50 = 512LL;
        v51 = ApiMessage;
        do
        {
          if ( !*v51 )
            break;
          ++v51;
          --v50;
        }
        while ( v50 );
        if ( v50 )
        {
          v52 = &ApiMessage[512 - v50];
          do
          {
            if ( !v27 )
              break;
            if ( !*v26 )
              break;
            *v52++ = *v26++;
            --v27;
            --v50;
          }
          while ( v50 );
          v53 = v52 - 1;
          if ( v50 )
          {
            v53 = v52;
            v28 = 0;
          }
          *v53 = 0;
        }
        else
        {
          v28 = -2147024809;
        }
        if ( v28 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, ApiMessage);
          ObjectAttributes.RootDirectory = KeyHandle[0];
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition = 0;
          v69 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
          if ( v69 < 0 )
            v69 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
          if ( KeyHandle[0] )
            NtClose(KeyHandle[0]);
          if ( v69 >= 0 )
          {
            v70 = Handle;
          }
          else
          {
            v70 = 0LL;
            Handle = 0LL;
          }
          if ( v69 >= 0 )
          {
            v71 = (void *)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&gNlsProcessLocalCache,
                            (signed __int64)v70,
                            0LL);
            if ( v71 )
            {
              if ( Handle )
                NtClose(Handle);
              Handle = v71;
            }
            goto LABEL_115;
          }
        }
        else if ( KeyHandle[0] )
        {
          NtClose(KeyHandle[0]);
        }
      }
      goto LABEL_193;
    }
    Handle = 0LL;
    KeyHandle[0] = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    v39 = GetGlobalizationUserModelType();
    if ( v39 == 1 )
    {
      v40 = RtlOpenCurrentUser(0x2000000u, KeyHandle);
    }
    else
    {
      v56 = v39 - 2;
      if ( v56 )
      {
        if ( v56 != 1 )
          goto LABEL_173;
        v76 = 0;
        v40 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, KeyHandle);
      }
      else
      {
        v40 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, KeyHandle);
      }
    }
    if ( v40 >= 0 )
    {
      ApiMessage[0] = 0;
      v41 = 512LL;
      v42 = ApiMessage;
      do
      {
        if ( !*v42 )
          break;
        ++v42;
        --v41;
      }
      while ( v41 );
      v43 = -2147024809;
      if ( v41 )
      {
        v44 = 2147483646LL;
        v45 = L"Control Panel\\International";
        v46 = &ApiMessage[512 - v41];
        do
        {
          if ( !v44 )
            break;
          if ( !*v45 )
            break;
          *v46++ = *v45++;
          --v44;
          --v41;
        }
        while ( v41 );
        v47 = v46 - 1;
        if ( v41 )
          v47 = v46;
        *v47 = 0;
        v43 = -2147024774;
        if ( v41 )
          v43 = 0;
      }
      if ( v43 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, ApiMessage);
        ObjectAttributes.RootDirectory = KeyHandle[0];
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition = 0;
        v66 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v66 < 0 )
          v66 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle[0] )
          NtClose(KeyHandle[0]);
        if ( v66 >= 0 )
        {
          v67 = Handle;
        }
        else
        {
          v67 = 0LL;
          Handle = 0LL;
        }
        if ( v66 >= 0 )
        {
          v68 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v67,
                          0LL);
          if ( v68 )
          {
            if ( Handle )
              NtClose(Handle);
            Handle = v68;
          }
LABEL_102:
          v25 = Handle;
          if ( !Handle )
            goto LABEL_105;
          goto LABEL_103;
        }
      }
      else if ( KeyHandle[0] )
      {
        NtClose(KeyHandle[0]);
      }
    }
LABEL_173:
    SetLastError_0(0x3F1u);
    goto LABEL_102;
  }
  if ( a1 == 2048 )
  {
    result = (_DWORD *)gpSysLocHashN;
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
      return (_DWORD *)gpSysLocHashN;
    }
    return result;
  }
LABEL_19:
  result = (_DWORD *)gpSysLocHashN;
  if ( !gpSysLocHashN && !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN )
    {
      for ( m = *((_QWORD *)P
                + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
            m;
            m = *(_QWORD *)(m + 88) )
      {
        if ( *(_DWORD *)m == gSystemLocale )
          break;
      }
      gpSysLocHashN = m;
      if ( !m )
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
    result = (_DWORD *)gpSysLocHashN;
  }
  if ( a1 != *result )
    return 0LL;
  return result;
}
