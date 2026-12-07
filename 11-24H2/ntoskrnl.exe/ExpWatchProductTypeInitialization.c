/*
 * XREFs of ExpWatchProductTypeInitialization
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetNtProductTypeFromLicenseValue
 *     ExpLicenseWatchInitWorker
 *     ExpUpdateProductSuiteTypeInRegistry
 *     KeBugCheckEx
 *     NtClose
 *     NtEnumerateKey
 *     NtNotifyChangeKey
 *     NtOpenKey
 *     NtQueryKey
 *     NtQueryValueKey
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     wcscat_s
 *     wcscpy_s
 *     wcsncmp
 */

char __fastcall ExpWatchProductTypeInitialization(__int64 a1, __int64 a2)
{
  PVOID v2; // rsi
  NTSTATUS v3; // eax
  NTSTATUS v4; // eax
  PVOID v5; // rdi
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  PVOID Pool2; // rax
  NTSTATUS v12; // eax
  size_t v13; // r8
  NTSTATUS v14; // eax
  char v15; // r14
  __int64 v16; // rax
  NTSTATUS v17; // eax
  ULONG v18; // r12d
  wchar_t *v19; // rsi
  ULONG v20; // r13d
  SIZE_T v21; // r14
  bool v22; // di
  _DWORD *v23; // r15
  ULONG_PTR v24; // r8
  ULONG i; // r14d
  NTSTATUS v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdi
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  wchar_t *v31; // rax
  __int64 v32; // rcx
  NTSTATUS v33; // eax
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING v40; // [rsp+B8h] [rbp-48h] BYREF
  __int128 KeyInformation; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-28h]
  __int128 v43; // [rsp+E8h] [rbp-18h]
  __int128 v44; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+110h] [rbp+10h] BYREF
  int v46; // [rsp+11Ch] [rbp+1Ch]

  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v2 = 0LL;
  ResultLength = 0;
  KeyHandle = 0LL;
  v44 = 0LL;
  *(_BYTE *)(MmWriteableSharedUserData + 616) = 1;
  ExpSetupModeDetected = 0;
  ValueName = 0LL;
  ExpSystemSetupInProgress = 0;
  ExpGetNtProductTypeFromLicenseValue((_DWORD *)(MmWriteableSharedUserData + 612), a2);
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Setup");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenKey(&ExpSetupKey, 0x2001Fu, &ObjectAttributes);
  if ( v3 < 0 )
  {
    KeBugCheckEx(0x9Au, 2uLL, (unsigned int)v3, 0LL, 0LL);
  }
  Object = 0LL;
  v4 = ObReferenceObjectByHandle(ExpSetupKey, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
  v5 = Object;
  if ( v4 < 0 )
  {
    KeBugCheckEx(0x9Au, 0xBuLL, (unsigned int)v4, 0LL, 0LL);
  }
  RtlInitUnicodeString(&ValueName, L"SetupType");
  v6 = NtQueryValueKey(ExpSetupKey, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x48u, &ResultLength);
  if ( v6 < 0 )
  {
    KeBugCheckEx(0x9Au, 3uLL, (unsigned int)v6, 0LL, 0LL);
  }
  if ( v46 == 1 || v46 == 4 )
  {
    ExpSetupModeDetected = 1;
    *(_BYTE *)(MmWriteableSharedUserData + 616) = 0;
    ObfDereferenceObjectWithTag(v5, 'tlfD');
    v5 = 0LL;
  }
  RtlInitUnicodeString(&ValueName, L"SystemSetupInProgress");
  v7 = NtQueryValueKey(ExpSetupKey, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x48u, &ResultLength);
  if ( v7 < 0 )
  {
    KeBugCheckEx(0x9Au, 3uLL, (unsigned int)v7, 0LL, 0LL);
  }
  if ( v46 == 1 )
  {
    ExpSystemSetupInProgress = 1;
  }
  ExpLicenseWatchInitWorker();
  if ( InitIsWinPEMode )
  {
    ExpControlKey = v5;
    return 1;
  }
  qword_140EFF010 = (__int64)ExpWatchProductTypeWork;
  qword_140EFF018 = 0LL;
  *(_QWORD *)ExpWatchProductTypeWorkItem = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ProductOptions");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenKey(&ExpProductTypeKey, 0x2001Fu, &ObjectAttributes);
  if ( v9 >= 0 )
  {
    if ( !ExpSetupModeDetected )
    {
      Object = 0LL;
      v10 = ObReferenceObjectByHandle(ExpProductTypeKey, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
      v2 = Object;
      if ( v10 < 0 )
      {
        KeBugCheckEx(0x9Au, 0xCuLL, (unsigned int)v10, 0LL, 0LL);
      }
    }
    ExpControlKey = v5;
    qword_140EFF048 = v2;
    ExpUpdateProductSuiteTypeInRegistry();
    RtlInitUnicodeString(&ValueName, L"ProductType");
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x22uLL, ' yeK');
    ExpProductTypeValueInfo = (__int64)Pool2;
    if ( Pool2 )
    {
      v12 = NtQueryValueKey(ExpProductTypeKey, &ValueName, KeyValuePartialInformation, Pool2, 0x22u, &ResultLength);
      if ( v12 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"ProductSuite");
        if ( NtQueryValueKey(ExpProductTypeKey, &ValueName, KeyValuePartialInformation, &v44, 0x10u, &ResultLength) != STATUS_BUFFER_OVERFLOW )
        {
          goto LABEL_29;
        }
        ResultLength += 16;
        qword_140E61F28 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, ' yeK');
        if ( !qword_140E61F28 )
        {
          KeBugCheckEx(0x9Au, 0x14uLL, ResultLength, 2uLL, 0LL);
        }
        if ( NtQueryValueKey(
               ExpProductTypeKey,
               &ValueName,
               KeyValuePartialInformation,
               qword_140E61F28,
               ResultLength,
               &ResultLength) >= 0
          || (ExFreePoolWithTag(qword_140E61F28, 0), qword_140E61F28 = 0LL, !ExpSetupModeDetected) )
        {
LABEL_29:
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( aLanmannt[v13] );
          if ( !wcsncmp(L"LanmanNT", (const wchar_t *)(ExpProductTypeValueInfo + 12), v13)
            && InitSafeBootMode == 3
            && !ExpSetupModeDetected )
          {
            *(_BYTE *)(MmWriteableSharedUserData + 616) = 1;
            *(_DWORD *)(MmWriteableSharedUserData + 612) = 3;
          }
          v14 = NtNotifyChangeKey(
                  ExpProductTypeKey,
                  0LL,
                  ExpWatchProductTypeWorkItem,
                  (PVOID)1,
                  &ExpProductTypeIoSb,
                  0x10000005u,
                  0,
                  &ExpProductTypeChangeBuffer,
                  4u,
                  1u);
          if ( v14 >= 0 )
          {
            RtlInitUnicodeString(
              &DestinationString,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\LicenseInfoSuites");
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
            {
              LODWORD(Object) = 0;
              KeyInformation = 0LL;
              v15 = 0;
              v16 = -1LL;
              v42 = 0LL;
              v43 = 0LL;
              ValueName = 0LL;
              v40 = 0LL;
              do
              {
                ++v16;
              }
              while ( aRegistryMachin_173[v16] );
              ValueName.Length = 2 * (v16 + 64);
              ValueName.MaximumLength = ValueName.Length;
              ValueName.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ValueName.Length, ' yeK');
              if ( !ValueName.Buffer )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, ValueName.Length, 3uLL, 0LL);
              }
              v17 = NtQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, (PULONG)&Object);
              if ( v17 < 0 )
              {
                KeBugCheckEx(0x9Au, 0x13uLL, v17, 1uLL, 0LL);
              }
              v18 = 2 * DWORD2(v42) + 56;
              if ( v18 < DWORD2(v42) || v18 < 2 * (unsigned __int64)(unsigned int)(DWORD2(v42) + 16) )
              {
                v15 = 1;
              }
              v19 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, ' yeK');
              if ( !v19 || v15 )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v18, 4uLL, 0LL);
              }
              v20 = DWORD2(v43) + 32;
              v21 = (unsigned int)(DWORD2(v43) + 32);
              v22 = (unsigned int)(DWORD2(v43) + 32) < DWORD2(v43);
              v23 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v21, ' yeK');
              if ( !v23 || v22 )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v21, 5uLL, 0LL);
              }
              ExpLicenseInfoCount = DWORD1(v42);
              v24 = 80LL * DWORD1(v42);
              if ( v24 > 0xFFFFFFFF )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v24, 6uLL, 0LL);
              }
              ExpLicenseInfo = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v24, ' yeK');
              if ( !ExpLicenseInfo )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, 80LL * (unsigned int)ExpLicenseInfoCount, 6uLL, 0LL);
              }
              RtlInitUnicodeString(&v40, L"ConcurrentLimit");
              for ( i = 0; ; ++i )
              {
                v26 = NtEnumerateKey(KeyHandle, i, KeyBasicInformation, v19, v18, (PULONG)&Object);
                if ( v26 == STATUS_NO_MORE_ENTRIES )
                {
                  break;
                }
                if ( v26 < 0 )
                {
                  KeBugCheckEx(0x9Au, 0x1AuLL, v26, 0LL, 0LL);
                }
                v19[((unsigned __int64)*((unsigned int *)v19 + 3) >> 1) + 8] = 0;
                wcscpy_s(
                  ValueName.Buffer,
                  (unsigned __int64)ValueName.MaximumLength >> 1,
                  L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\LicenseInfoSuites");
                wcscat_s(ValueName.Buffer, (unsigned __int64)ValueName.MaximumLength >> 1, L"\\");
                wcscat_s(ValueName.Buffer, (unsigned __int64)ValueName.MaximumLength >> 1, v19 + 8);
                v27 = -1LL;
                do
                {
                  ++v27;
                }
                while ( ValueName.Buffer[v27] );
                ObjectAttributes.RootDirectory = 0LL;
                ValueName.Length = 2 * v27;
                ObjectAttributes.Length = 48;
                ObjectAttributes.ObjectName = &ValueName;
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                v28 = 80LL * i;
                v29 = NtOpenKey((PHANDLE)(v28 + ExpLicenseInfo), 0x2001Fu, &ObjectAttributes);
                if ( v29 < 0 )
                {
                  KeBugCheckEx(0x9Au, 0x16uLL, v29, 1uLL, 0LL);
                }
                v30 = NtQueryValueKey(
                        *(HANDLE *)(v28 + ExpLicenseInfo),
                        &v40,
                        KeyValuePartialInformation,
                        v23,
                        v20,
                        (PULONG)&Object);
                if ( v30 < 0 )
                {
                  KeBugCheckEx(0x9Au, 0x13uLL, v30, 2uLL, 0LL);
                }
                v31 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ValueName.Length, ' yeK');
                *(_QWORD *)(v28 + ExpLicenseInfo + 16) = v31;
                if ( !v31 )
                {
                  KeBugCheckEx(0x9Au, 0x14uLL, ValueName.Length, 7uLL, 0LL);
                }
                wcscpy_s(v31, (unsigned __int64)ValueName.Length >> 1, ValueName.Buffer);
                v32 = v28 + ExpLicenseInfo;
                *(_DWORD *)(v32 + 8) = v23[3];
                *(_QWORD *)(v32 + 48) = v32;
                *(_QWORD *)(v32 + 24) = 0LL;
                *(_QWORD *)(v32 + 40) = ExpWatchLicenseInfoWork;
                v33 = NtNotifyChangeKey(
                        *(HANDLE *)v32,
                        0LL,
                        (PIO_APC_ROUTINE)(v32 + 24),
                        (PVOID)1,
                        (PIO_STATUS_BLOCK)(v32 + 56),
                        0x10000005u,
                        1u,
                        (PVOID)(v32 + 72),
                        4u,
                        1u);
                if ( v33 < 0 )
                {
                  KeBugCheckEx(0x9Au, 0x18uLL, v33, 1uLL, 0LL);
                }
              }
              ExFreePoolWithTag(v19, 0);
              ExFreePoolWithTag(v23, 0);
              ExFreePoolWithTag(ValueName.Buffer, 0);
              NtClose(KeyHandle);
            }
            return 1;
          }
          if ( !ExpSetupModeDetected )
          {
            KeBugCheckEx(0x9Au, 8uLL, (unsigned int)v14, 0LL, 0LL);
          }
        }
      }
      else if ( !ExpSetupModeDetected )
      {
        KeBugCheckEx(0x9Au, 7uLL, (unsigned int)v12, 0LL, 0LL);
      }
    }
  }
  else if ( !ExpSetupModeDetected )
  {
    KeBugCheckEx(0x9Au, 6uLL, (unsigned int)v9, 0LL, 0LL);
  }
  return 0;
}
