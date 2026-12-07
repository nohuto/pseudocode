/*
 * XREFs of RtlpQueryRegistryValues
 * Callers:
 *     EtwpEnableAutoLoggerProvider
 *     EtwpGetAutoLoggerEventNameFilter
 *     EtwpGetAutoLoggerLevelKwFilter
 *     EtwpGetAutoLoggerProviderFilter
 *     EtwpGetPmcCpuHierarchyRegistry
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     EtwpLoadMicroarchitecturalProfileSource
 *     EtwStartAutoLogger
 *     ExIsStateSeparationEnabled
 *     ExpGetNumberOfInitialSessionsFromRegistry
 *     ExpPcwDisabledStatus
 *     ExpReadTimeZoneInformation
 *     FsRtlOpenFileSystemRegistryKeyFromFsGuid
 *     IopQueryPassiveInterruptRegistryOptions
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgConfigureDevice
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryDriverNode
 *     PiDrvDbQuerySystemPathWin32
 *     PspQueryForwardersEnabled
 *     PspSiloGetMultiUserTsFromRegistry
 *     PspSiloGetSuiteMaskStringFromRegistry
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlpUpdateDynamicTimeZones
 *     RtlQueryRegistryValues
 *     RtlQueryRegistryValuesEx
 *     RtlSetActiveTimeBias
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     SmKmRegParamsLoad
 *     VRegSetup
 *     WmipGetGuidSecurityDescriptor
 *     WmipQueryWmiDataBlock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrint
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     RtlpCallQueryRegistryRoutine
 *     RtlpGetRegistryHandle
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall RtlpQueryRegistryValues(int a1, const WCHAR *a2, __int64 a3, __int64 a4, ULONG a5, char a6)
{
  __int64 v6; // r12
  const WCHAR *v8; // rbx
  __int64 result; // rax
  bool v11; // zf
  int v12; // esi
  int v13; // r15d
  _DWORD *Pool2; // rax
  unsigned __int64 v15; // rdi
  NTSTATUS v16; // ebx
  ULONG Length; // r13d
  int v18; // eax
  int v19; // eax
  const WCHAR *v20; // rdx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rsi
  _DWORD *v24; // rax
  int v25; // r12d
  ULONG i; // esi
  int v27; // eax
  __int64 v28; // r15
  _DWORD *v29; // rax
  int v30; // eax
  int v31; // eax
  char v32; // al
  int ResultLength; // [rsp+30h] [rbp-61h]
  int ResultLengtha; // [rsp+30h] [rbp-61h]
  HANDLE KeyHandle; // [rsp+48h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-41h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-19h] BYREF

  v6 = a4;
  memset(&ObjectAttributes, 0, 44);
  Handle = 0LL;
  v8 = a2;
  a5 = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  result = RtlpGetRegistryHandle(a1, a2, 0, &Handle);
  if ( (int)result >= 0 )
  {
    v11 = (a1 & 0x40000000) == 0;
    v12 = a1 & 0x40000000;
    v13 = 0;
    if ( !v11 )
    {
      v8 = 0LL;
    }
    RtlInitUnicodeString(&DestinationString, v8);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'vrqR');
    v15 = (unsigned __int64)Pool2;
    if ( !Pool2 )
    {
      v16 = STATUS_NO_MEMORY;
      if ( !v12 )
      {
        ZwClose(Handle);
      }
      return (unsigned int)v16;
    }
    Pool2[2] = 0;
    v16 = 0;
    Length = 134;
    KeyHandle = Handle;
LABEL_8:
    if ( !*(_QWORD *)a3 && (*(_DWORD *)(a3 + 8) & 0x21) == 0 )
    {
      goto LABEL_24;
    }
    v18 = *(_DWORD *)(a3 + 8);
    if ( (v18 & 0x20) != 0 && (!*(_QWORD *)(a3 + 16) || (v18 & 1) != 0 || *(_QWORD *)a3) )
    {
      goto LABEL_38;
    }
    if ( (v18 & 3) != 0 && KeyHandle != Handle )
    {
      ZwClose(KeyHandle);
      KeyHandle = Handle;
    }
    v19 = *(_DWORD *)(a3 + 8);
    v20 = *(const WCHAR **)(a3 + 16);
    if ( (v19 & 1) == 0 )
    {
      if ( !v20 )
      {
        if ( (v19 & 8) == 0 )
        {
LABEL_46:
          v25 = 0;
          for ( i = 0; ; ++i )
          {
            v27 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, (PVOID)v15, Length, &a5);
            v16 = v27;
            if ( v27 == -2147483643 )
            {
              goto LABEL_48;
            }
            if ( v27 == -2147483622 )
            {
              if ( i || (*(_DWORD *)(a3 + 8) & 4) == 0 )
              {
                v16 = 0;
              }
              else
              {
                v16 = STATUS_OBJECT_NAME_NOT_FOUND;
              }
              goto LABEL_43;
            }
            if ( v27 >= 0 )
            {
              a5 = Length;
              v27 = RtlpCallQueryRegistryRoutine(KeyHandle, a3, v15, (int *)&a5, a4, ResultLengtha, a6);
              v16 = v27;
            }
            if ( v27 == -1073741789 )
            {
LABEL_48:
              v28 = a5;
              if ( v15 )
              {
                ExFreePoolWithTag((PVOID)v15, 0);
              }
              v29 = ExAllocatePool2(POOL_FLAG_PAGED, v28 + 10, 'vrqR');
              v15 = (unsigned __int64)v29;
              if ( !v29 )
              {
LABEL_23:
                v16 = STATUS_NO_MEMORY;
                goto LABEL_24;
              }
              v16 = 0;
              Length = v28 + 8;
              v29[2] = 0;
              --i;
              v30 = v25++;
              if ( v30 > 4 )
              {
                DbgPrint("RtlpQueryRegistryValues: Miscomputed buffer size at line %d\n", 1458);
                v13 = 0;
                goto LABEL_44;
              }
              v13 = 0;
            }
            else
            {
              if ( v27 < 0 )
              {
                goto LABEL_43;
              }
              v25 = 0;
              if ( (*(_DWORD *)(a3 + 8) & 0x40) != 0 )
              {
                ValueName.Buffer = (wchar_t *)(v15 + 20);
                ValueName.Length = *(_WORD *)(v15 + 16);
                ValueName.MaximumLength = *(_WORD *)(v15 + 16);
                if ( ZwDeleteValueKey(KeyHandle, &ValueName) >= 0 )
                {
                  --i;
                }
              }
            }
          }
        }
        v16 = guard_dispatch_icall_no_overrides(0LL);
        goto LABEL_43;
      }
      RtlInitUnicodeString(&ValueName, v20);
      while ( 1 )
      {
        v21 = v13++;
        if ( v21 > 4 )
        {
          DbgPrint("RtlpQueryRegistryValues: Miscomputed buffer size at line %d\n", 1277);
          goto LABEL_24;
        }
        v22 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, (PVOID)v15, Length, &a5);
        v16 = v22;
        if ( v22 == -2147483643 )
        {
          goto LABEL_19;
        }
        if ( v22 < 0 )
        {
          break;
        }
        if ( *(_DWORD *)(v15 + 4) == 7 )
        {
          *(_WORD *)(a5 + v15) = 0;
          *(_DWORD *)(v15 + 12) += 2;
        }
        a5 = Length;
        v31 = RtlpCallQueryRegistryRoutine(KeyHandle, a3, v15, (int *)&a5, v6, ResultLength, a6);
        v16 = v31;
        if ( v31 != -1073741789 )
        {
          v13 = 0;
          if ( v31 < 0 )
          {
            goto LABEL_43;
          }
          if ( (*(_DWORD *)(a3 + 8) & 0x40) != 0 )
          {
            ZwDeleteValueKey(KeyHandle, &ValueName);
          }
LABEL_44:
          v6 = a4;
          a3 += 56LL;
          goto LABEL_8;
        }
        v23 = a5;
LABEL_35:
        ExFreePoolWithTag((PVOID)v15, 0);
LABEL_36:
        v24 = ExAllocatePool2(POOL_FLAG_PAGED, v23 + 10, 'vrqR');
        v15 = (unsigned __int64)v24;
        if ( !v24 )
        {
          goto LABEL_23;
        }
        v16 = 0;
        v24[2] = 0;
        Length = v23 + 8;
      }
      if ( v22 == -1073741772 )
      {
        v32 = a6;
        *(_DWORD *)(v15 + 4) = 0;
        *(_DWORD *)(v15 + 12) = 0;
        a5 = Length;
        v22 = RtlpCallQueryRegistryRoutine(KeyHandle, a3, v15, (int *)&a5, v6, ResultLength, v32);
        v16 = v22;
      }
      if ( v22 != -1073741789 )
      {
        v13 = 0;
        goto LABEL_43;
      }
LABEL_19:
      v23 = a5;
      if ( !v15 )
      {
        goto LABEL_36;
      }
      goto LABEL_35;
    }
    if ( !v20 )
    {
LABEL_38:
      v16 = STATUS_INVALID_PARAMETER;
      goto LABEL_24;
    }
    RtlInitUnicodeString(&DestinationString, v20);
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v16 = ZwOpenKey(&KeyHandle, 0x2000000u, &ObjectAttributes);
    if ( v16 >= 0 )
    {
      if ( !*(_QWORD *)a3 )
      {
        goto LABEL_44;
      }
      goto LABEL_46;
    }
LABEL_43:
    if ( v16 >= 0 )
    {
      goto LABEL_44;
    }
LABEL_24:
    if ( Handle && (a1 & 0x40000000) == 0 )
    {
      ZwClose(Handle);
    }
    if ( KeyHandle && KeyHandle != Handle )
    {
      ZwClose(KeyHandle);
    }
    if ( v15 )
    {
      ExFreePoolWithTag((PVOID)v15, 0);
    }
    return (unsigned int)v16;
  }
  return result;
}
