/*
 * XREFs of UpdateNlsInfoCache @ 0x180038ED0
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetNlsTebCache @ 0x180038DC0 (GetNlsTebCache.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     GetGlobalizationUserModelType @ 0x180025B18 (GetGlobalizationUserModelType.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18003AE54 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1801263F0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall UpdateNlsInfoCache(__int64 a1, int a2)
{
  bool v4; // zf
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v6; // rsi
  NTSTATUS v7; // edi
  HANDLE v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 i; // rdx
  int GlobalizationUserModelType; // eax
  NTSTATUS v13; // eax
  __int64 v14; // rdx
  WCHAR *v15; // rax
  int v16; // ecx
  const WCHAR *v17; // r8
  __int64 v18; // rcx
  WCHAR *v19; // r9
  WCHAR *v20; // rcx
  int v21; // eax
  NTSTATUS v22; // edi
  HANDLE v23; // rcx
  void *v24; // rdi
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition[2]; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  WCHAR ApiMessage[32]; // [rsp+A0h] [rbp-60h] BYREF
  PVOID CapturedData; // [rsp+E0h] [rbp-20h] BYREF
  int v32; // [rsp+E8h] [rbp-18h]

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
      v32 = 1660;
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
    Disposition[0] = 0;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    GlobalizationUserModelType = GetGlobalizationUserModelType();
    if ( GlobalizationUserModelType == 1 )
    {
      v13 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    else
    {
      v21 = GlobalizationUserModelType - 2;
      if ( v21 )
      {
        if ( v21 != 1 )
        {
LABEL_59:
          SetLastError_0(0x3F1u);
          goto LABEL_11;
        }
        Disposition[1] = 0;
        v13 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v13 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    if ( v13 >= 0 )
    {
      ApiMessage[0] = 0;
      v14 = 512LL;
      v15 = ApiMessage;
      do
      {
        if ( !*v15 )
          break;
        ++v15;
        --v14;
      }
      while ( v14 );
      v16 = -2147024809;
      if ( v14 )
      {
        v17 = L"Control Panel\\International";
        v18 = 2147483646LL;
        v19 = &ApiMessage[512 - v14];
        do
        {
          if ( !v18 )
            break;
          if ( !*v17 )
            break;
          *v19++ = *v17++;
          --v18;
          --v14;
        }
        while ( v14 );
        v20 = v19 - 1;
        if ( v14 )
          v20 = v19;
        *v20 = 0;
        v16 = -2147024774;
        if ( v14 )
          v16 = 0;
      }
      if ( v16 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, ApiMessage);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition[0] = 0;
        v22 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
        if ( v22 < 0 )
          v22 = NtCreateKey(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v22 >= 0 )
        {
          v23 = Handle;
        }
        else
        {
          v23 = 0LL;
          Handle = 0LL;
        }
        if ( v22 >= 0 )
        {
          v24 = (void *)_InterlockedCompareExchange64(
                          (volatile signed __int64 *)&gNlsProcessLocalCache,
                          (signed __int64)v23,
                          0LL);
          if ( v24 )
          {
            if ( Handle )
              NtClose(Handle);
            Handle = v24;
          }
          goto LABEL_11;
        }
      }
      else if ( KeyHandle )
      {
        NtClose(KeyHandle);
      }
    }
    goto LABEL_59;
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
    _InterlockedExchange64((volatile __int64 *)(a1 + 16), GetNamedLocaleHashNode((_WORD *)(a1 + 26), 0LL));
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
