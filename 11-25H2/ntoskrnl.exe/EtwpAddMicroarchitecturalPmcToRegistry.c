/*
 * XREFs of EtwpAddMicroarchitecturalPmcToRegistry
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     __security_check_cookie
 *     EtwpAddMicroarchitecturalPmcToPmcGroup
 *     EtwpFindMatchingPmcRegistryGroup
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiGetCpuVendor
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

__int64 __fastcall EtwpAddMicroarchitecturalPmcToRegistry(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  size_t v6; // r14
  wchar_t *Pool2; // rax
  __int64 v8; // rcx
  wchar_t *v9; // rdi
  int MatchingPmcRegistryGroup; // ebx
  _QWORD *v12; // rsi
  _DWORD *v13; // rbx
  __int64 v14; // r15
  unsigned int v15; // esi
  PCWSTR *v16; // r15
  _DWORD *v17; // r14
  __int64 CreateOptions; // [rsp+28h] [rbp-61h]
  int Data; // [rsp+40h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v23[3]; // [rsp+90h] [rbp+7h] BYREF

  KeyHandle = 0LL;
  v23[0] = L"Family";
  v23[1] = L"Model";
  v23[2] = L"Stepping";
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  Data = KiGetCpuVendor();
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( aRegistryMachin_28[v4] );
  v5 = 2 * v4 + 514;
  v6 = v5;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'PwtE');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  MatchingPmcRegistryGroup = EtwpFindMatchingPmcRegistryGroup(v8, Data, a2, v5, Pool2);
  if ( MatchingPmcRegistryGroup >= 0 )
  {
    goto LABEL_16;
  }
  RtlStringCbPrintfW(
    v9,
    v6,
    L"%ws\\%ws:%d",
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI\\ProfileSource",
    L"Architecture",
    Data);
  v12 = v23;
  v13 = (_DWORD *)a2;
  v14 = 3LL;
  do
  {
    if ( *v13 != -1 )
    {
      LODWORD(CreateOptions) = *v13;
      RtlStringCbPrintfW(v9, v6, L"%ws-%ws:%d", v9, *v12, CreateOptions);
    }
    ++v13;
    ++v12;
    --v14;
  }
  while ( v14 );
  RtlInitUnicodeString(&DestinationString, v9);
  v15 = 0;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  MatchingPmcRegistryGroup = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( MatchingPmcRegistryGroup >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Architecture");
    MatchingPmcRegistryGroup = ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u);
    v16 = (PCWSTR *)v23;
    v17 = (_DWORD *)a2;
    do
    {
      if ( *v17 != -1 )
      {
        RtlInitUnicodeString(&DestinationString, *v16);
        MatchingPmcRegistryGroup = ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, (PVOID)(a2 + 4LL * v15), 4u);
        if ( MatchingPmcRegistryGroup < 0 )
        {
          break;
        }
      }
      ++v15;
      ++v17;
      ++v16;
    }
    while ( v15 < 3 );
    ZwClose(KeyHandle);
    if ( MatchingPmcRegistryGroup >= 0 )
    {
LABEL_16:
      EtwpAddMicroarchitecturalPmcToPmcGroup((__int64)v9, a1);
    }
  }
  ExFreePoolWithTag(v9, 'PwtE');
  return (unsigned int)MatchingPmcRegistryGroup;
}
