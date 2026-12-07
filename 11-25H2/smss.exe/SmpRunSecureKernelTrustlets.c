/*
 * XREFs of SmpRunSecureKernelTrustlets
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     NtPnpGetDeviceInterfaceList
 *     NtPnpInitializeLibrary
 *     NtPnpOpenDeviceInterfaceKey
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCatString
 *     SmpExecuteCommand
 *     SmpLogFailureString
 */

__int64 __fastcall SmpRunSecureKernelTrustlets(_BYTE *a1)
{
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx
  wchar_t *Heap; // rdi
  unsigned int v8; // r14d
  const wchar_t *v9; // r15
  int DeviceInterfaceList; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  ULONG v13; // eax
  int v14; // eax
  const wchar_t *v15; // r8
  int v16; // edx
  int v17; // r9d
  USHORT v18; // r14
  NTSTATUS v19; // eax
  const wchar_t *v20; // r8
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // rax
  ULONG ResultLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING Handle_8; // [rsp+48h] [rbp-C0h] BYREF
  _UNICODE_STRING SourceString_8; // [rsp+58h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString_8; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD KeyValueInformation[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v31; // [rsp+80h] [rbp-88h]
  wchar_t pszSrc[514]; // [rsp+84h] [rbp-84h] BYREF
  _BYTE BaseAddress[1024]; // [rsp+488h] [rbp+380h] BYREF

  DestinationString_8 = 0LL;
  Handle_8 = 0LL;
  SourceString_8 = 0LL;
  memset_0(BaseAddress, 0, sizeof(BaseAddress));
  ResultLength[0] = 0;
  Handle = 0LL;
  ResultLength[1] = 0;
  *a1 = 0;
  RtlInitUnicodeString(&DestinationString_8, L"SecureKernelTrustlet");
  RtlInitUnicodeString(&SourceString_8, L"async secure ");
  v2 = NtPnpInitializeLibrary();
  v6 = v2;
  if ( v2 < 0 )
  {
    SmpLogFailureString((__int64)"SmpRunSecureKernelTrustlets", 2060, (__int64)L"Failed to initialize NtPnpApi.", v2);
    return v6;
  }
  Heap = (wchar_t *)BaseAddress;
  v8 = 512;
  while ( 1 )
  {
    v9 = Heap;
    DeviceInterfaceList = NtPnpGetDeviceInterfaceList(v4, v3, v5, v8, Heap, ResultLength);
    v6 = DeviceInterfaceList;
    if ( DeviceInterfaceList != -1073741789 )
    {
      break;
    }
    v13 = ResultLength[0];
    if ( ResultLength[0] <= v8 )
    {
      v6 = -1073741595;
      SmpLogFailureString(
        (__int64)"SmpRunSecureKernelTrustlets",
        2091,
        (__int64)L"Retrieving the list of interfaces returned that the buffer is too small but the required size is not larger.",
        -1073741595);
      goto LABEL_13;
    }
    if ( Heap && Heap != (wchar_t *)BaseAddress )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
      v13 = ResultLength[0];
    }
    v8 = v13;
    Heap = (wchar_t *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, 2LL * v13);
    if ( !Heap )
    {
      v6 = -1073741670;
LABEL_13:
      SmpLogFailureString(
        (__int64)"SmpRunSecureKernelTrustlets",
        2115,
        (__int64)L"Failed to get list of interfaces.",
        v6);
      goto LABEL_49;
    }
  }
  if ( DeviceInterfaceList < 0 )
  {
    goto LABEL_13;
  }
  if ( !*Heap )
  {
    goto LABEL_49;
  }
  do
  {
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    v14 = NtPnpOpenDeviceInterfaceKey(v9, v11, v12, &Handle);
    v6 = v14;
    if ( v14 != -1073741772 )
    {
      if ( v14 < 0 )
      {
        v15 = L"Failed to open interface key.";
        v16 = 2141;
        goto LABEL_42;
      }
      ResultLength[1] = 0;
      v14 = NtQueryValueKey(
              Handle,
              &DestinationString_8,
              KeyValuePartialInformation,
              KeyValueInformation,
              0x410u,
              &ResultLength[1]);
      v6 = v14;
      if ( v14 == -1073741772 )
      {
        v17 = -1073741772;
        v15 = L"SecureKernelTrustlet registry key not found";
        v16 = 2156;
LABEL_43:
        SmpLogFailureString((__int64)"SmpRunSecureKernelTrustlets", v16, (__int64)v15, v17);
        goto LABEL_44;
      }
      if ( v14 == -2147483643 || v14 == -1073741789 )
      {
        v15 = L"Registry Buffer too small";
        v16 = 2163;
        goto LABEL_42;
      }
      if ( v14 < 0 )
      {
        v15 = L"Failed to query SecureKernelTrustlet registry value.";
        v16 = 2169;
LABEL_42:
        v17 = v14;
        goto LABEL_43;
      }
      if ( KeyValueInformation[1] != 1 )
      {
        v17 = -1073741788;
        v15 = L"SecureKernelTrustlet registry value is the wrong type.";
        v16 = 2177;
        goto LABEL_43;
      }
      v18 = SourceString_8.Length + v31;
      if ( (unsigned __int16)(SourceString_8.Length + v31) < SourceString_8.Length || v18 < v31 )
      {
        v17 = -1073741811;
        v15 = L"Provided trustlet path is too long.";
        v16 = 2185;
        goto LABEL_43;
      }
      *a1 = 1;
      Handle_8.Buffer = (PWCH)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v18);
      if ( !Handle_8.Buffer )
      {
        v17 = -1073741670;
        v15 = L"Failed to allocate memory for trustlet path buffer.";
        v16 = 2199;
        goto LABEL_43;
      }
      Handle_8.Length = 0;
      Handle_8.MaximumLength = v18;
      v19 = RtlUnicodeStringCat(&Handle_8, &SourceString_8);
      v6 = v19;
      if ( v19 >= 0 )
      {
        v19 = RtlUnicodeStringCatString(&Handle_8, pszSrc);
        v6 = v19;
        if ( v19 >= 0 )
        {
          v6 = SmpExecuteCommand(&Handle_8, 0, v22, 0, 0LL);
LABEL_38:
          if ( Handle_8.Buffer )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Handle_8.Buffer);
          }
          goto LABEL_44;
        }
        v20 = L"Failed to append registry data to trustlet path.";
        v21 = 2218;
      }
      else
      {
        v20 = L"Failed to add prefix to trustlet path.";
        v21 = 2210;
      }
      SmpLogFailureString((__int64)"SmpRunSecureKernelTrustlets", v21, (__int64)v20, v19);
      goto LABEL_38;
    }
LABEL_44:
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v9[v23] );
    v9 += v23 + 1;
  }
  while ( *v9 );
  if ( Handle )
  {
    NtClose(Handle);
  }
LABEL_49:
  if ( Heap && Heap != (wchar_t *)BaseAddress )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
  }
  if ( NtPnpDeviceApiDriverHandle )
  {
    NtClose(NtPnpDeviceApiDriverHandle);
    NtPnpDeviceApiDriverHandle = 0LL;
  }
  return v6;
}
