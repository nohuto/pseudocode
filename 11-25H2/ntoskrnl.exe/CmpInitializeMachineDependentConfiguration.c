/*
 * XREFs of CmpInitializeMachineDependentConfiguration
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     CmpAddProcessorConfigurationEntry
 *     CmpInitializeSystemBiosInformation
 *     CmpSetSystemBiosInformation
 *     CmpSetVideoBiosInformation
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpAcpiGetTable
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwOpenSection
 *     ZwSetValueKey
 */

NTSTATUS __fastcall CmpInitializeMachineDependentConfiguration(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // r14d
  unsigned int v3; // ecx
  unsigned __int64 v4; // rax
  NTSTATUS result; // eax
  unsigned int v6; // edi
  __int64 v7; // rbx
  unsigned int v8; // ecx
  KPCR *Pcr; // rax
  unsigned int SecondLevelCacheSize; // r9d
  unsigned __int8 *v11; // rax
  int v12; // edx
  int v13; // ecx
  bool v14; // zf
  int v15; // ebx
  char *Table; // rax
  HANDLE Handle; // [rsp+40h] [rbp-F8h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-F0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-E8h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp-E0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-A8h] BYREF
  int Data; // [rsp+A0h] [rbp-98h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-80h]
  UNICODE_STRING v26; // [rsp+C0h] [rbp-78h] BYREF
  UNICODE_STRING v27; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-58h] BYREF
  int v29; // [rsp+E8h] [rbp-50h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+F0h] [rbp-48h] BYREF

  v25 = a1;
  v28 = 0LL;
  v29 = 0;
  memset(&ObjectAttributes, 0, 44);
  v1 = a1;
  v2 = 0;
  v26 = 0LL;
  Disposition = 0;
  Handle = 0LL;
  v3 = 0;
  KeyHandle = 0LL;
  v27 = 0LL;
  SectionHandle = 0LL;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  DestinationString = 0LL;
  while ( v3 < 0x2A )
  {
    v4 = 2LL * v3;
    if ( v4 >= 0x54 )
    {
      _report_rangecheckfailure();
    }
    *(_WORD *)((char *)&CmpDeviceIndexTable + v4) = 0;
    ++v3;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSetControlSessionManagerMemoryManagement;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes) >= 0 )
  {
    Data = 1;
    RtlInitUnicodeString(&DestinationString, L"PhysicalAddressExtension");
    ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u);
    ZwClose(KeyHandle);
  }
  ObjectAttributes.ObjectName = &CmRegistryMachineHardwareDescriptionSystemName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  result = ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&v26, L"CentralProcessor");
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &v26;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    ZwClose(KeyHandle);
    if ( Disposition == 1 )
    {
      CmpConfigurationData = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)CmpConfigurationAreaSize, '  MC');
      v6 = 0;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        while ( 1 )
        {
          v7 = *((_QWORD *)&KiProcessorBlock + v6);
          v8 = *((_DWORD *)KiGlobalState + *(unsigned int *)(v7 + 36));
          Affinity.Reserved[1] = 0;
          Affinity.Reserved[2] = 0;
          *(_DWORD *)&Affinity.Group = (unsigned __int16)(v8 >> 6);
          Affinity.Mask = 1LL << (v8 & 0x3F);
          KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
          CmpAddProcessorConfigurationEntry(v7, v6, Handle);
          Pcr = KeGetPcr();
          if ( v6 )
          {
            SecondLevelCacheSize = Pcr->SecondLevelCacheSize;
            if ( *(_BYTE *)(v7 + 65) )
            {
              v11 = (unsigned __int8 *)(v7 + 36752);
              do
              {
                v12 = v11[*(_QWORD *)&KiProcessorBlock - v7];
                v13 = *v11 - v12;
                if ( v13 )
                {
                  break;
                }
                ++v11;
              }
              while ( v12 );
              if ( v13 )
              {
                CmProcessorMismatch |= 1u;
              }
              if ( SecondLevelCacheSize != v2 )
              {
                CmProcessorMismatch |= 4u;
              }
              if ( *(_BYTE *)(v7 + 64) != *(_BYTE *)(*(_QWORD *)&KiProcessorBlock + 64LL) )
              {
LABEL_25:
                CmProcessorMismatch |= 2u;
                goto LABEL_26;
              }
              v14 = *(_WORD *)(v7 + 66) == *(_WORD *)(*(_QWORD *)&KiProcessorBlock + 66LL);
            }
            else
            {
              v14 = *(_BYTE *)(*(_QWORD *)&KiProcessorBlock + 65LL) == 0;
            }
            if ( !v14 )
            {
              goto LABEL_25;
            }
          }
          else
          {
            v2 = Pcr->SecondLevelCacheSize;
          }
LABEL_26:
          KeRevertToUserGroupAffinityThread(&PreviousAffinity);
          if ( ++v6 >= (unsigned int)KeNumberProcessors_0 )
          {
            v1 = v25;
            break;
          }
        }
      }
      if ( CmpConfigurationData )
      {
        ExFreePoolWithTag(CmpConfigurationData, 0);
        CmpConfigurationData = 0LL;
      }
    }
    RtlInitUnicodeString(&v27, L"\\Device\\PhysicalMemory");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &v27;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenSection(&SectionHandle, 0xF001Fu, &ObjectAttributes) >= 0 )
    {
      v15 = dword_140EFF310;
      if ( dword_140EFF310 == 1 )
      {
        CmpSetSystemBiosInformation(v1, SectionHandle, Handle);
      }
      else
      {
        CmpInitializeSystemBiosInformation(v1);
      }
      Table = HalpAcpiGetTable(v1, 1346584902, 0LL, 0LL);
      if ( Table )
      {
        if ( (unsigned __int8)Table[8] > 1u )
        {
          LODWORD(v28) = *(unsigned __int16 *)(Table + 109);
          v29 = *((_DWORD *)Table + 28);
          HIDWORD(v28) = (unsigned __int8)Table[45];
          if ( (unsigned __int8)Table[8] > 1u )
          {
            RtlInitUnicodeString(&DestinationString, L"BootArchitecture");
            ZwSetValueKey(Handle, &DestinationString, 0, 4u, &v28, 4u);
            RtlInitUnicodeString(&DestinationString, L"PreferredProfile");
            ZwSetValueKey(Handle, &DestinationString, 0, 4u, (char *)&v28 + 4, 4u);
            RtlInitUnicodeString(&DestinationString, L"Capabilities");
            ZwSetValueKey(Handle, &DestinationString, 0, 4u, &v29, 4u);
          }
        }
      }
      if ( v15 == 1 )
      {
        CmpSetVideoBiosInformation(SectionHandle, Handle);
      }
      ZwClose(SectionHandle);
    }
    ZwClose(Handle);
    return 0;
  }
  return result;
}
