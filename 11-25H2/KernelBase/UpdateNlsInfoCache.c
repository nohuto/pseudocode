/*
 * XREFs of UpdateNlsInfoCache @ 0x1800400E0
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetStringTypeExW @ 0x18003DD60 (GetStringTypeExW.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 *     GetNlsTebCache @ 0x180041290 (GetNlsTebCache.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     NlsUpdateCacheInfo @ 0x180014330 (NlsUpdateCacheInfo.c)
 *     GetGlobalizationUserModelType @ 0x18001489C (GetGlobalizationUserModelType.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C408 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenRegistryInternationalKey @ 0x18005C70C (OpenRegistryInternationalKey.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180122C28 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __fastcall UpdateNlsInfoCache(__int64 a1, int a2)
{
  bool v4; // zf
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v6; // rdi
  NTSTATUS v7; // esi
  HANDLE v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 i; // rdx
  int GlobalizationUserModelType; // eax
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  WCHAR *v15; // rax
  __int64 v16; // rax
  WCHAR *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  char *v20; // r9
  WCHAR v21; // ax
  WCHAR *v22; // rax
  NTSTATUS v23; // edi
  HANDLE v24; // rcx
  void *v25; // rdi
  int v26; // eax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h]
  ULONG Disposition; // [rsp+54h] [rbp-ACh] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _BYTE ApiMessage[64]; // [rsp+A0h] [rbp-60h] BYREF
  PVOID CapturedData; // [rsp+E0h] [rbp-20h] BYREF
  int v35; // [rsp+E8h] [rbp-18h]
  WCHAR SourceString[512]; // [rsp+460h] [rbp+360h] BYREF

  if ( *(_WORD *)(a1 + 1684) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *(_WORD *)(a1 + 1684) != 3 && !*(_WORD *)(a1 + 1686) )
    goto LABEL_31;
  v4 = *(_WORD *)(a1 + 1684) == 1;
  *(_WORD *)(a1 + 1686) = 2;
  if ( v4 )
  {
    memset_0(ApiMessage, 0, 0x3B8uLL);
    CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x67Cu);
    v6 = CaptureBuffer;
    if ( CaptureBuffer )
    {
      CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x67Cu, &CapturedData);
      v35 = 1660;
      v7 = CsrClientCallServer(ApiMessage, v6, (CSR_API_NUMBER)0x1001B, 0x10u);
      if ( v7 >= 0 )
        memcpy_0((void *)(a1 + 24), CapturedData, 0x67CuLL);
      CsrFreeCaptureBuffer(v6);
    }
    else
    {
      v7 = -1073741801;
    }
    if ( *(_WORD *)(a1 + 1684) == 1 && v7 >= 0 )
      goto LABEL_14;
  }
  Handle = 0LL;
  if ( (HANDLE *)a1 != &gNlsProcessLocalCache )
  {
    OpenRegistryInternationalKey(&Handle, 0x20019u);
    goto LABEL_11;
  }
  if ( !gNlsProcessLocalCache )
  {
    KeyHandle = 0LL;
    Disposition = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v13 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v26 = GlobalizationUserModelType - 2;
      if ( v26 )
      {
        if ( v26 != 1 )
        {
LABEL_67:
          SetLastError_0(0x3F1u);
          goto LABEL_11;
        }
        v29 = 0;
        v13 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v13 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v13 >= 0 )
    {
      SourceString[0] = 0;
      v14 = 512LL;
      v15 = SourceString;
      do
      {
        if ( !*v15 )
          break;
        ++v15;
        --v14;
      }
      while ( v14 );
      v16 = 512 - v14;
      if ( !v14 )
        goto LABEL_56;
      v17 = &SourceString[v16];
      v18 = 512 - v16;
      if ( 512 != v16 )
      {
        v19 = 2147483646LL;
        v20 = (char *)((char *)L"Control Panel\\International" - (char *)v17);
        do
        {
          if ( !v19 )
            break;
          v21 = *(WCHAR *)((char *)v17 + (_QWORD)v20);
          if ( !v21 )
            break;
          *v17 = v21;
          --v19;
          ++v17;
          --v18;
        }
        while ( v18 );
      }
      v22 = v17 - 1;
      if ( v18 )
        v22 = v17;
      *v22 = 0;
      if ( v18 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v23 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v23 < 0 )
          v23 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v23 >= 0 )
        {
          v24 = Handle;
        }
        else
        {
          v24 = 0LL;
          Handle = 0LL;
        }
        if ( v23 >= 0 )
        {
          v25 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v24,
                          0LL);
          if ( v25 )
          {
            if ( Handle )
              NtClose(Handle);
            Handle = v25;
          }
          goto LABEL_11;
        }
      }
      else
      {
LABEL_56:
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
    goto LABEL_67;
  }
  Handle = gNlsProcessLocalCache;
LABEL_11:
  v8 = Handle;
  NlsUpdateCacheInfo((_DWORD *)(a1 + 24), Handle, a2);
  if ( *(_WORD *)(a1 + 1684) == 3 && v8 )
    NtClose(v8);
LABEL_14:
  if ( *(_WORD *)(a1 + 24) == 0xFFFF )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    v9 = gpOneCustomHashNode;
    _InterlockedExchange64((volatile __int64 *)(a1 + 16), GetNamedLocaleHashNode((const WCHAR *)(a1 + 26), 0));
    if ( !v9 && gpOneCustomHashNode )
      gpOneCustomHashNode = 0LL;
  }
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v10 = gpSysLocHashN;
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
      v10 = gpSysLocHashN;
    }
    *(_QWORD *)(a1 + 16) = v10;
  }
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 1686), 0, 2);
  if ( *(_WORD *)(a1 + 1684) != 3 )
LABEL_31:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}
