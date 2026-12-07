/*
 * XREFs of VmProxyReadDevicePathsFromRegistry
 * Callers:
 *     PciCreateControlDevice
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     PciGetRegistryValue
 *     PciOpenKey
 *     VmProxyGetPrefix
 */

__int64 __fastcall VmProxyReadDevicePathsFromRegistry(__int64 a1)
{
  _QWORD *v1; // rsi
  ULONG *v2; // r14
  _DWORD *Pool2; // rdi
  int RegistryValue; // eax
  unsigned __int32 v6; // ebx
  ULONG i; // esi
  NTSTATUS v9; // eax
  unsigned int v10; // ecx
  const wchar_t **Prefix; // rax
  HANDLE KeyHandle; // [rsp+30h] [rbp-49h] BYREF
  NTSTATUS v13; // [rsp+38h] [rbp-41h] BYREF
  ULONG v14; // [rsp+3Ch] [rbp-3Dh] BYREF
  HANDLE v15; // [rsp+40h] [rbp-39h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-31h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-11h] BYREF
  __int64 v20; // [rsp+98h] [rbp+1Fh] BYREF
  int v21; // [rsp+A0h] [rbp+27h]

  v1 = (_QWORD *)(a1 + 56);
  v2 = (ULONG *)(a1 + 48);
  ResultLength = 0;
  v17 = 0LL;
  v14 = 0;
  KeyHandle = 0LL;
  v15 = 0LL;
  Pool2 = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\Pci");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    RegistryValue = PciGetRegistryValue(L"VmProxy", 0LL, KeyHandle, 7, v1, v2);
    v6 = RegistryValue;
    if ( RegistryValue < 0 )
    {
      if ( RegistryValue != -1073741766 && RegistryValue != -1073741772 && RegistryValue != -1073741275 )
      {
        goto LABEL_15;
      }
      *v1 = 0LL;
      *v2 = 0;
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  v13 = IoOpenDriverRegistryKey(PciDriverObject, DriverRegKeyPersistentState, 0x20019u, 0, &KeyHandle);
  v6 = v13;
  if ( v13 >= 0 )
  {
    if ( PciOpenKey(L"VirtualizedDevices", KeyHandle, 0x20019u, &v15, &v13) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, 'BicP');
      if ( Pool2 )
      {
        for ( i = 0; ; ++i )
        {
          *(_OWORD *)Pool2 = 0LL;
          *((_OWORD *)Pool2 + 1) = 0LL;
          Pool2[8] = 0;
          v20 = 0LL;
          v21 = 0;
          v9 = ZwEnumerateKey(v15, i, KeyBasicInformation, Pool2, 0x24u, &ResultLength);
          v6 = v9;
          if ( v9 == STATUS_NO_MORE_ENTRIES )
          {
            break;
          }
          if ( v9 != STATUS_BUFFER_OVERFLOW )
          {
            if ( v9 < 0 )
            {
              goto LABEL_15;
            }
            v10 = Pool2[3];
            if ( (v10 & 1) == 0 && (v10 & 0xFFFFFFFE) <= 0xA )
            {
              if ( v10 )
              {
                memmove(&v20, Pool2 + 4, v10);
                if ( (int)PciGetRegistryValue(L"DevicePaths", (const WCHAR *)&v20, v15, 7, &v17, &v14) >= 0 )
                {
                  Prefix = VmProxyGetPrefix(a1, (const wchar_t *)&v20, 1);
                  if ( !Prefix )
                  {
                    goto LABEL_23;
                  }
                  Prefix[2] = (const wchar_t *)v17;
                  *((_DWORD *)Prefix + 6) = v14;
                }
              }
            }
          }
        }
        goto LABEL_14;
      }
LABEL_23:
      v6 = -1073741670;
    }
    else
    {
      v6 = v13;
      if ( v13 == STATUS_OBJECT_PATH_NOT_FOUND || v13 == STATUS_OBJECT_NAME_NOT_FOUND || v13 == STATUS_NOT_FOUND )
      {
LABEL_14:
        v6 = 0;
      }
    }
  }
LABEL_15:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v15 )
  {
    ZwClose(v15);
    v15 = 0LL;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'BicP');
  }
  return v6;
}
