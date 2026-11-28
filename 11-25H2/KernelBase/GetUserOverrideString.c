/*
 * XREFs of GetUserOverrideString @ 0x18003CD20
 * Callers:
 *     EnumDateTime @ 0x1800554C8 (EnumDateTime.c)
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 *     GetCurrencyFormatWorker @ 0x1800C33E8 (GetCurrencyFormatWorker.c)
 *     DoFormatCurrency @ 0x1800C3940 (DoFormatCurrency.c)
 *     DoFormatNumber @ 0x1800C4178 (DoFormatNumber.c)
 *     GetNumberFormatWorker @ 0x1800C43C0 (GetNumberFormatWorker.c)
 *     GetUserInfo @ 0x180133860 (GetUserInfo.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     NlsUpdateCacheInfo @ 0x180014330 (NlsUpdateCacheInfo.c)
 *     GetGlobalizationUserModelType @ 0x18001489C (GetGlobalizationUserModelType.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18003D630 (NlsInitIsInteractiveUserProcess.c)
 *     GetNlsTebCache @ 0x180041290 (GetNlsTebCache.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C408 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenRegistryInternationalKey @ 0x18005C70C (OpenRegistryInternationalKey.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C28 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetUserOverrideString(void *a1, __int64 a2, char *a3, _WORD *a4, unsigned __int64 a5, int a6)
{
  unsigned int v6; // r14d
  char *v8; // r13
  char *v10; // rsi
  unsigned __int64 v11; // rdi
  HANDLE *NlsTebCache; // rbx
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  __int16 v15; // ax
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v17; // rbx
  NTSTATUS v18; // r13d
  HANDLE v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 i; // rdx
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  _WORD *v25; // rax
  signed __int64 v26; // rsi
  __int16 v27; // cx
  _WORD *v28; // rcx
  int v30; // ecx
  int GlobalizationUserModelType; // eax
  NTSTATUS v32; // eax
  __int64 v33; // rcx
  WCHAR *v34; // rax
  __int64 v35; // rax
  WCHAR *v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  char *v39; // r9
  WCHAR v40; // ax
  WCHAR *v41; // rax
  NTSTATUS v42; // ebx
  HANDLE v43; // rcx
  int v44; // eax
  HANDLE v45; // rdx
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v47; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  int v49; // [rsp+58h] [rbp-A8h]
  ULONG Disposition; // [rsp+5Ch] [rbp-A4h] BYREF
  HANDLE v51; // [rsp+60h] [rbp-A0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _BYTE ApiMessage[64]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID CapturedData; // [rsp+F0h] [rbp-10h] BYREF
  int v56; // [rsp+F8h] [rbp-8h]
  WCHAR SourceString[512]; // [rsp+470h] [rbp+370h] BYREF

  v6 = 0;
  v47 = a3;
  v51 = a1;
  v8 = a3;
  v10 = 0LL;
  if ( !a2 && !a3 )
    return 0LL;
  v11 = a5;
  if ( a5 < 2 )
    return 0LL;
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !(_DWORD)IsImpersonating )
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, 1LL);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1803B44B0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1803B44B6 = 1;
      if ( !word_1803B44B6 )
        goto LABEL_41;
      v15 = word_1803B44B4;
      if ( word_1803B44B4 == 3
        || (RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock), v15 = word_1803B44B4, word_1803B44B4 == 3) )
      {
LABEL_12:
        word_1803B44B6 = 2;
        if ( v15 == 1 )
        {
          memset_0(ApiMessage, 0, 0x3B8uLL);
          CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
          v17 = CaptureBuffer;
          if ( CaptureBuffer )
          {
            CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
            v56 = 1660;
            v18 = CsrClientCallServer(ApiMessage, v17, (CSR_API_NUMBER)0x1001B, 0x10u);
            if ( v18 >= 0 )
              memcpy_0(&word_1803B3E38, CapturedData, 0x67CuLL);
            CsrFreeCaptureBuffer(v17);
          }
          else
          {
            v18 = -1073741801;
          }
          if ( word_1803B44B4 == 1 && v18 >= 0 )
          {
LABEL_22:
            if ( word_1803B3E38 == -1 )
            {
              qword_1803B3E30 = 0LL;
            }
            else
            {
              v20 = gpOneCustomHashNode;
              _InterlockedExchange64(&qword_1803B3E30, GetNamedLocaleHashNode(word_1803B3E3A, 0));
              if ( !v20 && gpOneCustomHashNode )
                gpOneCustomHashNode = 0LL;
              if ( qword_1803B3E30 )
                goto LABEL_38;
            }
            v21 = gpSysLocHashN;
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
              v21 = gpSysLocHashN;
            }
            qword_1803B3E30 = v21;
LABEL_38:
            _InterlockedCompareExchange16(&word_1803B44B6, 0, 2);
            if ( word_1803B44B4 != 3 )
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
            v8 = (char *)v47;
            goto LABEL_41;
          }
        }
        Handle = 0LL;
        if ( gNlsProcessLocalCache )
        {
          v19 = gNlsProcessLocalCache;
LABEL_18:
          Handle = v19;
LABEL_19:
          NlsUpdateCacheInfo(&word_1803B3E38, v19, 1);
          if ( word_1803B44B4 == 3 && v19 )
            NtClose(v19);
          goto LABEL_22;
        }
        KeyHandle = 0LL;
        Disposition = 0;
        memset(&ObjectAttributes, 0, 44);
        DestinationString = 0LL;
        GlobalizationUserModelType = GetGlobalizationUserModelType();
        if ( GlobalizationUserModelType == 1 )
        {
          v32 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
        }
        else
        {
          v44 = GlobalizationUserModelType - 2;
          if ( v44 )
          {
            if ( v44 != 1 )
              goto LABEL_105;
            v49 = 0;
            v32 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
          }
          else
          {
            v32 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
          }
        }
        if ( v32 >= 0 )
        {
          SourceString[0] = 0;
          v33 = 512LL;
          v34 = SourceString;
          do
          {
            if ( !*v34 )
              break;
            ++v34;
            --v33;
          }
          while ( v33 );
          v35 = 512 - v33;
          if ( !v33 )
            goto LABEL_94;
          v36 = &SourceString[v35];
          v37 = 512 - v35;
          if ( 512 != v35 )
          {
            v38 = 2147483646LL;
            v39 = (char *)((char *)L"Control Panel\\International" - (char *)v36);
            do
            {
              if ( !v38 )
                break;
              v40 = *(_WORD *)&v39[(_QWORD)v36];
              if ( !v40 )
                break;
              *v36 = v40;
              --v38;
              ++v36;
              --v37;
            }
            while ( v37 );
          }
          v41 = v36 - 1;
          if ( v37 )
            v41 = v36;
          *v41 = 0;
          if ( v37 )
          {
            RtlInitUnicodeString(&DestinationString, SourceString);
            ObjectAttributes.RootDirectory = KeyHandle;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Attributes = 64;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v42 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
            if ( v42 < 0 )
              v42 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
            if ( KeyHandle )
              NtClose(KeyHandle);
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
              v19 = (HANDLE)_InterlockedCompareExchange64(
                              (volatile signed __int64 *)&gNlsProcessLocalCache,
                              (signed __int64)v43,
                              0LL);
              if ( v19 )
              {
                if ( Handle )
                  NtClose(Handle);
                goto LABEL_18;
              }
LABEL_106:
              v19 = Handle;
              goto LABEL_19;
            }
          }
          else
          {
LABEL_94:
            if ( KeyHandle )
              NtClose(KeyHandle);
          }
        }
LABEL_105:
        SetLastError_0(0x3F1u);
        goto LABEL_106;
      }
      if ( word_1803B44B6 )
      {
        v15 = word_1803B44B4;
        goto LABEL_12;
      }
      RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
    }
    else
    {
      NlsCheckStaleCache();
    }
LABEL_41:
    NlsTebCache = &gNlsProcessLocalCache;
    goto LABEL_42;
  }
  v30 = IsImpersonating - 1;
  if ( v30 )
  {
    if ( v30 == 1 )
      NlsTebCache = (HANDLE *)GetNlsTebCache(0LL);
  }
  else
  {
    NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
    NtCurrentTeb()->IsImpersonating = 2;
  }
LABEL_42:
  if ( *((_WORD *)NlsTebCache + 842) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *((_DWORD *)NlsTebCache + 400) != 1 )
  {
    v47 = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&v47, 0x20019u) )
    {
      v45 = v47;
    }
    else
    {
      v45 = 0LL;
      v47 = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)NlsTebCache + 6, v45, 1);
    if ( v47 )
      NtClose(v47);
  }
  if ( !a2 || (v10 = (char *)NlsTebCache + a2 + 24) == 0LL || *(_WORD *)v10 == 0xFFFF )
  {
    if ( v8 )
    {
      v10 = &v8[(_QWORD)NlsTebCache + 24];
      if ( NlsTebCache[2] != v51 )
        goto LABEL_60;
    }
    if ( !v10 )
      goto LABEL_60;
  }
  v23 = *(unsigned __int16 *)v10;
  if ( (_WORD)v23 == 0xFFFF || a5 > 0x7FFFFFFF )
    goto LABEL_60;
  v24 = v23 + 1 - a5;
  v25 = a4;
  v26 = v10 - (char *)a4;
  do
  {
    if ( !(v24 + v11) )
      break;
    v27 = *(_WORD *)((char *)v25 + v26);
    if ( !v27 )
      break;
    *v25++ = v27;
    --v11;
  }
  while ( v11 );
  v28 = v25 - 1;
  if ( v11 )
    v28 = v25;
  *v28 = 0;
  if ( !v11 )
LABEL_60:
    *a4 = -1;
  if ( *((_WORD *)NlsTebCache + 842) != 3 )
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  if ( !a6 || a4[1] )
  {
    LOBYTE(v6) = *a4 != 0xFFFF;
    return v6;
  }
  return 0LL;
}
